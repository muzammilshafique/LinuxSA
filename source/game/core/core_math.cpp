#include "core_math.h"
#include "CVector.h"
#include "CMatrix.h"
#include "CQuaternion.h"
#include "game_native.h"
#include <cstdio>

// Static trampolines for CVector
static void wrap_CVector_Normalise(CVector *self) {
    self->Normalise();
}

static float wrap_CVector_NormaliseAndMag(CVector *self) {
    return self->NormaliseAndMag();
}

static void wrap_CVector_FromMultiply(CVector *self, const CMatrix *mat, const CVector *vec) {
    self->FromMultiply(*mat, *vec);
}

static void wrap_CVector_FromMultiply3X3(CVector *self, const CMatrix *mat, const CVector *vec) {
    self->FromMultiply3X3(*mat, *vec);
}

// Static trampolines for CMatrix
static void wrap_CMatrix_SetUnity(CMatrix *self) {
    self->SetUnity();
}

static void wrap_CMatrix_ResetOrientation(CMatrix *self) {
    self->ResetOrientation();
}

static void wrap_CMatrix_SetScale1(CMatrix *self, float s) {
    self->SetScale(s);
}

static void wrap_CMatrix_SetScale3(CMatrix *self, float x, float y, float z) {
    self->SetScale(x, y, z);
}

static void wrap_CMatrix_SetTranslate(CMatrix *self, float x, float y, float z) {
    self->SetTranslate(x, y, z);
}

static void wrap_CMatrix_SetTranslateOnly(CMatrix *self, float x, float y, float z) {
    self->SetTranslateOnly(x, y, z);
}

static void wrap_CMatrix_CopyOnlyMatrix(CMatrix *self, const CMatrix *other) {
    self->CopyOnlyMatrix(*other);
}

static void wrap_CMatrix_Update(CMatrix *self) {
    self->Update();
}

static void wrap_CMatrix_Reorthogonalise(CMatrix *self) {
    self->Reorthogonalise();
}

static CMatrix* wrap_CMatrix_OpAddAssign(CMatrix *self, const CMatrix *rhs) {
    *self += *rhs;
    return self;
}

static CMatrix* wrap_CMatrix_OpAssign(CMatrix *self, const CMatrix *rhs) {
    *self = *rhs;
    return self;
}

// Static trampolines for CQuaternion
static void wrap_CQuaternion_Set(CQuaternion *self, float x, float y, float z) {
    self->Set(x, y, z);
}

struct HookEntry {
    const char *symbol;
    uintptr_t func;
};

static const HookEntry s_coreMathHooks[] = {
    // CVector
    {"_ZN7CVector9NormaliseEv", (uintptr_t)wrap_CVector_Normalise},
    {"_ZN7CVector15NormaliseAndMagEv", (uintptr_t)wrap_CVector_NormaliseAndMag},
    {"_ZN7CVector12FromMultiplyERK7CMatrixRKS_", (uintptr_t)wrap_CVector_FromMultiply},
    {"_ZN7CVector15FromMultiply3X3ERK7CMatrixRKS_", (uintptr_t)wrap_CVector_FromMultiply3X3},

    // CMatrix basic operations (bone rotations/slerps are handled in guest ARM64)
    {"_ZN7CMatrix8SetUnityEv", (uintptr_t)wrap_CMatrix_SetUnity},
    {"_ZN7CMatrix16ResetOrientationEv", (uintptr_t)wrap_CMatrix_ResetOrientation},
    {"_ZN7CMatrix8SetScaleEf", (uintptr_t)wrap_CMatrix_SetScale1},
    {"_ZN7CMatrix8SetScaleEfff", (uintptr_t)wrap_CMatrix_SetScale3},
    {"_ZN7CMatrix12SetTranslateEfff", (uintptr_t)wrap_CMatrix_SetTranslate},
    {"_ZN7CMatrix16SetTranslateOnlyEfff", (uintptr_t)wrap_CMatrix_SetTranslateOnly},
    {"_ZN7CMatrix14CopyOnlyMatrixERKS_", (uintptr_t)wrap_CMatrix_CopyOnlyMatrix},
    {"_ZN7CMatrix6UpdateEv", (uintptr_t)wrap_CMatrix_Update},
    {"_ZN7CMatrix15ReorthogonaliseEv", (uintptr_t)wrap_CMatrix_Reorthogonalise},
    {"_ZN7CMatrixpLERKS_", (uintptr_t)wrap_CMatrix_OpAddAssign},
    {"_ZN7CMatrixaSERKS_", (uintptr_t)wrap_CMatrix_OpAssign},

    // CQuaternion
    {"_ZN11CQuaternion3SetEfff", (uintptr_t)wrap_CQuaternion_Set},
};

void core_math_install(void) {
    size_t hooked = 0;
    for (size_t i = 0; i < sizeof(s_coreMathHooks) / sizeof(s_coreMathHooks[0]); i++) {
        if (game_native_hook(s_coreMathHooks[i].symbol, s_coreMathHooks[i].func)) {
            hooked++;
        }
    }
    printf("[Native::CoreMath] Successfully installed %zu native math hooks.\n", hooked);
}
