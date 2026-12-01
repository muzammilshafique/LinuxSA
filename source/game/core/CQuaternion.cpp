#include "CQuaternion.h"
#include <cmath>

void CQuaternion::Set(float eulerX, float eulerY, float eulerZ) {
    float sx, cx, sy, cy, sz, cz;
    sincosf(eulerX * 0.5f, &sx, &cx);
    sincosf(eulerY * 0.5f, &sy, &cy);
    sincosf(eulerZ * 0.5f, &sz, &cz);

    x = sx * cy * cz - cx * sy * sz;
    y = cx * sy * cz + sx * cy * sz;
    z = cx * cy * sz - sx * sy * cz;
    w = cx * cy * cz + sx * sy * sz;
}

void CQuaternion::Multiply(const CQuaternion &a, const CQuaternion &b) {
    x = b.w * a.x + b.x * a.w + b.y * a.z - b.z * a.y;
    y = b.w * a.y - b.x * a.z + b.y * a.w + b.z * a.x;
    z = b.w * a.z + b.x * a.y - b.y * a.x + b.z * a.w;
    w = b.w * a.w - b.x * a.x - b.y * a.y - b.z * a.z;
}

void CQuaternion::Slerp(const CQuaternion &from, const CQuaternion &to, float t) {
    float cosTheta = from.x * to.x + from.y * to.y + from.z * to.z + from.w * to.w;
    float targetX = to.x;
    float targetY = to.y;
    float targetZ = to.z;
    float targetW = to.w;

    if (cosTheta < 0.0f) {
        cosTheta = -cosTheta;
        targetX = -targetX;
        targetY = -targetY;
        targetZ = -targetZ;
        targetW = -targetW;
    }

    float scale0, scale1;
    if ((1.0f - cosTheta) > 0.001f) {
        float theta = std::acos(cosTheta);
        float sinTheta = std::sin(theta);
        scale0 = std::sin((1.0f - t) * theta) / sinTheta;
        scale1 = std::sin(t * theta) / sinTheta;
    } else {
        scale0 = 1.0f - t;
        scale1 = t;
    }

    x = scale0 * from.x + scale1 * targetX;
    y = scale0 * from.y + scale1 * targetY;
    z = scale0 * from.z + scale1 * targetZ;
    w = scale0 * from.w + scale1 * targetW;
}

void CQuaternion::Slerp(const CQuaternion &from, const CQuaternion &to, float t, float spin, float theta) {
    (void)spin;
    (void)theta;
    Slerp(from, to, t);
}
