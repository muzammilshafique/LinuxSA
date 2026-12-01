#include <cassert>
#include <cmath>
#include <cstdio>
#include "core/CVector.h"
#include "core/CVector2D.h"
#include "core/CMatrix.h"
#include "core/CQuaternion.h"

static bool approx_equal(float a, float b, float eps = 0.0001f) {
    return std::fabs(a - b) <= eps;
}

static void test_vector() {
    CVector v(3.0f, 4.0f, 0.0f);
    assert(approx_equal(v.Magnitude(), 5.0f));
    assert(approx_equal(v.MagnitudeSqr(), 25.0f));

    float mag = v.NormaliseAndMag();
    assert(approx_equal(mag, 5.0f));
    assert(approx_equal(v.x, 0.6f));
    assert(approx_equal(v.y, 0.8f));
    assert(approx_equal(v.z, 0.0f));
    assert(approx_equal(v.Magnitude(), 1.0f));

    CVector a(1.0f, 0.0f, 0.0f);
    CVector b(0.0f, 1.0f, 0.0f);
    CVector cross = CrossProduct(a, b);
    assert(approx_equal(cross.x, 0.0f));
    assert(approx_equal(cross.y, 0.0f));
    assert(approx_equal(cross.z, 1.0f));

    assert(approx_equal(DotProduct(a, b), 0.0f));
    assert(approx_equal(DotProduct(a, a), 1.0f));

    CVector2D v2d(3.0f, 4.0f);
    assert(approx_equal(v2d.Magnitude(), 5.0f));
    v2d.Normalise();
    assert(approx_equal(v2d.Magnitude(), 1.0f));

    printf("[PASS] test_vector\n");
}

static void test_matrix() {
    CMatrix m;
    m.SetUnity();
    assert(approx_equal(m.right.x, 1.0f) && approx_equal(m.right.y, 0.0f) && approx_equal(m.right.z, 0.0f));
    assert(approx_equal(m.forward.x, 0.0f) && approx_equal(m.forward.y, 1.0f) && approx_equal(m.forward.z, 0.0f));
    assert(approx_equal(m.up.x, 0.0f) && approx_equal(m.up.y, 0.0f) && approx_equal(m.up.z, 1.0f));
    assert(approx_equal(m.pos.x, 0.0f) && approx_equal(m.pos.y, 0.0f) && approx_equal(m.pos.z, 0.0f));

    m.SetTranslate(10.0f, 20.0f, 30.0f);
    assert(approx_equal(m.pos.x, 10.0f) && approx_equal(m.pos.y, 20.0f) && approx_equal(m.pos.z, 30.0f));

    // Test vector transformation
    CVector local(1.0f, 2.0f, 3.0f);
    CVector world = m * local;
    assert(approx_equal(world.x, 11.0f));
    assert(approx_equal(world.y, 22.0f));
    assert(approx_equal(world.z, 33.0f));

    // Test rotation 90 degrees around Z axis (pi / 2)
    CMatrix rotZ;
    rotZ.SetRotateZ(M_PI / 2.0f);
    CVector rotated = rotZ * CVector(1.0f, 0.0f, 0.0f);
    assert(approx_equal(rotated.x, 0.0f));
    assert(approx_equal(rotated.y, 1.0f));
    assert(approx_equal(rotated.z, 0.0f));

    // Test matrix multiplication
    CMatrix combined = m * rotZ;
    CVector combResult = combined * CVector(1.0f, 0.0f, 0.0f);
    assert(approx_equal(combResult.x, 10.0f));
    assert(approx_equal(combResult.y, 21.0f));
    assert(approx_equal(combResult.z, 30.0f));

    // Test Reorthogonalise
    m.Reorthogonalise();
    assert(approx_equal(DotProduct(CVector(m.right.x, m.right.y, m.right.z), CVector(m.forward.x, m.forward.y, m.forward.z)), 0.0f));

    printf("[PASS] test_matrix\n");
}

static void test_quaternion() {
    CQuaternion q;
    q.Set(0.0f, 0.0f, 0.0f);
    assert(approx_equal(q.w, 1.0f));
    assert(approx_equal(q.x, 0.0f));
    assert(approx_equal(q.y, 0.0f));
    assert(approx_equal(q.z, 0.0f));

    // Rotate 90 deg around Z
    CQuaternion qZ;
    qZ.Set(0.0f, 0.0f, M_PI / 2.0f);
    assert(approx_equal(qZ.w, std::cos(M_PI / 4.0f)));
    assert(approx_equal(qZ.z, std::sin(M_PI / 4.0f)));

    // Slerp test
    CQuaternion interpolated;
    interpolated.Slerp(q, qZ, 0.5f);
    assert(approx_equal(interpolated.z, std::sin(M_PI / 8.0f)));

    printf("[PASS] test_quaternion\n");
}

int main() {
    printf("[CoreMathTest] Running Core Math unit tests...\n");
    test_vector();
    test_matrix();
    test_quaternion();
    printf("[CoreMathTest] All tests PASSED successfully!\n");
    return 0;
}
