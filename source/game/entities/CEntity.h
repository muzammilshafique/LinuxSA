#pragma once

#include "CPlaceable.h"
#include <cstdint>
#include <cstddef>

enum eEntityType : uint8_t {
    ENTITY_TYPE_NOTHING   = 0,
    ENTITY_TYPE_BUILDING  = 1,
    ENTITY_TYPE_VEHICLE   = 2,
    ENTITY_TYPE_PED       = 3,
    ENTITY_TYPE_OBJECT    = 4,
    ENTITY_TYPE_DUMMY     = 5,
};

enum eEntityStatus : uint8_t {
    STATUS_PLAYER         = 0,
    STATUS_PLAYER_PLAYBACKFROMBUFFER = 1,
    STATUS_SIMPLE         = 2,
    STATUS_PHYSICS        = 3,
    STATUS_ABANDONED      = 4,
    STATUS_WRECKED        = 5,
    STATUS_TRAIN_MOVING   = 6,
    STATUS_TRAIN_NOT_MOVING = 7,
    STATUS_HELI           = 8,
    STATUS_PLANE          = 9,
    STATUS_PLAYER_REMOTE  = 10,
    STATUS_PLAYER_DISABLED = 11,
    STATUS_TRAIL          = 12,
    STATUS_SEEK_BOAT      = 13,
};

class CEntity;

struct CReference {
    CReference* m_pNext;     // 0x00
    CEntity**   m_ppEntity;  // 0x08
};
static_assert(sizeof(CReference) == 16, "CReference must be 16 bytes");

class CEntity : public CPlaceable {
public:
    void*        m_pRwObject;               // 0x20
    uint32_t     m_nFlags;                  // 0x28
    uint32_t     m_nFlags2;                 // 0x2C
    uint16_t     m_nRandomSeed;             // 0x30
    int16_t      m_nModelIndex;             // 0x32
    uint32_t     _pad34;                    // 0x34
    CReference*  m_pReferences;             // 0x38
    void*        m_pStreamingLink;          // 0x40
    uint16_t     m_nScanCode;               // 0x48
    int8_t       m_nIplIndex;               // 0x4A
    int8_t       m_nAreaCode;               // 0x4B
    uint32_t     _pad4c;                    // 0x4C
    CEntity*     m_pLod;                    // 0x50
    uint8_t      m_nNumLodChildren;         // 0x58
    int8_t       m_nNumLodChildrenRendered; // 0x59
    uint8_t      m_nStatus;                 // 0x5A
    uint8_t      m_nType;                   // 0x5B
    uint32_t     _pad5c;                    // 0x5C

    CEntity();
    virtual ~CEntity() override;

    bool IsVisible() const;
    void SetIsVisible(bool visible);

    bool IsStatic() const;
    void SetIsStatic(bool isStatic);

    bool UsesCollision() const;
    void SetUsesCollision(bool usesCollision);

    int16_t GetModelIndex() const;
    void SetModelIndex(int16_t modelIndex);

    uint8_t GetType() const;
    void SetType(uint8_t type);

    uint8_t GetStatus() const;
    void SetStatus(uint8_t status);

    void GetBoundCentre(CVector& out) const;
    float FindDistanceToEntity(const CEntity& other) const;

    void RegisterReference(CEntity** ppEntity);
    void CleanUpOldReference(CEntity** ppEntity);
    void ResolveReferences();
    void PruneReferences();
};

static_assert(sizeof(CEntity) == 96, "CEntity size must be 96 bytes to match ARM64 libGame.so");
static_assert(offsetof(CEntity, m_pRwObject) == 0x20, "CEntity m_pRwObject offset mismatch");
static_assert(offsetof(CEntity, m_nFlags) == 0x28, "CEntity m_nFlags offset mismatch");
static_assert(offsetof(CEntity, m_nModelIndex) == 0x32, "CEntity m_nModelIndex offset mismatch");
static_assert(offsetof(CEntity, m_pReferences) == 0x38, "CEntity m_pReferences offset mismatch");
static_assert(offsetof(CEntity, m_pLod) == 0x50, "CEntity m_pLod offset mismatch");
static_assert(offsetof(CEntity, m_nStatus) == 0x5A, "CEntity m_nStatus offset mismatch");
static_assert(offsetof(CEntity, m_nType) == 0x5B, "CEntity m_nType offset mismatch");
