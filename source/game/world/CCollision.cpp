#include "CCollision.h"
#include <cmath>
#include <algorithm>

bool CCollision::TestSphereSphere(const CColSphere& s1, const CColSphere& s2) {
    CVector diff = s1.m_vecCenter - s2.m_vecCenter;
    float distSq = diff.MagnitudeSqr();
    float sumR = s1.m_fRadius + s2.m_fRadius;
    return distSq < (sumR * sumR);
}

bool CCollision::TestSphereBox(const CSphere& sphere, const CBox& box) {
    if (sphere.m_vecCenter.x + sphere.m_fRadius < box.m_vecMin.x) return false;
    if (sphere.m_vecCenter.x - sphere.m_fRadius > box.m_vecMax.x) return false;
    if (sphere.m_vecCenter.y + sphere.m_fRadius < box.m_vecMin.y) return false;
    if (sphere.m_vecCenter.y - sphere.m_fRadius > box.m_vecMax.y) return false;
    if (sphere.m_vecCenter.z + sphere.m_fRadius < box.m_vecMin.z) return false;
    if (sphere.m_vecCenter.z - sphere.m_fRadius > box.m_vecMax.z) return false;
    return true;
}

float CCollision::DistAlongLine2D(float x0, float y0, float dirX, float dirY, float pointX, float pointY) {
    return (pointX - x0) * dirX + (pointY - y0) * dirY;
}

float CCollision::DistToMathematicalLine2D(float x0, float y0, float dirX, float dirY, float pointX, float pointY) {
    float dx = pointX - x0;
    float dy = pointY - y0;
    float proj = dirX * dx + dirY * dy;
    float distSq = (dx * dx + dy * dy) - proj * proj;
    return (distSq > 0.0f) ? std::sqrt(distSq) : 0.0f;
}

float CCollision::DistToMathematicalLine(const CVector* l0, const CVector* l1, const CVector* point) {
    CVector lineDir = *l1 - *l0;
    CVector pointDir = *point - *l0;
    float proj = lineDir.DotProduct(pointDir);
    float lineLenSq = lineDir.MagnitudeSqr();
    if (lineLenSq <= 0.0f) return pointDir.Magnitude();
    float pointDistSq = pointDir.MagnitudeSqr();
    float distSq = pointDistSq - (proj * proj) / lineLenSq;
    return (distSq > 0.0f) ? std::sqrt(distSq) : 0.0f;
}

float CCollision::DistToLineSqr(const CVector* l0, const CVector* l1, const CVector* point) {
    CVector line = *l1 - *l0;
    CVector vPoint = *point - *l0;
    float dot = line.DotProduct(vPoint);
    if (dot <= 0.0f) {
        return vPoint.MagnitudeSqr();
    }
    float lineLenSq = line.MagnitudeSqr();
    if (dot >= lineLenSq) {
        return (*point - *l1).MagnitudeSqr();
    }
    float distSq = vPoint.MagnitudeSqr() - (dot * dot) / lineLenSq;
    return (distSq <= 0.0f) ? 0.0f : distSq;
}

float CCollision::DistToLine(const CVector* l0, const CVector* l1, const CVector* point) {
    return std::sqrt(DistToLineSqr(l0, l1, point));
}

bool CCollision::TestLineSphere(const CColLine& line, const CColSphere& sphere) {
    CVector d = line.m_vecEnd - line.m_vecStart;
    float lineLen = d.Magnitude();
    if (lineLen < 1.0e-6f) {
        return (sphere.m_vecCenter - line.m_vecStart).MagnitudeSqr() <= (sphere.m_fRadius * sphere.m_fRadius);
    }
    CVector diff = line.m_vecStart - sphere.m_vecCenter;
    float a = d.MagnitudeSqr();
    float b = 2.0f * diff.DotProduct(d);
    float c = diff.MagnitudeSqr() - sphere.m_fRadius * sphere.m_fRadius;
    float disc = b * b - 4.0f * a * c;
    if (disc < 0.0f) {
        return false;
    }
    float sqrtDisc = std::sqrt(disc);
    float t = (-b - sqrtDisc) / (2.0f * a);
    return (t >= 0.0f && t <= 1.0f);
}

