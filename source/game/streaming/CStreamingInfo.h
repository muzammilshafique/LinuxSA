#pragma once

#include <cstdint>
#include <cstddef>

class CStreamingInfo {
public:
    int16_t m_nNextIndex;               // 0x00
    int16_t m_nPrevIndex;               // 0x02
    uint16_t m_nNextIndexOnCd;          // 0x04
    uint8_t m_nFlags;                   // 0x06
    uint8_t m_nImgId;                   // 0x07
    uint32_t m_nCdPosn;                 // 0x08
    uint32_t m_nCdSize;                 // 0x0c
    uint8_t m_nLoadState;               // 0x10
    uint8_t _pad11[3];                  // 0x11

    static CStreamingInfo* ms_pArrayBase;
    static void BindVariables();

    void Init();
    void AddToList(CStreamingInfo* pListHead);
    void RemoveFromList();
    CStreamingInfo* GetNext();
    CStreamingInfo* GetPrev();
    void SetNext(CStreamingInfo* pNext);
    void SetPrev(CStreamingInfo* pPrev);
    bool InList() const;
    uint32_t GetCdPosn() const;
    uint32_t GetCdSize() const;
    bool GetCdPosnAndSize(uint32_t& posn, uint32_t& size) const;
    void SetCdPosnAndSize(uint32_t posn, uint32_t size);
};

static_assert(sizeof(CStreamingInfo) == 20, "CStreamingInfo size must be 20 bytes to match ARM64 libGame.so");
static_assert(offsetof(CStreamingInfo, m_nCdPosn) == 0x08, "CStreamingInfo m_nCdPosn offset mismatch");
static_assert(offsetof(CStreamingInfo, m_nCdSize) == 0x0c, "CStreamingInfo m_nCdSize offset mismatch");
static_assert(offsetof(CStreamingInfo, m_nLoadState) == 0x10, "CStreamingInfo m_nLoadState offset mismatch");
