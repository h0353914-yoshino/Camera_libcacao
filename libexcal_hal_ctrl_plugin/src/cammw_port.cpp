#include "../include/cammw_camera_base_layout.h"
#include "../include/excal_classes.h"
#include "../include/excal_vtbl.h"

extern "C" void* PAL_MemSet(void*, int, unsigned int);
extern "C" void* cammw_camera_port_open(void*, void*);


extern "C" void cammw_camera_port_close(void* camera, void* port);
extern "C" int cammw_camera_port_queue_buf(void*, void*, void*);
extern "C" int PAL_LogPrint(const char*, unsigned int, unsigned int, unsigned int, const char*, ...);

namespace excalibur {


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

void CammwPort::dump(unsigned int flags) {
    reinterpret_cast<ObjectBase*>(this)->ObjectBase::dump(flags);
}


int CammwPort::open(void* camera, cammw_camera_port_type_t port_type, unsigned int count,
                    cammw_image_buf_info_t info, void (*callback)(cammw_image_buf_t*, void*), void* context) {
    auto* bytes = reinterpret_cast<unsigned char*>(this);
    auto& state = PF(this)->state;
    if (state != 0) {
        auto table = *reinterpret_cast<void***>(this);
        auto get_logger = reinterpret_cast<ILogger* (*)(CammwPort*)>(table[0x1c / 4]);
        auto logger = get_logger(this);
        const char* file = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/excal_cammw_camera_base.cpp";
        if (logger == nullptr) {
            PAL_LogPrint(file, 0xd0, 0x200, 1, "State Error %d", state);
        } else {
            logger = get_logger(this);
            if (logger->isLogEnabled(1, 0)) {
                logger = get_logger(this);
                auto name = logger->getModuleName(0);
                logger = get_logger(this);
                auto source = logger->getLogName();
                logger = get_logger(this);
                auto line = logger->getInstanceId();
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
    auto get_logger = reinterpret_cast<ILogger* (*)(CammwPort*)>(table[0x1c / 4]);
    auto logger = get_logger(this);
    const char* file = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/excal_cammw_camera_base.cpp";
    if (logger == nullptr) {
        PAL_LogPrint(file, 0xd0, 0x200, 1, "Cammw port open fail portType %d", port_type);
    } else {
        logger = get_logger(this);
        if (logger->isLogEnabled(1, 0)) {
            logger = get_logger(this);
            auto name = logger->getModuleName(0);
            logger = get_logger(this);
            auto source = logger->getLogName();
            logger = get_logger(this);
            auto line = logger->getInstanceId();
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
        return CammwUtil::convert(static_cast<cammw_err_t>(cammw_camera_port_queue_buf(camera, port, buffer->getNative())));
    }
    auto table = *reinterpret_cast<void***>(this);
    auto get_logger = reinterpret_cast<ILogger* (*)(CammwPort*)>(table[0x1c / 4]);
    auto logger = get_logger(this);
    const char* file = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/excal_cammw_camera_base.cpp";
    if (logger == nullptr) {
        PAL_LogPrint(file, 0xfa, 0x200, 1, "State Error %d", state);
    } else {
        logger = get_logger(this);
        if (logger->isLogEnabled(1, 0)) {
            logger = get_logger(this);
            auto name = logger->getModuleName(0);
            logger = get_logger(this);
            auto source = logger->getLogName();
            logger = get_logger(this);
            auto line = logger->getInstanceId();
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
    auto get_logger = reinterpret_cast<ILogger* (*)(CammwPort*)>(table[0x1c / 4]);
    auto logger = get_logger(this);
    const char* file = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/excal_cammw_camera_base.cpp";
    if (logger == nullptr) {
        PAL_LogPrint(file, 0x133, 0x200, 1, "State Error %d", state);
    } else {
        logger = get_logger(this);
        if (logger->isLogEnabled(1, 0)) {
            logger = get_logger(this);
            auto name = logger->getModuleName(0);
            logger = get_logger(this);
            auto source = logger->getLogName();
            logger = get_logger(this);
            auto line = logger->getInstanceId();
            PAL_LogPrint(file, 0x133, 0x200, 1, "[%-4.4s] [%-15.15s %03u] State Error %d", name, source, line, state);
        }
    }
    return 0;
}


int CammwPort::registerBuf(ImageBuf* buffer) {
    auto state = PF(this)->state;
    if (state == 1) {
        reinterpret_cast<excal_pal::PtrLockList<ImageBuf>*>(&PF(this)->imageList)->pushLast(buffer);
        return 0;
    }
    auto table = *reinterpret_cast<void***>(this);
    auto get_logger = reinterpret_cast<ILogger* (*)(CammwPort*)>(table[0x1c / 4]);
    auto logger = get_logger(this);
    const char* file = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/excal_cammw_camera_base.cpp";
    if (logger == nullptr) {
        PAL_LogPrint(file, 0x108, 0x200, 1, "State Error %d", state);
    } else {
        logger = get_logger(this);
        if (logger->isLogEnabled(1, 0)) {
            logger = get_logger(this);
            auto name = logger->getModuleName(0);
            logger = get_logger(this);
            auto source = logger->getLogName();
            logger = get_logger(this);
            auto line = logger->getInstanceId();
            PAL_LogPrint(file, 0x108, 0x200, 1, "[%-4.4s] [%-15.15s %03u] State Error %d", name, source, line, state);
        }
    }
    return -101;
}

int CammwPort::unregisterBuf(ImageBuf* buffer) {
    auto state = PF(this)->state;
    if (state == 1) {
        reinterpret_cast<excal_pal::PtrLockList<ImageBuf>*>(&PF(this)->imageList)
            ->pop(static_cast<excal_pal::ListPos>(0), reinterpret_cast<unsigned char (*)(ImageBuf*, void*)>(matchBuffer), buffer);
        return 0;
    }
    auto table = *reinterpret_cast<void***>(this);
    auto get_logger = reinterpret_cast<ILogger* (*)(CammwPort*)>(table[0x1c / 4]);
    auto logger = get_logger(this);
    const char* file = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/excal_cammw_camera_base.cpp";
    if (logger == nullptr) {
        PAL_LogPrint(file, 0x116, 0x200, 1, "State Error %d", state);
    } else {
        logger = get_logger(this);
        if (logger->isLogEnabled(1, 0)) {
            logger = get_logger(this);
            auto name = logger->getModuleName(0);
            logger = get_logger(this);
            auto source = logger->getLogName();
            logger = get_logger(this);
            auto line = logger->getInstanceId();
            PAL_LogPrint(file, 0x116, 0x200, 1, "[%-4.4s] [%-15.15s %03u] State Error %d", name, source, line, state);
        }
    }
    return -101;
}

int CammwPort::unregisterAllBufs(excal_pal::Array<ImageBuf*>* buffers) {
    auto state = PF(this)->state;
    if (state == 1) {
        reinterpret_cast<excal_pal::PtrLockList<ImageBuf>*>(&PF(this)->imageList)
            ->pop(static_cast<excal_pal::ListPos>(0), nullptr, nullptr, 0, buffers);
        return 0;
    }
    auto table = *reinterpret_cast<void***>(this);
    auto get_logger = reinterpret_cast<ILogger* (*)(CammwPort*)>(table[0x1c / 4]);
    auto logger = get_logger(this);
    const char* file = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/excal_cammw_camera_base.cpp";
    if (logger == nullptr) {
        PAL_LogPrint(file, 0x124, 0x200, 1, "State Error %d", state);
    } else {
        logger = get_logger(this);
        if (logger->isLogEnabled(1, 0)) {
            logger = get_logger(this);
            auto name = logger->getModuleName(0);
            logger = get_logger(this);
            auto source = logger->getLogName();
            logger = get_logger(this);
            auto line = logger->getInstanceId();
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
    pf->imageList.list.vptr = list_vtable + 2;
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