bool CCollision::ProcessSphereSphere(const CColSphere& s1, const CColSphere& s2, CColPoint& colPoint, float& maxDepth) {
    CVector diff = s1.m_vecCenter - s2.m_vecCenter;
    float dist = diff.Magnitude();
    float depth = dist - s2.m_fRadius;
    if (depth < 0.0f) depth = 0.0f;
    float depthSq = depth * depth;
    if (depthSq >= maxDepth || depth >= s1.m_fRadius) {
        return false;
    }
    CVector normal = diff;
    normal.Normalise();
    colPoint.m_vecNormal = normal;
    colPoint.m_vecPoint = s1.m_vecCenter - normal * depth;
    colPoint.m_nSurfaceTypeA = s1.m_nSurfaceType;
    colPoint.m_nPieceTypeA = s1.m_nPieceType;
    colPoint.m_nLightingA = s1.m_nLighting;
    colPoint.m_nSurfaceTypeB = s2.m_nSurfaceType;
    colPoint.m_nPieceTypeB = s2.m_nPieceType;
    colPoint.m_nLightingB = s2.m_nLighting;
    colPoint.m_fDepth = s1.m_fRadius - depth;
    maxDepth = depthSq;
    return true;
}

void CCollision::GetBoundingBoxFromTwoSpheres(CColBox* box, CColSphere* s1, CColSphere* s2) {
    box->m_vecMin.x = std::min(s1->m_vecCenter.x, s2->m_vecCenter.x) - s1->m_fRadius;
    box->m_vecMax.x = std::max(s1->m_vecCenter.x, s2->m_vecCenter.x) + s1->m_fRadius;
    box->m_vecMin.y = std::min(s1->m_vecCenter.y, s2->m_vecCenter.y) - s1->m_fRadius;
    box->m_vecMax.y = std::max(s1->m_vecCenter.y, s2->m_vecCenter.y) + s1->m_fRadius;
    box->m_vecMin.z = std::min(s1->m_vecCenter.z, s2->m_vecCenter.z) - s1->m_fRadius;
    box->m_vecMax.z = std::max(s1->m_vecCenter.z, s2->m_vecCenter.z) + s1->m_fRadius;
}

void CCollision::ClosestPointOnLine(CVector* point, CVector* lineStart, CVector* lineEnd, CVector* outPoint) {
    CVector vDir = *lineEnd - *lineStart;
    float len = vDir.Magnitude();
    if (len <= 0.0f) {
        *outPoint = *lineStart;
        return;
    }
    vDir /= len;
    float proj = (*point - *lineStart).DotProduct(vDir);
    if (proj < 0.0f) {
        *outPoint = *lineStart;
    } else if (proj > len) {
        *outPoint = *lineEnd;
    } else {
        *outPoint = *lineStart + vDir * proj;
    }
}

bool CCollision::PointInTriangle(const CVector& point, const CVector* tri) {
    CVector v0 = tri[1] - tri[0];
    CVector v1 = tri[2] - tri[0];
    CVector v2 = point - tri[0];

    float dot00 = v0.DotProduct(v0);
    float dot01 = v0.DotProduct(v1);
    float dot02 = v0.DotProduct(v2);
    float dot11 = v1.DotProduct(v1);
    float dot12 = v1.DotProduct(v2);

    float denom = dot00 * dot11 - dot01 * dot01;
    if (denom <= 0.0f) return false;

    float invDenom = 1.0f / denom;
    float u = (dot11 * dot02 - dot01 * dot12) * invDenom;
    float v = (dot00 * dot12 - dot01 * dot02) * invDenom;

    return (u >= 0.0f && v >= 0.0f && (u + v) <= 1.0f);
}

int CCollision::GetPrincipleAxis(CVector* v) {
    float ax = std::fabs(v->x);
    float ay = std::fabs(v->y);
    float az = std::fabs(v->z);

    if (ax > ay && ax > az) {
        return 0;
    }
    if (ay > az) {
        return 2;
    }
    return 4;
}
