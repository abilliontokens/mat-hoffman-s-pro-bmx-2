/* 1 function from 0x001AA270 to 0x001AB670, found by Ghidra. */
#include "common.h"
#include "asm_helpers.h"
#include <xmmintrin.h>

extern float D_00276278;
extern float D_002755F4;
extern float D_00275544;
extern float D_00275460;
struct V4_001AA270;
/* The four floats from D_002AA248 through D_002AA254 form (0, 0, 0, 1). */
extern V4_001AA270 D_002AA248;

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

struct V4_001AA270 {
    float x, y, z, w;
    V4_001AA270() { x = y = z = 0.0f; w = 1.0f; }
         explicit V4_001AA270(int) {}

    V4_001AA270(float a,float b,float c) { x=a; y=b; z=c; w=1.0f; }
    __forceinline V4_001AA270 Scaled(double s) const { double c=z; return V4_001AA270(x*s, y*s, c*s); }
        V4_001AA270(float a,float b,float c,float d) : x(a), y(b), z(c), w(d) {}
    __forceinline V4_001AA270 PlusValue(V4_001AA270 b) const { double ax=x; double ay=y; double az=z; return V4_001AA270(ax+b.x, ay+b.y, az+b.z); }
    __forceinline V4_001AA270 operator*(double s) const { double a=x; double b=y; double c=z; return V4_001AA270(a*s, b*s, c*s); }
    __forceinline V4_001AA270 MulR(const float &s) const { return V4_001AA270(x*s, y*s, z*s); }
    __forceinline V4_001AA270 &operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    __forceinline const V4_001AA270 &CopyTo(V4_001AA270 &out) const { out = *this; return *this; }
    __forceinline V4_001AA270 &Set(const V4_001AA270 &v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
    __forceinline V4_001AA270 &Assign(V4_001AA270 v) { *this = v; return *this; }
    __forceinline V4_001AA270 AssignValue(const V4_001AA270 &v) { *this = v; return *this; }
    __forceinline V4_001AA270 &SetScaled(const V4_001AA270 &v, double s) { return *this = v * s; }
    __forceinline V4_001AA270 ScaledTo(double s, V4_001AA270 *out) const { V4_001AA270 r(x*s, y*s, z*s); *out = r; return r; }
     __forceinline V4_001AA270 operator-() const { return V4_001AA270(-x, -y, -z); }
        __forceinline V4_001AA270 ScaleFloat(float s) const { return V4_001AA270(s*x, s*y, s*z); }
     __forceinline V4_001AA270 operator+(const V4_001AA270 &b) const { return V4_001AA270(x+b.x, y+b.y, z+b.z); }
    /* sums that read their right, or their left, operand first */
    __forceinline V4_001AA270 PlusRight(const V4_001AA270 &b) const { double bx=b.x; double by=b.y; double bz=b.z; return V4_001AA270(bx+x, by+y, bz+z); }
    __forceinline V4_001AA270 PlusLeft(const V4_001AA270 &b) const { double ax=x; double ay=y; double az=z; return V4_001AA270(ax+b.x, ay+b.y, az+b.z); }
    __forceinline V4_001AA270 operator-(const V4_001AA270 &b) const { return V4_001AA270(x-b.x, y-b.y, z-b.z); }
};

inline V4_001AA270 operator*(double s, const V4_001AA270 &v)
{
    return V4_001AA270(s * v.x, s * v.y, s * v.z);
}

/* keeps a copy of v in out and passes it on */
static __forceinline V4_001AA270 Keep_001AA270(V4_001AA270 &out, V4_001AA270 v) { out = v; return v; }
/* these small callees are defined here so that their callers see they don't keep an address */
__declspec(noinline) void func_00030A30(V4_001AA270 *out, V4_001AA270 v, void *matrix)
{
    float *m = (float *)matrix;
    V4_001AA270 r(0);
    r.x = v.y * m[4] + v.z * m[8] + v.x * m[0];
    r.y = v.x * m[1] + (v.y * m[5] + v.z * m[9]);
    r.z = v.y * m[6] + v.z * m[10] + v.x * m[2];
    r.w = 1.0f;
    *out = r;
}
__declspec(noinline) void func_00030AC0(V4_001AA270 *out, V4_001AA270 *a, void *m) { AsmTransformPoint((float *)out, (float *)a, (float *)m); }
__declspec(noinline) inline V4_001AA270 func_000267F0(V4_001AA270 *v, void *matrix)
{
    float *m = (float *)matrix;
    V4_001AA270 r(0);
    r.x = m[1] * v->y + m[2] * v->z + m[0] * v->x;
    r.y = m[5] * v->y + m[4] * v->x + m[6] * v->z;
    r.z = m[9] * v->y + m[8] * v->x + m[10] * v->z;
    r.w = 1.0f;
    return r;
}


struct Xf_001AA270 {
 V4_001AA270 func_00198040(V4_001AA270 *v);
 V4_001AA270 func_00197EC0(V4_001AA270 *v);
};
 struct Body_001AA270 {
  char pad0[0x6c];
  V4_001AA270 f6c;
  __forceinline V4_001AA270 Velocity() const { return f6c; }

