#pragma once
// vtable 本地函式共用的存取輔助。函式一律 hidden，且保留在 .symtab 供差分比對。
#include <stdint.h>

#pragma clang diagnostic ignored "-Wunused-variable"
#pragma clang diagnostic ignored "-Wunused-parameter"
#pragma clang diagnostic ignored "-Wunused-but-set-variable"

#define REQFN extern "C" __attribute__((used, visibility("hidden")))

namespace {

template <typename T>
__attribute__((always_inline)) inline T ld(uint32_t address) {
    T value;
    __builtin_memcpy(&value, reinterpret_cast<const void*>(address), sizeof(T));
    return value;
}

template <typename T>
__attribute__((always_inline)) inline void st(uint32_t address, T value) {
    __builtin_memcpy(reinterpret_cast<void*>(address), &value, sizeof(T));
}


__attribute__((always_inline)) inline uint32_t addr(const void* p) {
    return reinterpret_cast<uint32_t>(p);
}

}  // namespace
