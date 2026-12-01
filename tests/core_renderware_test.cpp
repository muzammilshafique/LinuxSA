#include <cassert>
#include <cstdio>
#include <cstring>
#include <cmath>

#define GTASA_TEST_ENV 1
#include "renderware/rw_types.h"
#include "renderware/RwRaster.h"
#include "renderware/RwTexture.h"
#include "renderware/RpMaterial.h"
#include "renderware/RpGeometry.h"
#include "renderware/RpAtomic.h"
#include "renderware/CVisibilityPlugins.h"

static void test_raster() {
    printf("[Test] Running RwRaster tests...\n");

    RwRaster raster(256, 128, 32, static_cast<uint32_t>(rwRASTERTYPETEXTURE) | rwRASTERFORMAT8888);
    assert(raster.GetWidth() == 256);
    assert(raster.GetHeight() == 128);
    assert(raster.GetDepth() == 32);
    assert(raster.GetStride() == 256 * 4);
    assert(raster.GetParent() == &raster);
    assert(raster.GetType() == rwRASTERTYPETEXTURE);

    uint8_t* pixels = raster.Lock(0, rwRASTERLOCKWRITE);
    assert(pixels != nullptr);
    pixels[0] = 0xAA;
    pixels[1] = 0xBB;
    assert(raster.Unlock());

    printf("[Test] RwRaster tests PASSED.\n");
}

static void test_texture() {
    printf("[Test] Running RwTexture tests...\n");

    RwRaster* pRaster = new RwRaster(64, 64, 32, rwRASTERTYPETEXTURE);
    RwTexture tex(pRaster);

    assert(tex.GetRaster() == pRaster);
    assert(tex.GetRefCount() == 1);

    tex.SetName("carl_face");
    tex.SetMaskName("carl_face_mask");
    assert(std::strcmp(tex.GetName(), "carl_face") == 0);
    assert(std::strcmp(tex.GetMaskName(), "carl_face_mask") == 0);

    // Filtering and addressing
    tex.SetFilterMode(rwFILTERLINEAR);
    assert(tex.GetFilterMode() == rwFILTERLINEAR);
    tex.SetAddressingU(rwTEXTUREADDRESSCLAMP);
    assert(tex.GetAddressingU() == rwTEXTUREADDRESSCLAMP);
    tex.SetAddressingV(rwTEXTUREADDRESSWRAP);
    assert(tex.GetAddressingV() == rwTEXTUREADDRESSWRAP);

    // Ref counting
    tex.AddRef();
    assert(tex.GetRefCount() == 2);
    tex.RemoveRef();
    assert(tex.GetRefCount() == 1);

    delete pRaster;
    printf("[Test] RwTexture tests PASSED.\n");
}

static void test_material() {
    printf("[Test] Running RpMaterial tests...\n");

    RpMaterial mat;
    assert(mat.GetColor().red == 255);
    assert(mat.GetColor().green == 255);
    assert(mat.GetColor().blue == 255);
    assert(mat.GetColor().alpha == 255);
    assert(mat.GetTexture() == nullptr);

    mat.SetColor(200, 100, 50, 180);
    assert(mat.GetColor().red == 200);
    assert(mat.GetColor().green == 100);
    assert(mat.GetColor().blue == 50);
    assert(mat.GetColor().alpha == 180);

    RwSurfaceProperties props = { 0.5f, 0.2f, 0.8f };
    mat.SetSurfaceProperties(props);
    assert(std::fabs(mat.GetSurfaceProperties().ambient - 0.5f) < 1e-4f);
    assert(std::fabs(mat.GetSurfaceProperties().specular - 0.2f) < 1e-4f);
    assert(std::fabs(mat.GetSurfaceProperties().diffuse - 0.8f) < 1e-4f);

    // Texture attach with ref counting
    RwTexture tex;
    assert(tex.GetRefCount() == 1);
    mat.SetTexture(&tex);
    assert(mat.GetTexture() == &tex);
    assert(tex.GetRefCount() == 2);

    mat.SetTexture(nullptr);
    assert(mat.GetTexture() == nullptr);
    assert(tex.GetRefCount() == 1);

    printf("[Test] RpMaterial tests PASSED.\n");
}

static void test_geometry() {
    printf("[Test] Running RpGeometry tests...\n");

    RpGeometry geom(100, 50, 0);
    assert(geom.GetNumVertices() == 100);
    assert(geom.GetNumTriangles() == 50);
    assert(geom.GetNumMaterials() == 0);
    assert(geom.GetRefCount() == 1);

    RpMaterial mat1, mat2;
    geom.AddMaterial(&mat1);
    geom.AddMaterial(&mat2);
    assert(geom.GetNumMaterials() == 2);
    assert(geom.GetMaterial(0) == &mat1);
    assert(geom.GetMaterial(1) == &mat2);

    geom.AddRef();
    assert(geom.GetRefCount() == 2);
    geom.RemoveRef();
    assert(geom.GetRefCount() == 1);

    printf("[Test] RpGeometry tests PASSED.\n");
}

static RpAtomic* dummyRenderCallback(RpAtomic* atomic) {
    return atomic;
}

static void test_atomic_and_clump() {
    printf("[Test] Running RpAtomic & RpClump tests...\n");

    RpGeometry geom(24, 12, 0);
    RpAtomic atomic(&geom);
    assert(atomic.GetGeometry() == &geom);
    assert(geom.GetRefCount() == 2); // atomic adds ref

    RwSphere sphere = { 0.0f, 1.0f, 2.0f, 5.0f };
    atomic.SetBoundingSphere(sphere);
    assert(atomic.GetBoundingSphere().x == 0.0f);
    assert(atomic.GetBoundingSphere().y == 1.0f);
    assert(atomic.GetBoundingSphere().z == 2.0f);
    assert(atomic.GetBoundingSphere().radius == 5.0f);

    atomic.SetRenderCallback(dummyRenderCallback);
    assert(atomic.GetRenderCallback() == dummyRenderCallback);

    // Clump
    RpClump clump;
    assert(clump.GetNumAtomics() == 0);

    clump.AddAtomic(&atomic);
    assert(clump.GetNumAtomics() == 1);
    assert(atomic.GetClump() == &clump);

    clump.RemoveAtomic(&atomic);
    assert(clump.GetNumAtomics() == 0);
    assert(atomic.GetClump() == nullptr);

    printf("[Test] RpAtomic & RpClump tests PASSED.\n");
}

static void test_visibility_plugins() {
    printf("[Test] Running CVisibilityPlugins tests...\n");

    CVisibilityPlugins::Initialise();

    RpClump clump;
    assert(CVisibilityPlugins::GetClumpAlpha(&clump) == 255);

    CVisibilityPlugins::SetClumpAlpha(&clump, 128);
    assert(CVisibilityPlugins::GetClumpAlpha(&clump) == 128);

    CVisibilityPlugins::SetClumpAlpha(&clump, 64);
    assert(CVisibilityPlugins::GetClumpAlpha(&clump) == 64);

    CVisibilityPlugins::Shutdown();
    printf("[Test] CVisibilityPlugins tests PASSED.\n");
}

int main() {
    printf("========================================\n");
    printf("    Running RenderWare Unit Tests       \n");
    printf("========================================\n");

    test_raster();
    test_texture();
    test_material();
    test_geometry();
    test_atomic_and_clump();
    test_visibility_plugins();

    printf("========================================\n");
    printf("  ALL RENDERWARE TESTS PASSED!          \n");
    printf("========================================\n");
    return 0;
}
