#ifndef GAME_CAMERA_CAM_H
#define GAME_CAMERA_CAM_H

#include "../core/CVector.h"
#include <cstdint>

class CEntity;
class CPed;

class CCam {
public:
    uint8_t m_pad0[14];         // 0x00
    uint16_t m_nMode;           // 0x0E (offset 14)
    uint32_t m_nFinishTime;     // 0x10 (offset 16)
    uint8_t m_pad14[532];       // 0x14 .. 552

    bool Using3rdPersonMouseCam();
};

static_assert(sizeof(CCam) == 552, "CCam ABI size must be 552 bytes");

#endif // GAME_CAMERA_CAM_H

