#pragma once

#include "core/CVector.h"
#include <cstdint>
#include <cstddef>
#include <algorithm>

struct CNodeAddress {
    int16_t m_wAreaId; // 0x00
    int16_t m_wNodeId; // 0x02

    CNodeAddress() : m_wAreaId(-1), m_wNodeId(-1) {}
    CNodeAddress(int16_t areaId, int16_t nodeId) : m_wAreaId(areaId), m_wNodeId(nodeId) {}

    bool operator==(const CNodeAddress& other) const {
        return m_wAreaId == other.m_wAreaId && m_wNodeId == other.m_wNodeId;
    }
    bool operator!=(const CNodeAddress& other) const {
        return !(*this == other);
    }
    bool IsAreaValid() const {
        return m_wAreaId >= 0;
    }
};
static_assert(sizeof(CNodeAddress) == 4, "CNodeAddress must be 4 bytes");

struct CPathNode {
    void*     m_pPrev;       // 0x00 .. 0x08
    void*     m_pNext;       // 0x08 .. 0x10
    int16_t   m_wPosX;       // 0x10 (compressed pos)
    int16_t   m_wPosY;       // 0x12
    int16_t   m_wPosZ;       // 0x14
    int16_t   m_wHeuristic;  // 0x16
    uint16_t  m_wBaseLink;   // 0x18
    uint16_t  m_wAreaId;     // 0x1A
    uint16_t  m_wNodeId;     // 0x1C
    uint8_t   m_nPathType;   // 0x1E
    uint8_t   m_nNumLinks;   // 0x1F
    uint32_t  m_nFlags;      // 0x20
    uint8_t   _pad[24];      // 0x24 .. 0x3C

    CPathNode();

    CVector GetCoors() const;
    void    SetCoors(const CVector& coors);
};

class CPathFind {
public:
    static constexpr float MAP_OFFSET_X = 3000.0f;
    static constexpr float MAP_OFFSET_Y = 3000.0f;
    static constexpr float REGION_SIZE  = 750.0f;
    static constexpr int   NUM_REGIONS_X = 8;
    static constexpr int   NUM_REGIONS_Y = 8;

    // Coordinate <-> Region conversion routines
    static int   FindXRegionForCoors(float x);
    static int   FindYRegionForCoors(float y);
    static float FindXCoorsForRegion(int region);
    static float FindYCoorsForRegion(int region);

    // Path queries
    static bool AreNodesLoadedForArea(float x1, float y1, float x2, float y2);
    static bool ThisNodeHasToBeSwitchedOff(CPathNode* node);
    static bool These2NodesAreAdjacent(CNodeAddress node1, CNodeAddress node2);
};

extern CPathFind ThePaths;