 void func_00030B20(V4_001AA270 v);
 void func_00030B90(V4_001AA270 v);
 void func_00171BA0(V4_001AA270 v);
 void func_00171D00(V4_001AA270 v);
};
V4_001AA270 *func_000110B0(V4_001AA270 *a, V4_001AA270 *b);
/* the caller must see that these don't keep the address */
/* written through a local: the caller expects ecx and edx not to survive this call */
__declspec(noinline) V4_001AA270 func_000110B0(V4_001AA270 *a)
{
    V4_001AA270 r(0);
    r.x = -a->x;
    r.y = -a->y;
    r.z = -a->z;
    r.w = 1.0f;
    return r;
}

struct C_001AA270 {
    char pad0[0x24];
    void *f24;
    char pad28[0x58 - 0x28];
    int f58;
    char pad5c[0x68 - 0x5c];
    int f68;
    char pad6c[0xbc - 0x6c];
    float fbc;
    float fc0;
    float fc4;
    char padc8[0x114 - 0xc8];
    float f114, f118, f11c;
    float f120;
    float f124, f128, f12c;
    int func_001AA270(float depth, V4_001AA270 normal, V4_001AA270 point, void *other, int mask);
          void func_001A96D0(void *body, V4_001AA270 impulse, V4_001AA270 point, float scale);
};




int C_001AA270::func_001AA270(float depth, V4_001AA270 normal, V4_001AA270 point, void *other, int mask)
{
    V4_001AA270 n0, localMoment, v2, t1, moment(0);
    moment.x = moment.y = moment.z = 0.0f;
    /* Both bodies use w = 1. Keeping the two stores in the source gives
       moment its original stack slot. The optimizer emits a single store. */
    if (other) {
        moment.w = 1.0f;
    } else {
        moment.w = 1.0f;
    }
    V4_001AA270 out1, imp, t0_, v1, out2, depthVel, r1, n1, r0, t2_, v3, v0, depthMoment;
    /* The bounce factor and each subsequent impulse scale share this local. */
    float scale;
    if (other) scale = *(float*)((char*)other + 0x210) > D_00276278 ? 0.25f : fc4;
    else scale = normal.y > D_002755F4 ? fc0 : fbc;
    if (f58) {
        out1 = D_002AA248;
        imp = out1;
    } else {
        func_00030A30(&out1, point - *(V4_001AA270*)&f114, (char*)*(void**)((char*)f24 + 0x22c) + 0xf0);
        if (other) {
            func_00030AC0(&t0_, (V4_001AA270*)((char*)other + 0x190), (char*)*(void**)((char*)other + 0x22c) + 0xf0);
            func_00030A30(&imp, point - t0_, (char*)*(void**)((char*)other + 0x22c) + 0xf0);
        }
    }

    float mass = *(float*)((char*)f24 + 0x214);
    func_00030A30(&depthVel, normal, (char*)*(void**)((char*)f24 + 0x22c) + 0xf0);
    AsmVec3Cross(&localMoment.x, &out1.x, &depthVel.x);
    n0 = func_000267F0(&localMoment, (char*)f24 + 0xf0);
    AsmVec3Cross(&v2.x, &n0.x, &out1.x);
    float dx = v2.x * depthVel.x;
    float dxy = dx + v2.y * depthVel.y;
    float denom = dxy + v2.z * depthVel.z;

    float mass1, denom1;
    if (other) {
        mass1 = *(float*)((char*)other + 0x214);
        func_00030A30(&r1, normal, (char*)*(void**)((char*)other + 0x22c) + 0xf0);
        AsmVec3Cross(&moment.x, &imp.x, &r1.x);
        t1 = func_000267F0(&moment, (char*)other + 0xf0);
        AsmVec3Cross(&v2.x, &t1.x, &imp.x);
        float d1x = v2.x * r1.x;
        float d1xy = d1x + v2.y * r1.y;
        denom1 = d1xy + v2.z * r1.z;
    } else {
        r1 = D_002AA248;
        mass1 = 0;
        denom1 = 0.0f;
    }

    float inv = D_00275460 / (mass1 + denom1 + denom + mass);
    float doty = normal.y * f128;
    float dotxy = normal.x * f124 + doty;
    float dot = dotxy + normal.z * f12c;

    if (dot < D_00275544) {
        V4_001AA270 product(0);
        if (!(*(int*)((char*)f24 + 0x204) & mask)) {
            scale = -((scale + D_00275460)*dot * inv);
            product = normal.ScaleFloat(scale);
            n1 = product;
            ((Body_001AA270*)f24)->func_00030B20(n1.ScaleFloat(*(float*)((char*)f24 + 0x214)));
            r0 = ((Xf_001AA270*)*(void**)((char*)f24 + 0x22c))->func_00198040(&n1);
            AsmVec3Cross(&t2_.x, &out1.x, &r0.x);
            product = func_000267F0(&t2_, (char*)f24 + 0xf0);
            if (f68) {
                product.x = 0;
                product.z = 0;
            }
            ((Body_001AA270*)f24)->func_00030B90(product.ScaleFloat(*(float*)((char*)this + 0xb4)));
        }
        if (other && *(int*)((char*)this + 0x54) && !(*(int*)((char*)this + 0x7c) & *(int*)((char*)other + 0x204))) {
            V4_001AA270 linear((-n1).ScaleFloat(*(float*)((char*)other + 0x214)));
            ((Body_001AA270*)other)->func_00030B20(linear);
            r0 = ((Xf_001AA270*)*(void**)((char*)other + 0x22c))->func_00198040(&n1);
            AsmVec3Cross(&t2_.x, &imp.x, &r0.x);
            product = func_000267F0(&t2_, (char*)other + 0xf0);
            if (f68) {
                product.x = 0;
                product.z = 0;
            }
            ((Body_001AA270*)other)->func_00030B90(product.ScaleFloat(-*(float*)((char*)this + 0xb4)));
        }
    }

    if (!(*(int*)((char*)f24 + 0x204) & mask)) {
        V4_001AA270 impulse(0);
        float sy, sxy, speed;
        if (*(int*)((char*)this + 0x70)) {
            sy = normal.y * *(float*)((char*)f24 + 0x134);
            sxy = normal.x * *(float*)((char*)f24 + 0x130) + sy;
            speed = sxy + normal.z * *(float*)((char*)f24 + 0x138);
            if (speed < D_00275544) {
                scale = -speed * *(float*)((char*)this + 0x9c);
                func_001A96D0(f24, impulse = normal.ScaleFloat(scale), point, *(float*)((char*)this + 0xb8));
                if (other && *(int*)((char*)this + 0x54) && !(*(int*)((char*)this + 0x7c) & *(int*)((char*)other + 0x204)))
                    func_001A96D0(other, func_000110B0(&impulse), point, *(float*)((char*)this + 0xb8));
            }
        } else {
            v1 = func_000267F0((V4_001AA270*)((char*)f24 + 0x140), (char*)f24 + 0xf0);
            AsmVec3Cross(&out2.x, &v1.x, &out1.x);
            impulse = ((Xf_001AA270*)*(void**)((char*)f24 + 0x22c))->func_00197EC0(&out2);
            V4_001AA270 own = impulse.PlusRight(((V4_001AA270*)((char*)f24 + 0x130))->ScaleFloat(*(float*)((char*)f24 + 0x214)));
            if (other) {
                AsmVec3Cross(&out2.x, (float*)((char*)other + 0x7c), &imp.x);
                impulse = ((Xf_001AA270*)*(void**)((char*)other + 0x22c))->func_00197EC0(&out2);
                V4_001AA270 otherVel = ((Body_001AA270*)other)->f6c;
                /* Widening x and adding z in this order preserves the x87 load order. */
                const V4_001AA270 &s = impulse;
                double ix = impulse.x;
                impulse = V4_001AA270(ix + otherVel.x, s.y + otherVel.y, otherVel.z + impulse.z);
            } else {
                impulse = D_002AA248;
            }
            V4_001AA270 relative = own - impulse;
            sy = relative.y * normal.y;
            sxy = relative.x * normal.x + sy;
            speed = sxy + relative.z * normal.z;
            if (speed < D_00275544) {
                scale = -speed * *(float*)((char*)this + 0x9c)*inv;
                func_001A96D0(f24, impulse = normal.ScaleFloat(scale), point, *(float*)((char*)this + 0xb8));
                if (other && *(int*)((char*)this + 0x54))
                    func_001A96D0(other, func_000110B0(&impulse), point, *(float*)((char*)this + 0xb8));
            }
        }
        if (!*(int*)((char*)this + 0x60)) goto finished;
    }
    else goto finished;

    if (depth > D_00275544) {
        V4_001AA270 spin(0);
        scale = inv * depth;
        spin = normal.ScaleFloat(scale);
        v3 = spin;
        ((Body_001AA270*)f24)->func_00171BA0(v3.ScaleFloat(*(float*)((char*)this + 0xd0)).ScaleFloat(*(float*)((char*)f24 + 0x214)));
        v0 = ((Xf_001AA270*)*(void**)((char*)f24 + 0x22c))->func_00198040(&v3);
        AsmVec3Cross(&depthMoment.x, &out1.x, &v0.x);
        spin = func_000267F0(&depthMoment, (char*)f24 + 0xf0);
        spin *= *(float*)((char*)this + 0xd4);
        if (f68) {
            spin.x = 0;
            spin.z = 0;
        }
        ((Body_001AA270*)f24)->func_00171D00(spin);
    }
finished:
    return 1;
}
