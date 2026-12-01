#pragma once

#include "rw_types.h"
#include "RpMaterial.h"
#include <cstdint>
#include <cstddef>
#include <vector>

struct RpTriangle {
    uint16_t vertIndex[3];
    uint16_t matIndex;
};
static_assert(sizeof(RpTriangle) == 8, "RpTriangle must be 8 bytes");

struct RpMorphTarget {
    RwSphere boundingSphere;
    void*    verts;
    void*    normals;
};

struct RpGeometry {
    RwObject      object;               // 0x00 .. 0x10
    uint32_t      flags;                // 0x10
    uint16_t      lockedSinceLastInst;  // 0x14
    int16_t       refCount;             // 0x16
    int32_t       numTriangles;         // 0x18
    int32_t       numVertices;          // 0x1C
    int32_t       numMorphTargets;      // 0x20
    int32_t       numTexCoordSets;      // 0x24
    RpMaterial**  materials;            // 0x28
    int32_t       numMaterials;         // 0x30
    uint32_t      _padMat;              // 0x34
    RpTriangle*   triangles;            // 0x38
    RwRGBA*       preLitLum;            // 0x40

    RpGeometry();
    RpGeometry(int32_t numVerts, int32_t numTris, uint32_t geomFlags = 0);
    ~RpGeometry();

    int32_t     GetNumVertices() const;
    int32_t     GetNumTriangles() const;
    int32_t     GetNumMaterials() const;

    RpMaterial* GetMaterial(int32_t index);
    const RpMaterial* GetMaterial(int32_t index) const;
    void        AddMaterial(RpMaterial* pMat);

    int16_t     GetRefCount() const;
    void        AddRef();
    void        RemoveRef();
};

static_assert(offsetof(RpGeometry, flags) == 0x10, "RpGeometry flags offset mismatch");
static_assert(offsetof(RpGeometry, numTriangles) == 0x18, "RpGeometry numTriangles offset mismatch");
static_assert(offsetof(RpGeometry, numVertices) == 0x1C, "RpGeometry numVertices offset mismatch");
static_assert(offsetof(RpGeometry, triangles) == 0x38, "RpGeometry triangles offset mismatch");
