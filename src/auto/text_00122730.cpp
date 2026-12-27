/* 2 functions from 0x00122730 to 0x001236A0, found by Ghidra. */
#include "common.h"
#include "asm_helpers.h"

struct Vec4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    Vec4() { x = y = z = 0.0f; w = 1.0f; }
    Vec4(f32 a, f32 b, f32 c) { x = a; y = b; z = c; w = 1.0f; }
};

void func_00030AC0(float *out, float *v, float *m);

static __forceinline float DistSq_00122730(const float *a, const float *b)
{
    float dx = b[0] - a[0];
    float dy = b[1] - a[1];
    float dz = b[2] - a[2];
    return dx * dx + dy * dy + dz * dz;
}

struct S_00122810_V4 {
    float x, y, z, w;
};
struct S_00122810_V3 {
    float x, y, z, w;
    S_00122810_V3() { z = 0; y = 0; x = 0; }
    explicit S_00122810_V3(float a) { w = a; }
    S_00122810_V3(float a, float b, float c) { x = a; y = b; z = c; }
    S_00122810_V3 operator+(const S_00122810_V3 &o) const { return S_00122810_V3(x + o.x, y + o.y, z + o.z); }
    S_00122810_V3 operator-(const S_00122810_V3 &o) const { return S_00122810_V3(x - o.x, y - o.y, z - o.z); }
    S_00122810_V3 operator*(float s) const { return S_00122810_V3(x * s, y * s, z * s); }
};
struct S_00122810_Box {
    S_00122810_V4 min;
    S_00122810_V4 max;
};
void func_0011F4B0(float *out, S_00122810_V4 *pos, float *m);
__declspec(noinline) void func_0011F540(S_00122810_V3 *out, S_00122810_V4 pos, float *m) { S_00122810_V3 r; r.w=1.0f; func_0011F4B0(&r.x, &pos, m); *out=r; }
extern float D_002755E8;
extern float D_00275544;
static __forceinline float DotAxis_00122810(float x, float y, float z, const S_00122810_V3 &n) { return x*n.x + y*n.y + z*n.z; }
__declspec(noinline) void func_0011EFA0(float *out, float *in) { AsmVec3Normalize(out, in); }
__declspec(noinline) S_00122810_V3 func_0001E9B0(const S_00122810_V3 &a, const S_00122810_V3 &b) { S_00122810_V3 r(a.x*b.x, a.y*b.y, a.z*b.z); r.w=1.0f; return r; }
static __forceinline float Dot_00122810(const S_00122810_V3 &a, const S_00122810_V3 &b)
{
    float y = a.y * b.y;
    float xy = a.x * b.x + y;
    return xy + a.z * b.z;
}
#pragma optimize("", on)
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
static __forceinline void AbsStore_00122810(float *out, volatile float f)
{
    _ReadWriteBarrier();
    *(int *)out = *(volatile int *)&f & 0x7fffffff;
    _ReadWriteBarrier();
}
static __forceinline float AxisDot_00122810(float x, float y, float z, const S_00122810_V3 &n)
{
    float a = x * n.x;
    _ReadWriteBarrier();
    float b = y * n.y;
    _ReadWriteBarrier();
    float c = z * n.z;
    return a + b + c;
}
static __forceinline float Fabs_00122810(volatile float f)
{
    _ReadWriteBarrier();
    int result = *(volatile int *)&f & 0x7fffffff;
    _ReadWriteBarrier();
    return *(float *)&result;
}

int func_00122730(float *p1, float r1, float *m1, float *p2, float r2, float *m2)
{
    Vec4 a;
    Vec4 b;
    float *q2;
    float *q1;

    if (m1 != 0) {
        q1 = &a.x;
        func_00030AC0(&a.x, p1, m1);
    } else {
        q1 = p1;
    }
    if (m2 != 0) {
        q2 = &b.x;
        func_00030AC0(&b.x, p2, m2);
    } else {
        q2 = p2;
    }
    float sum = r1 + r2;
    Vec4 d(q2[0] - q1[0], q2[1] - q1[1], q2[2] - q1[2]);
    if (d.x * d.x + d.y * d.y + d.z * d.z <= sum * sum) {
        return 1;
    }
    return 0;
}

