#include "CStreamingInfo.h"
#include "game_native.h"

static CStreamingInfo s_fallback_ArrayBase[32];
CStreamingInfo* CStreamingInfo::ms_pArrayBase = s_fallback_ArrayBase;

static CStreamingInfo** s_ppArrayBase = nullptr;
static uintptr_t s_pStreamingFiles = 0;

static inline CStreamingInfo* GetArrayBase() {
    if (s_ppArrayBase && *s_ppArrayBase) {
        return *s_ppArrayBase;
    }
    return CStreamingInfo::ms_pArrayBase;
}

void CStreamingInfo::BindVariables() {
    uintptr_t addr = game_native_find_symbol("_ZN14CStreamingInfo13ms_pArrayBaseE");
    if (addr) {
        s_ppArrayBase = (CStreamingInfo**)addr;
    }
    s_pStreamingFiles = game_native_find_symbol("_ZN10CStreaming8ms_filesE");
}

void CStreamingInfo::Init() {
    m_nNextIndex = -1;
    m_nPrevIndex = -1;
    m_nNextIndexOnCd = 0xFFFF;
    m_nFlags = 0;
    m_nImgId = 0;
    m_nCdPosn = 0;
    m_nCdSize = 0;
    m_nLoadState = 0;
    _pad11[0] = 0;
    _pad11[1] = 0;
    _pad11[2] = 0;
}

void CStreamingInfo::AddToList(CStreamingInfo* pListHead) {
    CStreamingInfo* base = GetArrayBase();
    if (!pListHead || !base) {
        return;
    }
    int16_t thisIdx = (int16_t)(this - base);
    int16_t headIdx = (int16_t)(pListHead - base);

    m_nNextIndex = pListHead->m_nNextIndex;
    m_nPrevIndex = headIdx;
    pListHead->m_nNextIndex = thisIdx;
    if (m_nNextIndex >= 0) {
        base[m_nNextIndex].m_nPrevIndex = thisIdx;
    }
}

void CStreamingInfo::RemoveFromList() {
    CStreamingInfo* base = GetArrayBase();
    if (!base) {
        return;
    }
    if (m_nNextIndex >= 0) {
        base[m_nNextIndex].m_nPrevIndex = m_nPrevIndex;
    }
    if (m_nPrevIndex >= 0) {
        base[m_nPrevIndex].m_nNextIndex = m_nNextIndex;
    }
    m_nNextIndex = -1;
    m_nPrevIndex = -1;
}

CStreamingInfo* CStreamingInfo::GetNext() {
    CStreamingInfo* base = GetArrayBase();
    if (m_nNextIndex < 0 || !base) {
        return nullptr;
    }
    return &base[m_nNextIndex];
}

CStreamingInfo* CStreamingInfo::GetPrev() {
    CStreamingInfo* base = GetArrayBase();
    if (m_nPrevIndex < 0 || !base) {
        return nullptr;
    }
    return &base[m_nPrevIndex];
}

void CStreamingInfo::SetNext(CStreamingInfo* pNext) {
    CStreamingInfo* base = GetArrayBase();
    if (!pNext || !base) {
        m_nNextIndex = -1;
    } else {
        m_nNextIndex = (int16_t)(pNext - base);
    }
}

void CStreamingInfo::SetPrev(CStreamingInfo* pPrev) {
    CStreamingInfo* base = GetArrayBase();
    if (!pPrev || !base) {
        m_nPrevIndex = -1;
    } else {
        m_nPrevIndex = (int16_t)(pPrev - base);
    }
}

bool CStreamingInfo::InList() const {
    return m_nNextIndex != -1;
}

uint32_t CStreamingInfo::GetCdPosn() const {
    uint32_t blockOffset = 0;
    if (s_pStreamingFiles) {
        blockOffset = *(uint32_t*)(s_pStreamingFiles + (uint32_t)m_nImgId * 48 + 0x2c);
    }
    return blockOffset + m_nCdPosn;
}

uint32_t CStreamingInfo::GetCdSize() const {
    return m_nCdSize;
}

bool CStreamingInfo::GetCdPosnAndSize(uint32_t& posn, uint32_t& size) const {
    if (m_nCdSize == 0) {
        return false;
    }
    posn = GetCdPosn();
    size = m_nCdSize;
    return true;
}

void CStreamingInfo::SetCdPosnAndSize(uint32_t posn, uint32_t size) {
    m_nCdPosn = posn;
    m_nCdSize = size;
}
