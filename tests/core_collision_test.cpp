#include <cassert>
#include <cstdio>
#include <cmath>

#include "world/CBox.h"
#include "world/CSphere.h"
#include "world/CColPoint.h"
#include "world/CColSphere.h"
#include "world/CColBox.h"
#include "world/CColLine.h"
#include "world/CCollision.h"

static void test_box() {
    printf("[Test] Running CBox tests...\n");
    assert(sizeof(CBox) == 24);

    CBox box;
    box.Set(CVector(10.0f, -5.0f, 20.0f), CVector(-2.0f, 15.0f, 5.0f));
    assert(box.m_vecMin.x == 10.0f && box.m_vecMax.x == -2.0f);

    box.Recalc();
    assert(box.m_vecMin.x == -2.0f && box.m_vecMax.x == 10.0f);
    assert(box.m_vecMin.y == -5.0f && box.m_vecMax.y == 15.0f);
    assert(box.m_vecMin.z == 5.0f && box.m_vecMax.z == 20.0f);
    printf("[Test] CBox tests PASSED.\n");
}

static void test_sphere() {
    printf("[Test] Running CSphere tests...\n");
    assert(sizeof(CSphere) == 16);

    CSphere sphere;
    sphere.Set(5.0f, CVector(1.0f, 2.0f, 3.0f));
    assert(sphere.m_fRadius == 5.0f);
    assert(sphere.m_vecCenter.x == 1.0f && sphere.m_vecCenter.y == 2.0f && sphere.m_vecCenter.z == 3.0f);
    printf("[Test] CSphere tests PASSED.\n");
}

static void test_col_point() {
    printf("[Test] Running CColPoint tests...\n");
    assert(sizeof(CColPoint) == 44);

    CColPoint pt1;
    pt1.m_vecPoint = CVector(1.0f, 2.0f, 3.0f);
    pt1.m_vecNormal = CVector(0.0f, 0.0f, 1.0f);
    pt1.m_nSurfaceTypeA = 12;
    pt1.m_nPieceTypeA = 3;
    pt1.m_nLightingA = 255;
    pt1.m_nSurfaceTypeB = 7;
    pt1.m_nPieceTypeB = 1;
    pt1.m_nLightingB = 128;
    pt1.m_fDepth = 0.5f;

    CColPoint pt2;
    pt2 = pt1;
    assert(pt2.m_vecPoint.x == 1.0f && pt2.m_vecPoint.y == 2.0f && pt2.m_vecPoint.z == 3.0f);
    assert(pt2.m_vecNormal.z == 1.0f);
    assert(pt2.m_nSurfaceTypeA == 12);
    assert(pt2.m_nPieceTypeA == 3);
    assert(pt2.m_nLightingA == 255);
    assert(pt2.m_nSurfaceTypeB == 7);
    assert(pt2.m_nPieceTypeB == 1);
    assert(pt2.m_nLightingB == 128);
    assert(pt2.m_fDepth == 0.5f);
    printf("[Test] CColPoint tests PASSED.\n");
}

static void test_col_sphere() {
    printf("[Test] Running CColSphere tests...\n");
    assert(sizeof(CColSphere) == 20);

    CColSphere s1;
    s1.Set(3.0f, CVector(0.0f, 0.0f, 0.0f), 5, 2, 100);
    assert(s1.m_fRadius == 3.0f);
    assert(s1.m_nSurfaceType == 5);
    assert(s1.m_nPieceType == 2);
    assert(s1.m_nLighting == 100);

    // IntersectPoint
    assert(s1.IntersectPoint(CVector(1.0f, 1.0f, 1.0f)) == true);
    assert(s1.IntersectPoint(CVector(4.0f, 0.0f, 0.0f)) == false);

    // IntersectSphere
    CColSphere s2;
    s2.Set(2.0f, CVector(4.0f, 0.0f, 0.0f), 1, 0, 0); // distance 4, sum radii 3+2=5 -> intersects
    assert(s1.IntersectSphere(s2) == true);

    CColSphere s3;
    s3.Set(2.0f, CVector(10.0f, 0.0f, 0.0f), 1, 0, 0); // distance 10, sum radii 5 -> no intersection
    assert(s1.IntersectSphere(s3) == false);
    printf("[Test] CColSphere tests PASSED.\n");
}

