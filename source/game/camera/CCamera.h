#ifndef GAME_CAMERA_CAMERA_H
#define GAME_CAMERA_CAMERA_H

#include "CCam.h"
#include "../core/CMatrix.h"
#include <cstdint>

struct RwCamera;

class CCamera {
public:
    uint8_t m_pad0[95];         // 0x00
    uint8_t m_nActiveCam;       // 0x5F (offset 95)
    uint8_t m_pad60[280];       // 0x60 .. 0x178
    CCam m_asCams[3];           // 0x178 (3 * 552 = 1656 bytes -> 0x7F0)
    uint8_t m_pad7F0[320];      // 0x7F0 .. 0x930
    RwCamera* m_pRwCamera;      // 0x930 (offset 2352)
    uint8_t m_pad938[216];      // 0x938 .. 0xA10
    CMatrix m_mMat;             // 0xA10 (offset 2576)
    uint8_t m_padRest[848];     // up to 3504 bytes (3504 - 2656 = 848)

    uint32_t GetCutSceneFinishTime();
    void SetRwCamera(RwCamera* pRwCamera);
};

static_assert(sizeof(CCamera) == 3504, "CCamera ABI size must be 3504 bytes");

extern CCamera TheCamera;

#endif // GAME_CAMERA_CAMERA_H
