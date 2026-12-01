#include "CEntity.h"

CEntity::CEntity() : CPlaceable() {
    m_pRwObject = nullptr;
    m_nFlags = 0x08000088; // Default flags: uses collision (0x01), is visible (0x08), backface culling (0x80)
    m_nFlags2 = 0;
    m_nRandomSeed = 0;
    m_nModelIndex = -1;
    _pad34 = 0;
    m_pReferences = nullptr;
    m_pStreamingLink = nullptr;
    m_nScanCode = 0;
    m_nIplIndex = 0;
    m_nAreaCode = 0;
    _pad4c = 0;
    m_pLod = nullptr;
    m_nNumLodChildren = 0;
    m_nNumLodChildrenRendered = 0;
    m_nStatus = STATUS_SIMPLE;
    m_nType = ENTITY_TYPE_NOTHING;
    _pad5c = 0;
}

CEntity::~CEntity() {
    ResolveReferences();
}

bool CEntity::IsVisible() const {
    return (m_nFlags & 0x08) != 0;
}

void CEntity::SetIsVisible(bool visible) {
    if (visible) {
        m_nFlags |= 0x08;
    } else {
        m_nFlags &= ~0x08;
    }
}

bool CEntity::IsStatic() const {
    return (m_nFlags & 0x04) != 0;
}

void CEntity::SetIsStatic(bool isStatic) {
    if (isStatic) {
        m_nFlags |= 0x04;
    } else {
        m_nFlags &= ~0x04;
    }
}

bool CEntity::UsesCollision() const {
    return (m_nFlags & 0x01) != 0;
}

void CEntity::SetUsesCollision(bool usesCollision) {
    if (usesCollision) {
        m_nFlags |= 0x01;
    } else {
        m_nFlags &= ~0x01;
    }
}

int16_t CEntity::GetModelIndex() const {
    return m_nModelIndex;
}

void CEntity::SetModelIndex(int16_t modelIndex) {
    m_nModelIndex = modelIndex;
}

uint8_t CEntity::GetType() const {
    return m_nType;
}

void CEntity::SetType(uint8_t type) {
    m_nType = type;
}

uint8_t CEntity::GetStatus() const {
    return m_nStatus;
}

void CEntity::SetStatus(uint8_t status) {
    m_nStatus = status;
}

void CEntity::GetBoundCentre(CVector& out) const {
    out = GetPosition();
}

float CEntity::FindDistanceToEntity(const CEntity& other) const {
    return (GetPosition() - other.GetPosition()).Magnitude();
}

void CEntity::RegisterReference(CEntity** ppEntity) {
    if (!ppEntity) return;
    for (CReference* ref = m_pReferences; ref; ref = ref->m_pNext) {
        if (ref->m_ppEntity == ppEntity) {
            return;
        }
    }
    CReference* newRef = new CReference();
    newRef->m_ppEntity = ppEntity;
    newRef->m_pNext = m_pReferences;
    m_pReferences = newRef;
}

void CEntity::CleanUpOldReference(CEntity** ppEntity) {
    if (!ppEntity || !m_pReferences) return;

    CReference** pPrev = &m_pReferences;
    CReference* curr = m_pReferences;
    while (curr) {
        if (curr->m_ppEntity == ppEntity) {
            *pPrev = curr->m_pNext;
            delete curr;
            return;
        }
        pPrev = &curr->m_pNext;
        curr = curr->m_pNext;
    }
}

void CEntity::ResolveReferences() {
    CReference* curr = m_pReferences;
    while (curr) {
        CReference* next = curr->m_pNext;
        if (curr->m_ppEntity) {
            *curr->m_ppEntity = nullptr;
        }
        delete curr;
        curr = next;
    }
    m_pReferences = nullptr;
}

void CEntity::PruneReferences() {
    CReference** pPrev = &m_pReferences;
    CReference* curr = m_pReferences;
    while (curr) {
        if (!curr->m_ppEntity || *curr->m_ppEntity == nullptr) {
            CReference* next = curr->m_pNext;
            *pPrev = next;
            delete curr;
            curr = next;
        } else {
            pPrev = &curr->m_pNext;
            curr = curr->m_pNext;
        }
    }
}
