// 原廠本地函式中含迴圈的部分：excal_pal 串列樣板成員與 StreamReq 的少數成員。
// PtrList 佈局：+4 count、+8 head、+0xc tail；Node：+4 value、+8 next、+0xc prev。
#include "req_skel_hand.h"
#include "req_ctrl_layout.h"
using excalibur::rcf;

extern "C" {
void reqSkelAutoLock(void* storage, uint32_t mutex) __asm__("_ZN9excal_pal8AutoLockC1ERNS_5MutexE");
void reqSkelAutoUnlock(void* storage) __asm__("_ZN9excal_pal8AutoLockD1Ev");
}
REQFN uint32_t req_local_0002827c(uint32_t list, uint32_t node);

namespace {

constexpr uint32_t kBadValue = 0xffffff99u;  // -103
constexpr uint32_t kNotFound = 0xffffff98u;  // -104

struct AutoLockScope {
    alignas(4) uint8_t storage[8];
    explicit AutoLockScope(uint32_t mutex) { reqSkelAutoLock(storage, mutex); }
    ~AutoLockScope() { reqSkelAutoUnlock(storage); }
};

}  // namespace

// PtrLockList：持鎖反覆呼叫 vtable+8（移除第一筆）直到清空。
REQFN void req_local_0001b8fc(uint32_t list) {
    AutoLockScope lock(list + 4);
    while (ld<uint32_t>(list + 0x94) != 0) {
        reinterpret_cast<void (*)(uint32_t)>(ld<uint32_t>(ld<uint32_t>(list) + 8))(list);
    }
}

REQFN void req_local_00024bc0(uint32_t self, uint32_t, uint32_t low, uint32_t high) {
    AutoLockScope lock(self + 0xa4);
    st<uint32_t>(self + 0x130, low);
    st<uint32_t>(self + 0x134, high);
}

REQFN void req_local_00024c38(uint32_t self, uint32_t value) {
    AutoLockScope lock(self + 0xa4);
    st<uint32_t>(self + 0x7028, value);
}

REQFN uint32_t req_local_00024d66(uint32_t self) {
    if (ld<uint32_t>(self + 0x12c) != 0) return 0;
    const uint32_t low = ld<uint32_t>(self + 0x130);
    const uint32_t high = ld<uint32_t>(self + 0x134);
    if ((low & high) + 1 != 0) return 0;
    if (ld<uint8_t>(self + 0x138) != 0) return 0;
    if (ld<uint32_t>(self + 0x7028) != 0) return 0;
    return reinterpret_cast<uint32_t (*)(uint32_t)>(ld<uint32_t>(ld<uint32_t>(self) + 0x48))(self) == 0 ? 1 : 0;
}

// PtrList::indexOf(value)
REQFN uint32_t req_local_0002813c(uint32_t list, uint32_t value) {
    const uint32_t count = ld<uint32_t>(list + 4);
    if (count != 0) {
        uint32_t node = ld<uint32_t>(list + 8);
        uint32_t index = 0;
        do {
            if (ld<uint32_t>(node + 4) == value) return index;
            node = ld<uint32_t>(node + 8);
        } while (++index < count);
    }
    return 0xffffffffu;
}

// PtrList::remove(value)
REQFN uint32_t req_local_0002817c(uint32_t list, uint32_t value) {
    const uint32_t count = ld<uint32_t>(list + 4);
    if (count != 0) {
        uint32_t node = ld<uint32_t>(list + 8);
        uint32_t index = 0;
        do {
            if (ld<uint32_t>(node + 4) == value) {
                if (node == 0) break;
                req_local_0002827c(list, node);
                return 0;
            }
            node = ld<uint32_t>(node + 8);
        } while (++index < count);
    }
    return kNotFound;
}

// PtrList::clear()
REQFN void req_local_000281ca(uint32_t list) {
    for (uint32_t node = ld<uint32_t>(list + 8); node != 0; node = ld<uint32_t>(list + 8)) {
        req_local_0002827c(list, node);
    }
}

// PtrList::insertNode(node, index)
REQFN uint32_t req_local_000281de(uint32_t list, uint32_t node, uint32_t index) {
    if (node == 0) return kBadValue;
    const uint32_t count = ld<uint32_t>(list + 4);
    if (count < index) return kBadValue;
    uint32_t link;
    if (index == 0) {
        const uint32_t head = ld<uint32_t>(list + 8);
        if (head != 0) {
            st<uint32_t>(node + 8, head);
            st<uint32_t>(ld<uint32_t>(list + 8) + 0xc, node);
            link = list + 8;
        } else {
            st<uint32_t>(list + 8, node);
            link = list + 0xc;
        }
    } else if (count == index) {
        const uint32_t tail = ld<uint32_t>(list + 0xc);
        if (tail != 0) {
            st<uint32_t>(node + 0xc, tail);
            st<uint32_t>(ld<uint32_t>(list + 0xc) + 8, node);
        } else {
            st<uint32_t>(list + 8, node);
        }
        link = list + 0xc;
    } else {
        const uint32_t current = req_local_00028248(list, index);
        link = current + 0xc;
        const uint32_t previous = ld<uint32_t>(link);
        st<uint32_t>(node + 8, current);
        st<uint32_t>(node + 0xc, previous);
        st<uint32_t>(previous + 8, node);
    }
    st<uint32_t>(link, node);
    st<uint32_t>(list + 4, ld<uint32_t>(list + 4) + 1);
    return 0;
}

// PtrList::getNodeAt(index)：依位置由頭或尾走訪。
REQFN uint32_t req_local_00028248(uint32_t list, uint32_t index) {
    uint32_t count = ld<uint32_t>(list + 4);
    if (index < (count + 1) >> 1) {
        uint32_t node = ld<uint32_t>(list + 8);
        for (uint32_t i = 0; i < index; ++i) node = ld<uint32_t>(node + 8);
        return node;
    }
    if (count <= index) return 0;
    uint32_t link = list + 0xc;
    uint32_t node;
    do {
        node = ld<uint32_t>(link);
        --count;
        link = node + 0xc;
    } while (count > index);
    return node;
}
