#include "core_collision.h"
#include "CBox.h"
#include "CSphere.h"
#include "CColPoint.h"
#include "CColSphere.h"
#include "CColBox.h"
#include "CColLine.h"
#include "CCollision.h"
#include "game_native.h"
#include <cstdio>

static void native_CBox_Set(CBox* self, const CVector& min, const CVector& max) {
    self->Set(min, max);
}

static void native_CBox_Recalc(CBox* self) {
    self->Recalc();
}

static void native_CSphere_Set(CSphere* self, float radius, const CVector& center) {
    self->Set(radius, center);
}

static CColPoint* native_CColPoint_Assign(CColPoint* self, const CColPoint& other) {
    *self = other;
    return self;
}

static void native_CColSphere_Set(CColSphere* self, float radius, const CVector& center,
                                 uint8_t surface, uint8_t piece, uint8_t lighting) {
    self->Set(radius, center, surface, piece, lighting);
}

static bool native_CColSphere_IntersectPoint(const CColSphere* self, const CVector& point) {
    return self->IntersectPoint(point);
}

static bool native_CColSphere_IntersectSphere(const CColSphere* self, const CColSphere& sphere) {
    return self->IntersectSphere(sphere);
}

static void native_CColBox_Set(CColBox* self, const CVector& min, const CVector& max,
                              uint8_t surface, uint8_t piece, uint8_t lighting) {
    self->Set(min, max, surface, piece, lighting);
}

static CColBox* native_CColBox_Assign(CColBox* self, const CColBox& other) {
    *self = other;
    return self;
}

static CColLine* native_CColLine_Construct(CColLine* self, const CVector& start, const CVector& end) {
    new (self) CColLine(start, end);
    return self;
}

static void native_CColLine_Set(CColLine* self, const CVector& start, const CVector& end) {
    self->Set(start, end);
}

void game_native_collision_init(void) {
    int hooked = 0;
    auto hook = [&](const char* name, void* ptr) {
        if (game_native_hook(name, (uintptr_t)ptr)) {
            hooked++;
        }
    };

    // CBox hooks
    hook("_ZN4CBox3SetERK7CVectorS2_", (void*)native_CBox_Set);
    hook("_ZN4CBox6RecalcEv", (void*)native_CBox_Recalc);

    // CSphere hooks
    hook("_ZN7CSphere3SetEfRK7CVector", (void*)native_CSphere_Set);

    // CColPoint hooks
    hook("_ZN9CColPointaSERKS_", (void*)native_CColPoint_Assign);

    // CColSphere hooks
    hook("_ZN10CColSphere3SetEfRK7CVectorhhh", (void*)native_CColSphere_Set);
    hook("_ZNK10CColSphere14IntersectPointERK7CVector", (void*)native_CColSphere_IntersectPoint);
    hook("_ZNK10CColSphere15IntersectSphereERKS_", (void*)native_CColSphere_IntersectSphere);

    // CColBox hooks
    hook("_ZN7CColBox3SetERK7CVectorS2_hhh", (void*)native_CColBox_Set);
    hook("_ZN7CColBoxaSERKS_", (void*)native_CColBox_Assign);

    // CColLine hooks
    hook("_ZN8CColLineC1ERK7CVectorS2_", (void*)native_CColLine_Construct);
    hook("_ZN8CColLine3SetERK7CVectorS2_", (void*)native_CColLine_Set);

    // CCollision geometric calculation hooks
    hook("_ZN10CCollision15DistAlongLine2DEffffff", (void*)CCollision::DistAlongLine2D);
    hook("_ZN10CCollision24DistToMathematicalLine2DEffffff", (void*)CCollision::DistToMathematicalLine2D);
    hook("_ZN10CCollision22DistToMathematicalLineEPK7CVectorS2_S2_", (void*)CCollision::DistToMathematicalLine);
    hook("_ZN10CCollision10DistToLineEPK7CVectorS2_S2_", (void*)CCollision::DistToLine);
    hook("_ZN10CCollision13DistToLineSqrEPK7CVectorS2_S2_", (void*)CCollision::DistToLineSqr);
    hook("_ZN10CCollision16TestSphereSphereERK10CColSphereS2_", (void*)CCollision::TestSphereSphere);
    hook("_ZN10CCollision13TestSphereBoxERK7CSphereRK4CBox", (void*)CCollision::TestSphereBox);
    hook("_ZN10CCollision14TestLineSphereERK8CColLineRK10CColSphere", (void*)CCollision::TestLineSphere);
    hook("_ZN10CCollision19ProcessSphereSphereERK10CColSphereS2_R9CColPointRf", (void*)CCollision::ProcessSphereSphere);
    hook("_ZN10CCollision28GetBoundingBoxFromTwoSpheresEP7CColBoxP10CColSphereS3_", (void*)CCollision::GetBoundingBoxFromTwoSpheres);
    hook("_ZN10CCollision18ClosestPointOnLineEP7CVectorS1_S1_S1_", (void*)CCollision::ClosestPointOnLine);
    hook("_ZN10CCollision15PointInTriangleERK7CVectorPS1_", (void*)CCollision::PointInTriangle);
    hook("_ZN10CCollision16GetPrincipleAxisEP7CVector", (void*)CCollision::GetPrincipleAxis);

    printf("[Native World] Hooked %d collision & geometry functions to native implementations.\n", hooked);
    fflush(stdout);
}
