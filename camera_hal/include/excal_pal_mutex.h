// excal_pal::Mutex 的佈局定義；excal_decl.h 與 module/hal_extern.h 共用，避免兩處各自宣告。
#pragma once
#include <stdint.h>

namespace excal_pal {

// excal_pal::Mutex 在本庫內的佔用大小為 0x88（由 CameraModule 中 RscMgr 位於 +0x8c 推得）
class Mutex {
public:
    Mutex();
    ~Mutex();

private:
    uint8_t opaque_[0x88];
};

}  // namespace excal_pal
