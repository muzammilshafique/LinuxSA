#include "RpGeometry.h"
#include <cstdlib>
#include <cstring>

RpGeometry::RpGeometry() {
    object.type = 8; // rpGEOMETRY
    object.subType = 0;
    object.flags = 0;
    object.privateFlags = 0;
    object._pad = 0;
    object.parent = nullptr;
    flags = 0;
    lockedSinceLastInst = 0;
    refCount = 1;
    numTriangles = 0;
    numVertices = 0;
    numMorphTargets = 1;
    numTexCoordSets = 1;
    materials = nullptr;
    numMaterials = 0;
    _padMat = 0;
    triangles = nullptr;
    preLitLum = nullptr;
}

RpGeometry::RpGeometry(int32_t numVerts, int32_t numTris, uint32_t geomFlags) : RpGeometry() {
    flags = geomFlags;
    numVertices = numVerts;
    numTriangles = numTris;
    if (numTris > 0) {
        triangles = static_cast<RpTriangle*>(std::malloc(sizeof(RpTriangle) * numTris));
        std::memset(triangles, 0, sizeof(RpTriangle) * numTris);
    }
}

RpGeometry::~RpGeometry() {
    if (triangles) {
        std::free(triangles);
        triangles = nullptr;
    }
    if (materials) {
        for (int32_t i = 0; i < numMaterials; i++) {
            if (materials[i]) {
                materials[i]->RemoveRef();
            }
        }
        std::free(materials);
        materials = nullptr;
        numMaterials = 0;
    }
    if (preLitLum) {
        std::free(preLitLum);
        preLitLum = nullptr;
    }
}

int32_t RpGeometry::GetNumVertices() const {
    return numVertices;
}

int32_t RpGeometry::GetNumTriangles() const {
    return numTriangles;
}

int32_t RpGeometry::GetNumMaterials() const {
    return numMaterials;
}

RpMaterial* RpGeometry::GetMaterial(int32_t index) {
    if (index >= 0 && index < numMaterials) {
        return materials[index];
    }
    return nullptr;
}

const RpMaterial* RpGeometry::GetMaterial(int32_t index) const {
    if (index >= 0 && index < numMaterials) {
        return materials[index];
    }
    return nullptr;
}

void RpGeometry::AddMaterial(RpMaterial* pMat) {
    if (!pMat) return;
    int32_t newCount = numMaterials + 1;
    RpMaterial** newArr = static_cast<RpMaterial**>(std::realloc(materials, sizeof(RpMaterial*) * newCount));
    if (newArr) {
        materials = newArr;
        materials[numMaterials] = pMat;
        pMat->AddRef();
        numMaterials = newCount;
    }
}

int16_t RpGeometry::GetRefCount() const {
    return refCount;
}

void RpGeometry::AddRef() {
    refCount++;
}

void RpGeometry::RemoveRef() {
    if (refCount > 0) {
        refCount--;
    }
}
