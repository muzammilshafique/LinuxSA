#include "CPathFind.h"
#include <cmath>
#include <algorithm>

CPathFind ThePaths;

CPathNode::CPathNode()
    : m_pPrev(nullptr)
    , m_pNext(nullptr)
    , m_wPosX(0)
    , m_wPosY(0)
    , m_wPosZ(0)
    , m_wHeuristic(0)
    , m_wBaseLink(0)
    , m_wAreaId(0)
    , m_wNodeId(0)
    , m_nPathType(0)
    , m_nNumLinks(0)
    , m_nFlags(0) {
    for (int i = 0; i < 24; i++) {
        _pad[i] = 0;
    }
}

CVector CPathNode::GetCoors() const {
    return CVector(
        static_cast<float>(m_wPosX) / 8.0f,
        static_cast<float>(m_wPosY) / 8.0f,
        static_cast<float>(m_wPosZ) / 8.0f
    );
}

void CPathNode::SetCoors(const CVector& coors) {
    m_wPosX = static_cast<int16_t>(coors.x * 8.0f);
    m_wPosY = static_cast<int16_t>(coors.y * 8.0f);
    m_wPosZ = static_cast<int16_t>(coors.z * 8.0f);
}

int CPathFind::FindXRegionForCoors(float x) {
    int region = static_cast<int>((x + MAP_OFFSET_X) / REGION_SIZE);
    return std::clamp(region, 0, NUM_REGIONS_X - 1);
}

int CPathFind::FindYRegionForCoors(float y) {
    int region = static_cast<int>((y + MAP_OFFSET_Y) / REGION_SIZE);
    return std::clamp(region, 0, NUM_REGIONS_Y - 1);
}

float CPathFind::FindXCoorsForRegion(int region) {
    return static_cast<float>(region) * REGION_SIZE - MAP_OFFSET_X;
}

float CPathFind::FindYCoorsForRegion(int region) {
    return static_cast<float>(region) * REGION_SIZE - MAP_OFFSET_Y;
}

bool CPathFind::AreNodesLoadedForArea(float x1, float y1, float x2, float y2) {
    int minX = FindXRegionForCoors(x1);
    int maxX = FindXRegionForCoors(x2);
    int minY = FindYRegionForCoors(y1);
    int maxY = FindYRegionForCoors(y2);

    return (minX >= 0 && maxX < NUM_REGIONS_X && minY >= 0 && maxY < NUM_REGIONS_Y);
}

bool CPathFind::ThisNodeHasToBeSwitchedOff(CPathNode* node) {
    if (!node) return false;
    uint8_t flagsHigh = static_cast<uint8_t>((node->m_nFlags >> 16) & 0xFF);
    uint32_t val = (flagsHigh >> 4);
    // Matches ARM64 decompiled: sub w8, w8, #3; cmn w8, #2; cset w0, cc
    // Carry is clear when (val - 1) produces no carry out of 32 bits
    return (val != 1 && val != 2);
}

bool CPathFind::These2NodesAreAdjacent(CNodeAddress node1, CNodeAddress node2) {
    if (!node1.IsAreaValid() || !node2.IsAreaValid()) return false;
    if (node1 == node2) return true;
    return (std::abs(node1.m_wAreaId - node2.m_wAreaId) <= 1 &&
            std::abs(node1.m_wNodeId - node2.m_wNodeId) <= 8);
}
