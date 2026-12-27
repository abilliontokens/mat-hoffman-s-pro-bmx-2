/* 2 functions from 0x0002CBC0 to 0x0002D730, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#include "asm_helpers.h"

struct V4_2D270 {
    float x, y, z, w;
    V4_2D270() { z = 0.0f; y = 0.0f; x = 0.0f; w = 1.0f; }
    V4_2D270(float a, float b, float c, float d) { x=a; y=b; z=c; w=d; }
    void operator+=(const V4_2D270 &b) { x=b.x+x; y=b.y+y; z=b.z+z; }
    V4_2D270 operator-(const V4_2D270 &b) const { return V4_2D270(x-b.x,y-b.y,z-b.z,1.0f); }
    V4_2D270 operator+(const V4_2D270 &b) const { return V4_2D270(b.x+x,b.y+y,b.z+z,1.0f); }
    V4_2D270 operator*(float s) const { return V4_2D270(s*x,s*y,s*z,1.0f); }
};

struct V3_2D270 { float x, y, z; };

/* a point (w = 1) from its three coordinates */
static __forceinline V4_2D270 Pt_2D270(const float &x, const float &y, const float &z)
{
    V4_2D270 v;
    v.x = x;
    v.y = y;
    v.z = z;
    return v;
}

struct S_2D270_Body {
    char pad0[0x238];
    float f238, f23c, f240;
    char pad244[0x268 - 0x244];
    float f268, f26c, f270, f274;
};

struct V4_2CBC0 {
    float x, y, z, w;
    V4_2CBC0() {}
    V4_2CBC0(float a, float b, float c, float d) { x=a; y=b; z=c; w=d; }
};
static __forceinline V4_2CBC0 Sub_2CBC0(const float *a, const V4_2CBC0 &b)
{
    return V4_2CBC0(a[0]-b.x, a[1]-b.y, a[2]-b.z, 1.0f);
}
static __forceinline V4_2CBC0 SubOld_2CBC0(const float *a, const V4_2CBC0 &b)
{
    V4_2CBC0 r; r.w=1.0f; r.x=a[0]-b.x; r.y=a[1]-b.y; r.z=a[2]-b.z; return r;
}
static __forceinline V4_2CBC0 SubRef_2CBC0(const float *a, const V4_2CBC0 &b)
{
    V4_2CBC0 r;
    r.x=a[0]-b.x; r.y=a[1]-b.y; r.z=a[2]-b.z; r.w=1.0f; return r;
}
static __forceinline V4_2CBC0 SubXYZ_2CBC0(const float *a, float x, float y, float z)
{
    return V4_2CBC0(a[0]-x, a[1]-y, a[2]-z, 1.0f);
}
static __forceinline V4_2CBC0 Scale_2CBC0(const float *a, float s)
{
    return V4_2CBC0(s*a[0], s*a[1], s*a[2], 1.0f);
}

struct S2CBC0_F1F4 { char pad0[0x2c]; int f2c; };

struct S2CBC0_Caps {
    char pad0[0xc];
    int fC;
    char pad10[0x20 - 0x10];
    float v20[3];
    char pad2c[0x30 - 0x2c];
    float v30[3];
    char pad3c[0x40 - 0x3c];
    float v40[3];
};

struct S2CBC0_F210 {
    char pad0[0x30];
    S2CBC0_Caps *f30;
    S2CBC0_Caps *f34;
    float mat38[4];
    float mat48[4];
    char pad58[0x78 - 0x58];
    float f78[1];
    float f7c[1];
};

struct S2CBC0_F5EC {
    void func_00025E50(float dt);
    float func_000260F0();
};

struct S2CBC0_F720 {
    char pad0[0x7c];
    void (*fn7c)(int a, S2CBC0_F720 *b, int c, int d);
    int f80;
};

struct S_2D270_230 {
    char pad0[0xf0];
    char f0f0[0x40];
    void func_0019AD60(int a, void *b);
    V4_2D270 *func_00197EC0(void *a, void *b);
    V4_2D270 func_00197EC0(void *b);
    V4_2CBC0 *func_00197F70(void *a, void *b);
    V4_2CBC0 func_00197F70(void *b);
};

