#include "../include/cammw_camera_base_layout.h"

enum cammw_camera_port_type_t : int {};
struct cammw_image_buf_info_t { unsigned int words[9]; };
struct cammw_image_buf_t;
extern "C" void* PAL_MemSet(void*, int, unsigned int);
extern "C" void* cammw_camera_port_open(void*, void*);


extern "C" void cammw_camera_port_close(void* camera, void* port);
extern "C" int cammw_camera_port_queue_buf(void*, void*, void*);
extern "C" int PAL_LogPrint(const char*, unsigned int, unsigned int, unsigned int, const char*, ...);
extern "C" int convert_cammw_error(int) asm("_ZN9excalibur9CammwUtil7convertE11cammw_err_t");

namespace excal_pal {
template <typename T> class Array;
}

namespace excalibur {

class ImageBuf;

class alignas(4) CammwPort {
public:
    static bool matchBuffer(ImageBuf* buffer, void* target);
    int open(void* camera, cammw_camera_port_type_t port_type, unsigned int count,
             cammw_image_buf_info_t info, void (*callback)(cammw_image_buf_t*, void*), void* context);
    int close();
    int queueBuf(ImageBuf* buffer);
    int getBufNum();
    void dump(unsigned int flags);
    int registerBuf(ImageBuf* buffer);
    int unregisterBuf(ImageBuf* buffer);
    int unregisterAllBufs(excal_pal::Array<ImageBuf*>* buffers);

private:
    [[maybe_unused]] unsigned char storage_[0x158];
};

static_assert(sizeof(CammwPort) == 0x158, "CammwPort 大小不符");

static inline excalibur_layout::CammwPortFields* PF(CammwPort* port) {
    return reinterpret_cast<excalibur_layout::CammwPortFields*>(port);
}

bool CammwPort::matchBuffer(ImageBuf* buffer, void* target) {
    return buffer == target;
}

int CammwPort::close() {
    auto& fields = *PF(this);
    if (fields.portHandle != nullptr) {
        cammw_camera_port_close(fields.camera, fields.portHandle);
        fields.portHandle = nullptr;
    }
    fields.state = 0;
    return 0;
}

extern "C" void object_base_dump(CammwPort*, unsigned int) asm("_ZN9excalibur10ObjectBase4dumpEj");

void CammwPort::dump(unsigned int flags) {
    object_base_dump(this, flags);
}

extern "C" void list_push(void*, ImageBuf*) asm("_ZN9excal_pal11PtrLockListIN9excalibur8ImageBufEE8pushLastEPS2_");
extern "C" void list_pop(void*, int, bool (*)(ImageBuf*, void*), void*) asm("_ZN9excal_pal11PtrLockListIN9excalibur8ImageBufEE3popENS_7ListPosEPFhPS2_PvES6_");
extern "C" void list_pop_all(void*, int, void*, void*, unsigned int, excal_pal::Array<ImageBuf*>*) asm("_ZN9excal_pal11PtrLockListIN9excalibur8ImageBufEE3popENS_7ListPosEPFhPS2_PvES6_jPNS_5ArrayIS5_EE");

int CammwPort::open(void* camera, cammw_camera_port_type_t port_type, unsigned int count,
                    cammw_image_buf_info_t info, void (*callback)(cammw_image_buf_t*, void*), void* context) {
    auto* bytes = reinterpret_cast<unsigned char*>(this);
    auto& state = PF(this)->state;
    if (state != 0) {
        auto table = *reinterpret_cast<void***>(this);
        auto get_logger = reinterpret_cast<void* (*)(CammwPort*)>(table[0x1c / 4]);
        auto logger = get_logger(this);
        const char* file = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/excal_cammw_camera_base.cpp";
        if (logger == nullptr) {
            PAL_LogPrint(file, 0xd0, 0x200, 1, "State Error %d", state);
        } else {
            logger = get_logger(this);
            auto logger_table = *reinterpret_cast<void***>(logger);
            auto enabled = reinterpret_cast<int (*)(void*, int, int)>(logger_table[2]);
            if (enabled(logger, 1, 0)) {
                logger = get_logger(this);
                logger_table = *reinterpret_cast<void***>(logger);
                auto get_name = reinterpret_cast<const char* (*)(void*, int)>(logger_table[5]);
                auto name = get_name(logger, 0);
                logger = get_logger(this);
                logger_table = *reinterpret_cast<void***>(logger);
                auto get_file = reinterpret_cast<const char* (*)(void*)>(logger_table[3]);
                auto source = get_file(logger);
                logger = get_logger(this);
                logger_table = *reinterpret_cast<void***>(logger);
                auto get_line = reinterpret_cast<unsigned int (*)(void*)>(logger_table[4]);
                auto line = get_line(logger);
                PAL_LogPrint(file, 0xd0, 0x200, 1, "[%-4.4s] [%-15.15s %03u] State Error %d", name, source, line, state);
            }
        }
        return -107;
    }
    struct PortConfig {
        cammw_camera_port_type_t type;
        unsigned int count;
        cammw_image_buf_info_t info;
        void (*callback)(cammw_image_buf_t*, void*);
        void* context;
    } config;
    PAL_MemSet(&config, 0, sizeof(config));
    config.type = port_type;
    config.count = count;
    config.info = info;
    config.callback = callback;
    config.context = context;
    auto& port = PF(this)->portHandle;
    port = cammw_camera_port_open(camera, &config);
    if (port != nullptr) {
        *reinterpret_cast<cammw_camera_port_type_t*>(bytes + 0x14c) = port_type;
        *reinterpret_cast<void (**)(cammw_image_buf_t*, void*)>(bytes + 0x150) = callback;
        PF(this)->context = context;
        state = 1;
        PF(this)->camera = camera;
        return 0;
    }
    auto table = *reinterpret_cast<void***>(this);
    auto get_logger = reinterpret_cast<void* (*)(CammwPort*)>(table[0x1c / 4]);
    auto logger = get_logger(this);
    const char* file = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/excal_cammw_camera_base.cpp";
    if (logger == nullptr) {
        PAL_LogPrint(file, 0xd0, 0x200, 1, "Cammw port open fail portType %d", port_type);
    } else {
        logger = get_logger(this);
        auto logger_table = *reinterpret_cast<void***>(logger);
        auto enabled = reinterpret_cast<int (*)(void*, int, int)>(logger_table[2]);
        if (enabled(logger, 1, 0)) {
            logger = get_logger(this);
            logger_table = *reinterpret_cast<void***>(logger);
            auto get_name = reinterpret_cast<const char* (*)(void*, int)>(logger_table[5]);
            auto name = get_name(logger, 0);
            logger = get_logger(this);
            logger_table = *reinterpret_cast<void***>(logger);
            auto get_file = reinterpret_cast<const char* (*)(void*)>(logger_table[3]);
            auto source = get_file(logger);
            logger = get_logger(this);
            logger_table = *reinterpret_cast<void***>(logger);
            auto get_line = reinterpret_cast<unsigned int (*)(void*)>(logger_table[4]);
            auto line = get_line(logger);
            PAL_LogPrint(file, 0xd0, 0x200, 1, "[%-4.4s] [%-15.15s %03u] Cammw port open fail portType %d", name, source, line, port_type);
        }
    }
    return -111;
}

int CammwPort::queueBuf(ImageBuf* buffer) {
    auto state = PF(this)->state;
    if (state == 1) {
        auto camera = PF(this)->camera;
        auto port = PF(this)->portHandle;
        auto vtable = *reinterpret_cast<void***>(buffer);
        auto get_image = reinterpret_cast<void* (*)(ImageBuf*)>(vtable[0x6c / 4]);
        return convert_cammw_error(cammw_camera_port_queue_buf(camera, port, get_image(buffer)));
    }
    auto table = *reinterpret_cast<void***>(this);
    auto get_logger = reinterpret_cast<void* (*)(CammwPort*)>(table[0x1c / 4]);
    auto logger = get_logger(this);
    const char* file = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/excal_cammw_camera_base.cpp";
    if (logger == nullptr) {
        PAL_LogPrint(file, 0xfa, 0x200, 1, "State Error %d", state);
    } else {
        logger = get_logger(this);
        auto logger_table = *reinterpret_cast<void***>(logger);
        auto enabled = reinterpret_cast<int (*)(void*, int, int)>(logger_table[2]);
        if (enabled(logger, 1, 0)) {
            logger = get_logger(this);
            logger_table = *reinterpret_cast<void***>(logger);
            auto get_name = reinterpret_cast<const char* (*)(void*, int)>(logger_table[5]);
            auto name = get_name(logger, 0);
            logger = get_logger(this);
            logger_table = *reinterpret_cast<void***>(logger);
            auto get_file = reinterpret_cast<const char* (*)(void*)>(logger_table[3]);
            auto source = get_file(logger);
            logger = get_logger(this);
            logger_table = *reinterpret_cast<void***>(logger);
            auto get_line = reinterpret_cast<unsigned int (*)(void*)>(logger_table[4]);
            auto line = get_line(logger);
            PAL_LogPrint(file, 0xfa, 0x200, 1, "[%-4.4s] [%-15.15s %03u] State Error %d", name, source, line, state);
        }
    }
    return -101;
}

int CammwPort::getBufNum() {
    auto* bytes = reinterpret_cast<unsigned char*>(this);
    auto state = PF(this)->state;
    if (state == 1) {
        return *reinterpret_cast<int*>(bytes + 0x134);
    }
    auto table = *reinterpret_cast<void***>(this);
    auto get_logger = reinterpret_cast<void* (*)(CammwPort*)>(table[0x1c / 4]);
    auto logger = get_logger(this);
    const char* file = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/excal_cammw_camera_base.cpp";
    if (logger == nullptr) {
        PAL_LogPrint(file, 0x133, 0x200, 1, "State Error %d", state);
    } else {
        logger = get_logger(this);
        auto logger_table = *reinterpret_cast<void***>(logger);
        auto enabled = reinterpret_cast<int (*)(void*, int, int)>(logger_table[2]);
        if (enabled(logger, 1, 0)) {
            logger = get_logger(this);
            logger_table = *reinterpret_cast<void***>(logger);
            auto get_name = reinterpret_cast<const char* (*)(void*, int)>(logger_table[5]);
            auto name = get_name(logger, 0);
            logger = get_logger(this);
            logger_table = *reinterpret_cast<void***>(logger);
            auto get_file = reinterpret_cast<const char* (*)(void*)>(logger_table[3]);
            auto source = get_file(logger);
            logger = get_logger(this);
            logger_table = *reinterpret_cast<void***>(logger);
            auto get_line = reinterpret_cast<unsigned int (*)(void*)>(logger_table[4]);
            auto line = get_line(logger);
            PAL_LogPrint(file, 0x133, 0x200, 1, "[%-4.4s] [%-15.15s %03u] State Error %d", name, source, line, state);
        }
    }
    return 0;
}


int CammwPort::registerBuf(ImageBuf* buffer) {
    auto state = PF(this)->state;
    if (state == 1) {
        list_push(&PF(this)->imageList, buffer);
        return 0;
    }
    auto table = *reinterpret_cast<void***>(this);
    auto get_logger = reinterpret_cast<void* (*)(CammwPort*)>(table[0x1c / 4]);
    auto logger = get_logger(this);
    const char* file = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/excal_cammw_camera_base.cpp";
    if (logger == nullptr) {
        PAL_LogPrint(file, 0x108, 0x200, 1, "State Error %d", state);
    } else {
        logger = get_logger(this);
        auto logger_table = *reinterpret_cast<void***>(logger);
        auto enabled = reinterpret_cast<int (*)(void*, int, int)>(logger_table[2]);
        if (enabled(logger, 1, 0)) {
            logger = get_logger(this);
            logger_table = *reinterpret_cast<void***>(logger);
            auto get_name = reinterpret_cast<const char* (*)(void*, int)>(logger_table[5]);
            auto name = get_name(logger, 0);
            logger = get_logger(this);
            logger_table = *reinterpret_cast<void***>(logger);
            auto get_file = reinterpret_cast<const char* (*)(void*)>(logger_table[3]);
            auto source = get_file(logger);
            logger = get_logger(this);
            logger_table = *reinterpret_cast<void***>(logger);
            auto get_line = reinterpret_cast<unsigned int (*)(void*)>(logger_table[4]);
            auto line = get_line(logger);
            PAL_LogPrint(file, 0x108, 0x200, 1, "[%-4.4s] [%-15.15s %03u] State Error %d", name, source, line, state);
        }
    }
    return -101;
}

int CammwPort::unregisterBuf(ImageBuf* buffer) {
    auto state = PF(this)->state;
    if (state == 1) {
        list_pop(&PF(this)->imageList, 0, matchBuffer, buffer);
        return 0;
    }
    auto table = *reinterpret_cast<void***>(this);
    auto get_logger = reinterpret_cast<void* (*)(CammwPort*)>(table[0x1c / 4]);
    auto logger = get_logger(this);
    const char* file = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/excal_cammw_camera_base.cpp";
    if (logger == nullptr) {
        PAL_LogPrint(file, 0x116, 0x200, 1, "State Error %d", state);
    } else {
        logger = get_logger(this);
        auto logger_table = *reinterpret_cast<void***>(logger);
        auto enabled = reinterpret_cast<int (*)(void*, int, int)>(logger_table[2]);
        if (enabled(logger, 1, 0)) {
            logger = get_logger(this);
            logger_table = *reinterpret_cast<void***>(logger);
            auto get_name = reinterpret_cast<const char* (*)(void*, int)>(logger_table[5]);
            auto name = get_name(logger, 0);
            logger = get_logger(this);
            logger_table = *reinterpret_cast<void***>(logger);
            auto get_file = reinterpret_cast<const char* (*)(void*)>(logger_table[3]);
            auto source = get_file(logger);
            logger = get_logger(this);
            logger_table = *reinterpret_cast<void***>(logger);
            auto get_line = reinterpret_cast<unsigned int (*)(void*)>(logger_table[4]);
            auto line = get_line(logger);
            PAL_LogPrint(file, 0x116, 0x200, 1, "[%-4.4s] [%-15.15s %03u] State Error %d", name, source, line, state);
        }
    }
    return -101;
}

int CammwPort::unregisterAllBufs(excal_pal::Array<ImageBuf*>* buffers) {
    auto state = PF(this)->state;
    if (state == 1) {
        list_pop_all(&PF(this)->imageList, 0, nullptr, nullptr, 0, buffers);
        return 0;
    }
    auto table = *reinterpret_cast<void***>(this);
    auto get_logger = reinterpret_cast<void* (*)(CammwPort*)>(table[0x1c / 4]);
    auto logger = get_logger(this);
    const char* file = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/excal_cammw_camera_base.cpp";
    if (logger == nullptr) {
        PAL_LogPrint(file, 0x124, 0x200, 1, "State Error %d", state);
    } else {
        logger = get_logger(this);
        auto logger_table = *reinterpret_cast<void***>(logger);
        auto enabled = reinterpret_cast<int (*)(void*, int, int)>(logger_table[2]);
        if (enabled(logger, 1, 0)) {
            logger = get_logger(this);
            logger_table = *reinterpret_cast<void***>(logger);
            auto get_name = reinterpret_cast<const char* (*)(void*, int)>(logger_table[5]);
            auto name = get_name(logger, 0);
            logger = get_logger(this);
            logger_table = *reinterpret_cast<void***>(logger);
            auto get_file = reinterpret_cast<const char* (*)(void*)>(logger_table[3]);
            auto source = get_file(logger);
            logger = get_logger(this);
            logger_table = *reinterpret_cast<void***>(logger);
            auto get_line = reinterpret_cast<unsigned int (*)(void*)>(logger_table[4]);
            auto line = get_line(logger);
            PAL_LogPrint(file, 0x124, 0x200, 1, "[%-4.4s] [%-15.15s %03u] State Error %d", name, source, line, state);
        }
    }
    return -101;
}


}  // namespace excalibur