static void test_col_box() {
    printf("[Test] Running CColBox tests...\n");
    assert(sizeof(CColBox) == 28);

    CColBox b1;
    b1.Set(CVector(-5.0f, -5.0f, -5.0f), CVector(5.0f, 5.0f, 5.0f), 10, 4, 200);
    assert(b1.m_vecMin.x == -5.0f && b1.m_vecMax.x == 5.0f);
    assert(b1.m_nSurfaceType == 10);
    assert(b1.m_nPieceType == 4);
    assert(b1.m_nLighting == 200);

    CColBox b2;
    b2 = b1;
    assert(b2.m_vecMin.x == -5.0f && b2.m_vecMax.x == 5.0f);
    assert(b2.m_nSurfaceType == 10);
    assert(b2.m_nPieceType == 4);
    assert(b2.m_nLighting == 200);
    printf("[Test] CColBox tests PASSED.\n");
}

static void test_col_line() {
    printf("[Test] Running CColLine tests...\n");
    assert(sizeof(CColLine) == 32);

    CColLine line(CVector(0.0f, 0.0f, 0.0f), CVector(10.0f, 20.0f, 30.0f));
    assert(line.m_vecStart.x == 0.0f && line.m_vecStart.y == 0.0f && line.m_vecStart.z == 0.0f);
    assert(line.m_vecEnd.x == 10.0f && line.m_vecEnd.y == 20.0f && line.m_vecEnd.z == 30.0f);

    line.Set(CVector(1.0f, 2.0f, 3.0f), CVector(4.0f, 5.0f, 6.0f));
    assert(line.m_vecStart.x == 1.0f && line.m_vecStart.y == 2.0f && line.m_vecStart.z == 3.0f);
    assert(line.m_vecEnd.x == 4.0f && line.m_vecEnd.y == 5.0f && line.m_vecEnd.z == 6.0f);
    printf("[Test] CColLine tests PASSED.\n");
}