struct S_2D270_Glob { char pad[0x248]; float f248; };
extern S_2D270_Glob *D_002A8490;

extern float D_00275544;
#include "asm_helpers.h"
static inline void func_00026340(void *a, void *b) { AsmVec3Normalize((float *)a, (const float *)b); }
int __stdcall func_00028130(void *a, int b, int c);

struct S2CBC0 {
    char pad0[0x160];
    float m1[16];
    float m2[16];
    S_2D270_Body *f1e0;
    char pad1e4[0x1f4 - 0x1e4];
    S2CBC0_F1F4 *f1f4;
    char pad1f8[0x210 - 0x1f8];
    S2CBC0_F210 *f210;
    char pad214[0x230 - 0x214];
    S_2D270_230 *f230;
    char pad234[0x468 - 0x234];
    int f468;
    char pad46C[0x484 - 0x46c];
    float f484, f488, f48c;
    char pad490[0x5b8 - 0x490];
    float f5b8, f5bc, f5c0;
    char pad5c4[0x5ec - 0x5c4];
    S2CBC0_F5EC *f5ec;
    char pad5f0[0x720 - 0x5f0];
    S2CBC0_F720 *f720;
    S2CBC0_Caps *f724;
    char pad728[0x730 - 0x728];
    float f730;
    char pad734[0x73c - 0x734];
    int f73c;
    char pad740[0x744 - 0x740];
    float f744;
    void func_0002CBC0(float dt);
    void func_0002D270();
    void func_0002A7C0();
    void func_00028070();
};

void func_000263B0(void *out, void *a, void *b);
struct __declspec(align(16)) M_2D270 { float m[16]; };
static __forceinline M_2D270 Mul_2D270(void *a,void *b) { M_2D270 r; func_000263B0(&r,a,b); return r; }

static __forceinline void Cross_2D270(V4_2D270 *volatile out, const V4_2D270 *volatile a, const V4_2D270 *volatile b)
{
    __m128 va = _mm_loadu_ps(&a->x);
    __m128 vb = _mm_loadu_ps(&b->x);
    __m128 sa = _mm_shuffle_ps(va, va, 0xc9);
    __m128 sb = _mm_shuffle_ps(vb, vb, 0xc9);
    __m128 r = _mm_sub_ps(_mm_mul_ps(vb, sa), _mm_mul_ps(va, sb));
    _mm_storeu_ps(&out->x, _mm_shuffle_ps(r, r, 0xc9));
}

