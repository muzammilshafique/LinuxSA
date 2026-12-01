#ifndef GAME_FX_MANAGER_H
#define GAME_FX_MANAGER_H

#include "../core/CVector.h"
#include <cstdint>

struct RwMatrixTag;
struct RwV3d;

struct FxSphere_c {
    CVector m_vecCenter;    // 0x00
    float m_fRadius;        // 0x0C
    uint32_t m_nFlags;      // 0x10
};

static_assert(sizeof(FxSphere_c) == 20, "FxSphere_c size must be 20 bytes");

class FxSystem_c {
public:
    uint8_t m_pad0[24];         // 0x00
    RwMatrixTag* m_pMatrix;     // 0x18 (offset 24)
    uint8_t m_pad20[72];        // 0x20
    int8_t m_nPlayStatus;       // 0x68 (offset 104)
    uint8_t m_pad69[17];        // 0x69
    uint8_t m_bHasStaticMatrix; // 0x7A (offset 122)
    uint8_t m_pad7B[5];         // 0x7B
    CVector m_vecVelAdd;        // 0x80 (offset 128)
    uint8_t m_pad8C[4];         // 0x8C
    FxSphere_c* m_pSphere;      // 0x90 (offset 144)

    int8_t GetPlayStatus() const { return m_nPlayStatus; }
    void SetVelAdd(RwV3d* pVel);
    bool GetBoundingSphereLcl(FxSphere_c* pSphere);
};

class FxManager_c {
public:
    void DestroyAllFxSystems();
};

extern FxManager_c g_fxMan;

#endif // GAME_FX_MANAGER_H

