#pragma once

#include "CVector.h"
#include <cmath>

struct RwV3d {
    float x;
    float y;
    float z;
};

struct RwMatrixTag {
    RwV3d right;
    unsigned int flags;
    RwV3d up;
    unsigned int pad1;
    RwV3d at;
    unsigned int pad2;
    RwV3d pos;
    unsigned int pad3;
};

class CQuaternion;

class CMatrix {
public:
    RwV3d right;
    float flags;
    RwV3d forward;
    float pad1;
    RwV3d up;
    float pad2;
    RwV3d pos;
    float pad3;

    RwMatrixTag *m_pAttachMatrix;
    bool m_bOwnsAttachedMatrix;
    char m_pad[7];

    CMatrix();
    CMatrix(const CMatrix &other);
    CMatrix(RwMatrixTag *rwMat, bool bOwns);
    ~CMatrix();

    void SetUnity();
    void ResetOrientation();
    void SetScale(float s);
    void SetScale(float x, float y, float z);
    void SetTranslate(float x, float y, float z);
    void SetTranslateOnly(float x, float y, float z);
    void SetRotateXOnly(float angle);
    void SetRotateYOnly(float angle);
    void SetRotateZOnly(float angle);
    void SetRotateX(float angle);
    void SetRotateY(float angle);
    void SetRotateZ(float angle);
    void RotateX(float angle);
    void RotateY(float angle);
    void RotateZ(float angle);
    void SetRotate(float x, float y, float z);
    void Rotate(float x, float y, float z);

    void Attach(RwMatrixTag *rwMat, bool bOwns);
    void AttachRW(RwMatrixTag *rwMat, bool bOwns);
    void Detach();
    void CopyOnlyMatrix(const CMatrix &other);
    void Update();
    void Reorthogonalise();

    CMatrix& operator=(const CMatrix &rhs);
    CMatrix& operator+=(const CMatrix &rhs);
    CMatrix& operator*=(const CMatrix &rhs);
};

CMatrix operator*(const CMatrix &a, const CMatrix &b);
CVector operator*(const CMatrix &m, const CVector &v);