#pragma optimize("ay", on)
void S2CBC0::func_0002CBC0(float dt)
{
    V4_2CBC0 a;
    V4_2CBC0 b;
    V4_2CBC0 *p;
    float cx, cy, cz, dot, lp, la, t, s;

    b.z = 0; b.y = 0; b.x = 0; b.w = 1.0f;
    a.z = 0; a.y = 0; a.x = 0; a.w = 1.0f;
    if (f468 == 0) {
        return;
    }
    if (f730 > D_00275544) {
        f730 = f730 - dt;
    }
    if (f730 <= D_00275544 && f73c == 0 && f720 != 0 && f720->fn7c != 0) {
        f720->fn7c(f1f4->f2c, f720, f720->f80, 1);
        f73c = 1;
    }
    f210->f30->fC = 1;
    f5ec->func_00025E50(dt);
    f5c0 = f5ec->func_000260F0() * f5b8;

    { V4_2CBC0 m; m = f230->func_00197F70(f210->mat38);
        V4_2CBC0 delta; const float *v=f210->f30->v20; delta.w=1.0f; float x=v[0]-m.x; float y=v[1]-m.y; float z=v[2]-m.z; delta.x=x; delta.y=y; delta.z=z; b=delta; }
    dot = b.y * f210->f30->v40[1];
        dot += b.x * f210->f30->v40[0];
        dot += b.z * f210->f30->v40[2];
    V4_2CBC0 nearest = Sub_2CBC0(f210->f30->v20, Scale_2CBC0(f210->f30->v40, dot));
    b = Sub_2CBC0(f210->f30->v20, nearest);
    a = Sub_2CBC0(f210->f30->v30, nearest);
        s = b.z * b.z + b.y * b.y + b.x * b.x;
    lp = AsmSqrtF(s);
    s = a.y * a.y;
        s += a.z * a.z;
        s += a.x * a.x;
    la = AsmSqrtF(s);
    t = AsmMinF(lp, la);
    func_00026340((void *)&b, (void *)&b);
    func_00026340((void *)&a, (void *)&a);
    dot = a.y * b.y;
        dot += a.x * b.x;
        dot += a.z * b.z;
    if (dot > D_00275544 && t > f5bc) {
        int r = func_00028130(f210->f78, 0, 0);
        f210->f30->fC = 0;
        if (r == 0) {
            func_00028070();
            return;
        }
    }
        f724 = f210->f30;
        { V4_2CBC0 m; m = f230->func_00197F70(f210->mat48);
        b = Sub_2CBC0(f210->f34->v20, m); }
        float py = b.y * f210->f34->v40[1];
float px = b.x * f210->f34->v40[0];
double pz = b.z * f210->f34->v40[2];dot=py+px+pz;
        V4_2CBC0 nearest2 = Sub_2CBC0(f210->f34->v20, Scale_2CBC0(f210->f34->v40, dot));
        { V4_2CBC0 delta; const float *v = f210->f34->v20;
 double x = v[0]-nearest2.x; double y = v[1]-nearest2.y;
 float z=v[2]-nearest2.z; delta.x=x; delta.y=y; delta.z=z; delta.w=1.0f; b=delta; }
        a = Sub_2CBC0(f210->f34->v30, nearest2);
            s = b.y * b.y;
        s += b.x * b.x;
        s += b.z * b.z;
        lp = AsmSqrtF(s);
        s = a.y * a.y;
        s += a.z * a.z;
        s += a.x * a.x;
        la = AsmSqrtF(s);
        t = AsmMinF(lp, la);
        func_00026340((void *)&b, (void *)&b);
        func_00026340((void *)&a, (void *)&a);
        dot = a.y * b.y;
        dot += a.x * b.x;
        dot += a.z * b.z;
    if (dot > D_00275544 && t > f5bc) {
            if (func_00028130(f210->f7c, 0, 0) == 0) {
                func_00028070();
                return;
            }
        }
    f484 = f484 + dt;
    {
        float av = AsmAbsF(f744);
        f488 = f488 + av * dt;
    }
    {
        float av = AsmAbsF(f744);
        f48c = f48c + av * dt;
    }
}
#pragma optimize("ay", on)
void S2CBC0::func_0002D270()
{
  V4_2D270 position = Pt_2D270(m1[3], m1[7], m1[11]);
  V4_2D270 d = (position - Pt_2D270(m2[3], m2[7], m2[11])) * D_002A8490->f248;
  V4_2D270 forwardCross;
  V4_2D270 upCross;
  V4_2D270 previousUp = Pt_2D270(m1[1], m1[5], m1[9]);
  V4_2D270 up = Pt_2D270(m2[1], m2[5], m2[9]);
  V4_2D270 forward = Pt_2D270(m1[2], m1[6], m1[10]);
  V4_2D270 oldForward = Pt_2D270(m2[2], m2[6], m2[10]);
  AsmVec3Cross(&forwardCross.x, &oldForward.x, &forward.x);
  AsmVec3Cross(&upCross.x, &up.x, &previousUp.x);
  V4_2D270 v = (forwardCross + upCross) * D_002A8490->f248;
  V4_2D270 velocityCross;
  AsmVec3Cross(&velocityCross.x, &f1e0->f268, &position.x);
  V4_2D270 out1 = f230->func_00197EC0(&d);
  out1 += f230->func_00197EC0(&velocityCross);
  V3_2D270 &p = *((V3_2D270 *) (&f1e0->f238));
  p.x = out1.x + p.x;
  p.y = out1.y + p.y;
  p.z = out1.z + p.z;
  V3_2D270 &q = *((V3_2D270 *) (&f1e0->f268));
  q.x = v.x + q.x;
  q.y = v.y + q.y;
  q.z = v.z + q.z;
  M_2D270 copy = Mul_2D270(m1, f230->f0f0);
  f230->func_0019AD60(0, &copy);
  func_0002A7C0();
}
#pragma optimize("", on)
