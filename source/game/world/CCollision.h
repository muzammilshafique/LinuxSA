#pragma once

#include "core/CVector.h"
#include "CSphere.h"
#include "CBox.h"
#include "CColPoint.h"
#include "CColSphere.h"
#include "CColBox.h"
#include "CColLine.h"

class CCollision {
public:
    static bool  TestSphereSphere(const CColSphere& s1, const CColSphere& s2);
    static bool  TestSphereBox(const CSphere& sphere, const CBox& box);
    static bool  TestLineSphere(const CColLine& line, const CColSphere& sphere);
    static bool  ProcessSphereSphere(const CColSphere& s1, const CColSphere& s2, CColPoint& colPoint, float& maxDepth);

    static float DistAlongLine2D(float x0, float y0, float dirX, float dirY, float pointX, float pointY);
    static float DistToMathematicalLine2D(float x0, float y0, float dirX, float dirY, float pointX, float pointY);
    static float DistToMathematicalLine(const CVector* l0, const CVector* l1, const CVector* point);
    static float DistToLine(const CVector* l0, const CVector* l1, const CVector* point);
    static float DistToLineSqr(const CVector* l0, const CVector* l1, const CVector* point);

    static void  GetBoundingBoxFromTwoSpheres(CColBox* box, CColSphere* s1, CColSphere* s2);
    static void  ClosestPointOnLine(CVector* point, CVector* lineStart, CVector* lineEnd, CVector* outPoint);
    static bool  PointInTriangle(const CVector& point, const CVector* triangleVertices);
    static int   GetPrincipleAxis(CVector* v);
};