static void test_collision_routines() {
    printf("[Test] Running CCollision routine tests...\n");

    // 1. TestSphereSphere
    CColSphere s1(3.0f, CVector(0.0f, 0.0f, 0.0f), 0, 0, 0);
    CColSphere s2(2.0f, CVector(4.0f, 0.0f, 0.0f), 0, 0, 0);
    CColSphere s3(2.0f, CVector(10.0f, 0.0f, 0.0f), 0, 0, 0);
    assert(CCollision::TestSphereSphere(s1, s2) == true);
    assert(CCollision::TestSphereSphere(s1, s3) == false);

    // 2. TestSphereBox
    CBox box(CVector(-2.0f, -2.0f, -2.0f), CVector(2.0f, 2.0f, 2.0f));
    CSphere sphInside(1.0f, CVector(0.0f, 0.0f, 0.0f));
    CSphere sphOverlap(1.0f, CVector(2.5f, 0.0f, 0.0f));
    CSphere sphOutside(1.0f, CVector(5.0f, 0.0f, 0.0f));
    assert(CCollision::TestSphereBox(sphInside, box) == true);
    assert(CCollision::TestSphereBox(sphOverlap, box) == true);
    assert(CCollision::TestSphereBox(sphOutside, box) == false);

    // 3. Line distances
    float dAlong = CCollision::DistAlongLine2D(0.0f, 0.0f, 1.0f, 0.0f, 5.0f, 3.0f);
    assert(std::fabs(dAlong - 5.0f) < 1e-4f);

    float dMath2D = CCollision::DistToMathematicalLine2D(0.0f, 0.0f, 1.0f, 0.0f, 5.0f, 3.0f);
    assert(std::fabs(dMath2D - 3.0f) < 1e-4f);

    CVector l0(0.0f, 0.0f, 0.0f);
    CVector l1(10.0f, 0.0f, 0.0f);
    CVector pt(5.0f, 4.0f, 0.0f);
    assert(std::fabs(CCollision::DistToMathematicalLine(&l0, &l1, &pt) - 4.0f) < 1e-4f);
    assert(std::fabs(CCollision::DistToLine(&l0, &l1, &pt) - 4.0f) < 1e-4f);
    assert(std::fabs(CCollision::DistToLineSqr(&l0, &l1, &pt) - 16.0f) < 1e-4f);

    // Clamped line distances
    CVector ptBefore(-5.0f, 0.0f, 0.0f);
    assert(std::fabs(CCollision::DistToLine(&l0, &l1, &ptBefore) - 5.0f) < 1e-4f);
    CVector ptAfter(15.0f, 0.0f, 0.0f);
    assert(std::fabs(CCollision::DistToLine(&l0, &l1, &ptAfter) - 5.0f) < 1e-4f);

    // 4. TestLineSphere
    CColLine lineHit(CVector(-10.0f, 0.0f, 0.0f), CVector(10.0f, 0.0f, 0.0f));
    CColLine lineMiss(CVector(-10.0f, 10.0f, 0.0f), CVector(10.0f, 10.0f, 0.0f));
    assert(CCollision::TestLineSphere(lineHit, s1) == true);
    assert(CCollision::TestLineSphere(lineMiss, s1) == false);

    // 5. ProcessSphereSphere
    CColPoint cp;
    float maxDepth = 100.0f;
    bool col = CCollision::ProcessSphereSphere(s1, s2, cp, maxDepth);
    assert(col == true);
    assert(std::fabs(std::fabs(cp.m_vecNormal.x) - 1.0f) < 1e-3f);
    assert(maxDepth < 100.0f);

    // 6. ClosestPointOnLine
    CVector outPt;
    CVector pQuery(5.0f, 7.0f, 0.0f);
    CCollision::ClosestPointOnLine(&pQuery, &l0, &l1, &outPt);
    assert(std::fabs(outPt.x - 5.0f) < 1e-4f && std::fabs(outPt.y) < 1e-4f && std::fabs(outPt.z) < 1e-4f);

    // 7. GetPrincipleAxis
    CVector vX(10.0f, 2.0f, 1.0f);
    CVector vY(1.0f, -8.0f, 3.0f);
    CVector vZ(0.5f, 2.0f, 15.0f);
    assert(CCollision::GetPrincipleAxis(&vX) == 0);
    assert(CCollision::GetPrincipleAxis(&vY) == 2);
    assert(CCollision::GetPrincipleAxis(&vZ) == 4);

    // 8. PointInTriangle
    CVector tri[3] = {
        CVector(0.0f, 0.0f, 0.0f),
        CVector(5.0f, 0.0f, 0.0f),
        CVector(0.0f, 5.0f, 0.0f)
    };
    assert(CCollision::PointInTriangle(CVector(1.0f, 1.0f, 0.0f), tri) == true);
    assert(CCollision::PointInTriangle(CVector(4.0f, 4.0f, 0.0f), tri) == false);

    printf("[Test] CCollision routine tests PASSED.\n");
}

int main() {
    printf("========================================\n");
    printf("   Running World & Collision Unit Tests \n");
    printf("========================================\n");

    test_box();
    test_sphere();
    test_col_point();
    test_col_sphere();
    test_col_box();
    test_col_line();
    test_collision_routines();

    printf("========================================\n");
    printf(" ALL WORLD & COLLISION TESTS PASSED!    \n");
    printf("========================================\n");
    return 0;
}