#pragma optimize("", on)
int func_00122810(float *p, float *half, S_00122810_Box *box, float eps, float unused, float *m)
{
    S_00122810_V3 a;
    S_00122810_V3 b;

    func_0011F540(&a, box->min, m);
    func_0011F540(&b, box->max, m);
    a.x -= p[0];
    a.y -= p[1];
    a.z -= p[2];
    b.x -= p[0];
    b.y -= p[1];
    b.z -= p[2];
    S_00122810_V3 c = (b + a) * D_002755E8;
    S_00122810_V3 h = c - a;
    if (AsmAbsF(h.x) + half[0] + eps < AsmAbsF(c.x)) {
        return 0;
    }
    if (AsmAbsF(h.y) + half[1] + eps < AsmAbsF(c.y)) {
        return 0;
    }
    if (AsmAbsF(h.z) + half[2] + eps < AsmAbsF(c.z)) {
        return 0;
    }
    const S_00122810_V3 x(half[0], 0.0f, 0.0f);
    const S_00122810_V3 y(0.0f, half[1], 0.0f);
    const S_00122810_V3 z(0.0f, 0.0f, half[2]);
    Vec4 unit;
    {
        S_00122810_V3 direction = b - a;
        direction.w = 1.0f;
        func_0011EFA0(&unit.x, &direction.x);
    }
    float rx, ry, rz, rh;
    S_00122810_V3 n;
    n.w = 1.0f;
    {
    n.x = -unit.z; n.y = 0; n.z = unit.x;
    func_0011EFA0(&n.x, &n.x);
    float distance;
    distance = AsmAbsF(Dot_00122810(n, c));
    rx = AsmAbsF(Dot_00122810(x, n));
    ry = AsmAbsF(Dot_00122810(y, n));
    rz = AsmAbsF(Dot_00122810(z, n));
    rh = AsmAbsF(Dot_00122810(n, h));
    float radius = rz + ry;
    radius += rx;
    radius += rh;
    radius += eps;
    if (radius < distance) return 0;
    }
    {
    n.x = unit.y; n.y = -unit.x; n.z = 0;
    func_0011EFA0(&n.x, &n.x);
    float distance;
    distance = AsmAbsF(Dot_00122810(n, c));
    rx = AsmAbsF(Dot_00122810(x, n));
    ry = AsmAbsF(Dot_00122810(y, n));
    rz = AsmAbsF(Dot_00122810(z, n));
    rh = AsmAbsF(Dot_00122810(n, h));
    float radius = rz + ry;
    radius += rx;
    radius += rh;
    radius += eps;
    if (radius < distance) return 0;
    }
    {
    n.x = 0; n.y = unit.z; n.z = -unit.y;
    func_0011EFA0(&n.x, &n.x);
    float distance;
    distance = AsmAbsF(Dot_00122810(n, c));
    rx = AsmAbsF(Dot_00122810(x, n));
    ry = AsmAbsF(Dot_00122810(y, n));
    rz = AsmAbsF(Dot_00122810(z, n));
    rh = AsmAbsF(Dot_00122810(n, h));
    float radius = rz + ry;
    radius += rx;
    radius += rh;
    radius += eps;
    if (radius < distance) return 0;
    }
    S_00122810_V3 da(1.0f), db(1.0f);
    da.x = AsmAbsF(half[0])-AsmAbsF(a.x);
    da.y = AsmAbsF(half[1])-AsmAbsF(a.y);
    da.z = AsmAbsF(half[2])-AsmAbsF(a.z);
    db.x = AsmAbsF(half[0])-AsmAbsF(b.x);
    db.y = AsmAbsF(half[1])-AsmAbsF(b.y);
    db.z = AsmAbsF(half[2])-AsmAbsF(b.z);
    da = func_0001E9B0(da, da);
    db = func_0001E9B0(db, db);
    {
    if (da.x + da.y < db.x + db.y) {
        n.x = a.x < 0.0f ? -da.x : da.x;
        n.y = a.y < 0.0f ? -da.y : da.y;
    } else {
        n.x = b.x < 0.0f ? -db.x : db.x;
        n.y = b.y < 0.0f ? -db.y : db.y;
    }
    n.z = 0;
    func_0011EFA0(&n.x, &n.x);
    float distance;
    distance = AsmAbsF(Dot_00122810(n, c));
    rx = AsmAbsF(Dot_00122810(x, n));
    ry = AsmAbsF(Dot_00122810(y, n));
    rz = AsmAbsF(Dot_00122810(z, n));
    rh = AsmAbsF(Dot_00122810(n, h));
    float radius = rz + ry;
    radius += rx;
    radius += rh;
    radius += eps;
    if (radius < distance) return 0;
    }
    {
    if (da.x + da.z < db.x + db.z) {
        n.x = a.x < 0.0f ? -da.x : da.x;
        n.z = a.z < 0.0f ? -da.z : da.z;
    } else {
        n.x = b.x < 0.0f ? -db.x : db.x;
        n.z = b.z < 0.0f ? -db.z : db.z;
    }
    n.y = 0;
    func_0011EFA0(&n.x, &n.x);
    float distance;
    distance = AsmAbsF(Dot_00122810(n, c));
    rx = AsmAbsF(Dot_00122810(x, n));
    ry = AsmAbsF(Dot_00122810(y, n));
    rz = AsmAbsF(Dot_00122810(z, n));
    rh = AsmAbsF(Dot_00122810(n, h));
    float radius = rz + ry;
    radius += rx;
    radius += rh;
    radius += eps;
    if (radius < distance) return 0;
    }
    {
    if (da.y + da.z < db.y + db.z) {
        n.y = a.y < 0.0f ? -da.y : da.y;
        n.z = a.z < 0.0f ? -da.z : da.z;
    } else {
        n.y = b.y < 0.0f ? -db.y : db.y;
        n.z = b.z < 0.0f ? -db.z : db.z;
    }
    n.x = 0;
    func_0011EFA0(&n.x, &n.x);
    float distance;
    distance = AsmAbsF(Dot_00122810(n, c));
    rx = AsmAbsF(Dot_00122810(x, n));
    ry = AsmAbsF(Dot_00122810(y, n));
    rz = AsmAbsF(Dot_00122810(z, n));
    rh = AsmAbsF(Dot_00122810(n, h));
    float radius = rz + ry;
    radius += rx;
    radius += rh;
    radius += eps;
    if (radius < distance) return 0;
    }
    return 1;
}