extern "C" void* object_base_ctor(void*) asm("_ZN9excalibur10ObjectBaseC2Ev");
extern "C" void* object_base_dtor(void*) asm("_ZN9excalibur10ObjectBaseD2Ev");
extern "C" void mutex_ctor(void*) asm("_ZN9excal_pal5MutexC1Ev");
extern "C" void image_list_dtor(void*) asm("_ZN9excal_pal11PtrLockListIN9excalibur8ImageBufEED2Ev");
extern "C" void PAL_MemFreeEx(void*, unsigned int);
extern "C" void* const port_vtable[] asm("_ZTVN9excalibur9CammwPortE");
extern "C" void* locked_list_vtable[] asm("_ZTVN9excal_pal11PtrLockListIN9excalibur8ImageBufEEE");
extern "C" void* list_vtable[] asm("_ZTVN9excal_pal7PtrListIN9excalibur8ImageBufEEE");

extern "C" void* port_ctor(void* object) asm("_ZN9excalibur9CammwPortC2Ev");
extern "C" void* port_ctor(void* object) {
    object_base_ctor(object);
    auto* bytes = static_cast<unsigned char*>(object);
    auto* pf = reinterpret_cast<excalibur_layout::CammwPortFields*>(object);
    pf->imageList.vptr = locked_list_vtable + 2;
    *reinterpret_cast<void* const**>(bytes) = port_vtable + 2;
    mutex_ctor(pf->imageList.mutex);
    pf->imageList.listVptr = list_vtable + 2;
    auto* fields = reinterpret_cast<unsigned int*>(bytes + 0x134);
    for (unsigned int index = 0; index < 6; ++index) {
        fields[index] = 0;
    }
    fields[6] = 0x1b;
    fields[7] = 0;
    fields[8] = 0;
    return object;
}
extern "C" void* port_complete_ctor(void*) asm("_ZN9excalibur9CammwPortC1Ev") __attribute__((alias("_ZN9excalibur9CammwPortC2Ev")));

