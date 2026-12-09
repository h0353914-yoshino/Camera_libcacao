// camerahal::ConfigUtil 重建。
#include "config_util.h"

namespace camerahal {

// hw_level 為 0 時回傳 1，其餘 0。
int ConfigUtil::isHwLevelFull(unsigned int hw_level) { return hw_level == 0 ? 1 : 0; }

}  // namespace camerahal