extern "C" void* port_dtor(void* object) asm("_ZN9excalibur9CammwPortD2Ev");
extern "C" void* port_dtor(void* object) {
    auto* bytes = static_cast<unsigned char*>(object);
    *reinterpret_cast<void* const**>(bytes) = port_vtable + 2;
    image_list_dtor(&reinterpret_cast<excalibur_layout::CammwPortFields*>(object)->imageList);
    return object_base_dtor(object);
}
extern "C" void* port_complete_dtor(void*) asm("_ZN9excalibur9CammwPortD1Ev") __attribute__((alias("_ZN9excalibur9CammwPortD2Ev")));

extern "C" void port_delete_dtor(void* object) asm("_ZN9excalibur9CammwPortD0Ev");
extern "C" void port_delete_dtor(void* object) {
    auto* bytes = static_cast<unsigned char*>(object);
    *reinterpret_cast<void* const**>(bytes) = port_vtable + 2;
    image_list_dtor(&reinterpret_cast<excalibur_layout::CammwPortFields*>(object)->imageList);
    void* base = object_base_dtor(object);
    PAL_MemFreeEx(base, 0);
}

extern "C" void object_base_write() asm("_ZN9excalibur10ObjectBase13writeToSerialEPNS_6SerialE");
extern "C" void object_base_read() asm("_ZN9excalibur10ObjectBase14readFromSerialEPNS_6SerialE");
extern "C" void object_base_set_logger() asm("_ZN9excalibur10ObjectBase9setLoggerEPNS_7ILoggerE");
extern "C" void port_dump_symbol() asm("_ZN9excalibur9CammwPort4dumpEj");

static const char* port_class_name(const void*) {
    return "CammwPort";
}

static void* port_get_logger(const void* object) {
    auto* bytes = static_cast<const unsigned char*>(object);
    return *reinterpret_cast<void* const*>(bytes + 4);
}

extern "C" {
void* const port_vtable[] = {
    nullptr,
    nullptr,
    reinterpret_cast<void*>(object_base_write),
    reinterpret_cast<void*>(object_base_read),
    reinterpret_cast<void*>(port_dtor),
    reinterpret_cast<void*>(port_delete_dtor),
    reinterpret_cast<void*>(port_dump_symbol),
    reinterpret_cast<void*>(port_class_name),
    reinterpret_cast<void*>(object_base_set_logger),
    reinterpret_cast<void*>(port_get_logger),
};
}
