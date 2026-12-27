/* 4 functions from 0x001A96D0 to 0x001AA270, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
#include "asm_helpers.h"

struct V4_001A96D0 {
float x, y, z, w;
V4_001A96D0() { z = 0.0f; y = 0.0f; x = 0.0f; w = 1.0f; }
V4_001A96D0(float a, float b, float c, float d) { x=a; y=b; z=c; w=d; }
V4_001A96D0 operator*(float s) const { return V4_001A96D0(s*x, s*y, s*z, 1.0f); }
V4_001A96D0 operator-() const { return V4_001A96D0(-x, -y, -z, 1.0f); }
float Length() const { return AsmSqrtF(x*x + y*y + z*z); }
V4_001A96D0 operator-(const V4_001A96D0 &b) const { return V4_001A96D0(x-b.x, y-b.y, z-b.z, 1.0f); }
V4_001A96D0 operator+(const V4_001A96D0 &b) const { return V4_001A96D0(x+b.x, y+b.y, z+b.z, 1.0f); }
V4_001A96D0 &operator+=(const V4_001A96D0 &b) { x+=b.x; y+=b.y; z+=b.z; return *this; }
void Cross(const V4_001A96D0 &a, const V4_001A96D0 &b) { AsmVec3Cross(&x, &a.x, &b.x); }
operator float *() { return &x; }
operator const float *() const { return &x; }
};
inline V4_001A96D0 operator*(float s, const V4_001A96D0 &v)
{
    return V4_001A96D0(s * v.x, s * v.y, s * v.z, 1.0f);
}

struct Vectors_001A9990 { V4_001A96D0 a, b, c, t, d; };

struct Pivot_001A96D0 {
    char pad0[0x190];
    float f190, f194, f198;
};

struct Body_001A96D0 {
    char pad0[0x130];
    float f130, f134, f138;
    char pad13C[4];
    float f140, f144, f148;
    char pad14C[0x22C - 0x14C];
    char *f22c;
    void AddPos(V4_001A96D0 v)
    {
        V4_001A96D0 &pos = *(V4_001A96D0 *)&f130;
        pos.x += v.x;
        pos.y += v.y;
        pos.z += v.z;
    }
};

/* transform object at frame->f22c */
struct Xf_001A9990 {
    V4_001A96D0 func_00198040(V4_001A96D0 *in);
    V4_001A96D0 func_00197EC0(V4_001A96D0 *in);
};

/* object at This_001A96D0::f24 as used by func_001A9990 */
struct Frame_001A9990 {
    char pad0[0x22c];
    Xf_001A9990 *f22c;
    char pad230[8];
    float f238, f23c, f240;
    char pad244[0x268 - 0x244];
    float f268[4];
};



static __forceinline void Cross_001A9990(V4_001A96D0 &out, const V4_001A96D0 &a, const V4_001A96D0 &b)
{
    AsmVec3Cross(&out.x, &a.x, &b.x);
}

/* body passed to func_001A9990 (virtual slots 42 and 44 return a V4) */
struct Other_001A9990 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41();
    virtual V4_001A96D0 v42();
    virtual void v43();
    virtual V4_001A96D0 v44();
    char pad4[0x18c];
    V4_001A96D0 f190;
    char pad1a0[0x22c - 0x1a0];
    char *f22c;
};

struct This_001A96D0 {
    char pad0[0x24];
    Pivot_001A96D0 *f24;
    char pad28[0x68 - 0x28];
    int f68;
    int f6c;
    char pad70[0x104 - 0x70];
    float f104, f108, f10c;
    char pad110[0x114 - 0x110];
    float f114, f118, f11c;
    char pad120[4];
    V4_001A96D0 f124;
    void func_001A96D0(Body_001A96D0 *body, V4_001A96D0 p, V4_001A96D0 q, float s);
    void func_001A9990(V4_001A96D0 p, Other_001A9990 *other);
};

void func_00030AC0(V4_001A96D0 *out, V4_001A96D0 *in, float *m);
static __forceinline void Transform_001A9990(V4_001A96D0 &out, V4_001A96D0 &in, float *m)
{
    func_00030AC0(&out, &in, m);
}

extern float D_002AA248, D_002AA24C, D_002AA250;
void func_00030A30(V4_001A96D0 *out, V4_001A96D0 v, float *m);
void func_0011F540(V4_001A96D0 *out, V4_001A96D0 v, float *m);

static __forceinline void cross_001A96D0(float *out, float *a, float *b)
{
    float * volatile pa = a;
    float * volatile pb = b;
    float * volatile po = out;
    __m128 va = _mm_loadu_ps(pa);
    __m128 vb = _mm_loadu_ps(pb);
    __m128 sa = va;
    __m128 sb = vb;

    sa = _mm_shuffle_ps(sa, sa, 0xc9);
    sb = _mm_shuffle_ps(sb, sb, 0xc9);
    vb = _mm_mul_ps(vb, sa);
    va = _mm_mul_ps(va, sb);
    va = _mm_sub_ps(va, vb);
    va = _mm_shuffle_ps(va, va, 0xc9);
    _mm_storeu_ps(po, va);
}

static __forceinline float Min_001A9FA0(float a, float b) { float r; _mm_store_ss(&r, _mm_min_ss(*(__m128 *)&a, *(__m128 *)&b)); return r; }
static __forceinline float Sqrt_001A9FA0(float x) { float r; _mm_store_ss(&r, _mm_sqrt_ss(*(__m128 *)&x)); return r; }

struct Obj_001A9FA0 {
    char pad0[0x204];
    unsigned f204;
    char pad208[8];
    float f210;
};

struct This_001A9FA0 {
    char pad0[0x24];
    Obj_001A9FA0 *f24;
    char pad28[0x7C - 0x28];
    unsigned f7c;
    char pad80[0xC8 - 0x80];
    float fc8;
    char padCC[0x124 - 0xCC];
    float f124, f128, f12c;
    void func_001A96D0(Obj_001A9FA0 *o, V4_001A96D0 p, V4_001A96D0 q, float s);
    void func_001A9FA0(float s, V4_001A96D0 v, V4_001A96D0 q, Obj_001A9FA0 *other, unsigned mask);
};

static __forceinline float Dot_001A9FA0(const V4_001A96D0 &a, const V4_001A96D0 &b)
{
    return a.y * b.y + a.x * b.x + a.z * b.z;
}

void func_001A8DC0(V4_001A96D0 *out, V4_001A96D0 *in);
extern float D_002755E8, D_00275BF8;

/* the two vectors func_001A9FA0 passes by address, next to the object they
   belong to, so all three live on the stack together */
struct Pair_001A9FA0 { V4_001A96D0 a, b; };

struct Home_001A9FA0 {
    This_001A9FA0 *self;
    V4_001A96D0 a;
    V4_001A96D0 b;
};

struct V4 { float x, y, z, w; };
struct Other { char pad[0x204]; unsigned flags; char pad2[8]; float a; float b; };
struct Body {
    char p0[0x24]; Other* o; char p1[0x28]; int f4c; int f50; char p2[0x2c]; unsigned f7c; char p3[0x14];
    float f94; float f98; char p4[8]; float a0[2]; float a8[2]; char p5[0x0c]; int fb8;
    void func_001A9D20(Other* other, unsigned mask, V4 p4, V4 p5, float f);
};
struct Obj_001A9D20 {
    char pad0[0x204];
    unsigned f204;
    char pad208[8];
    float f210;
    float f214;
};

void __stdcall func_001A96D0(Obj_001A9D20 *o, V4_001A96D0 b, V4_001A96D0 c, int a);

struct This_001A9D20 {
    char pad0[0x24];
    Obj_001A9D20 *f24;
    char pad28[0x4c - 0x28];
    int f4c;
    int f50;
    char pad54[0x7c - 0x54];
    unsigned f7c;
    char pad80[0x94 - 0x80];
    float f94, f98;
    char pad9C[0xA0 - 0x9C];
    float fA0, fA4, fA8, fAC;
    char padB0[0xB8 - 0xB0];
    int fb8;
    char padBC[0x124 - 0xBC];
    float f124, f128, f12c;
    void func_001A96D0(Obj_001A9D20 *o, V4_001A96D0 b, V4_001A96D0 c, int a);
    void func_001A9D20(float s, V4_001A96D0 v, V4_001A96D0 q, Obj_001A9D20 *other, unsigned mask);
};

static __forceinline float Min_001A9D20(float a, float b) { float r; _mm_store_ss(&r, _mm_min_ss(_mm_load_ss(&a), _mm_load_ss(&b))); return r; }
static __forceinline float Max_001A9D20(float a, float b) { float r; _mm_store_ss(&r, _mm_max_ss(_mm_load_ss(&a), _mm_load_ss(&b))); return r; }

void This_001A96D0::func_001A96D0(Body_001A96D0 *body, V4_001A96D0 p, V4_001A96D0 q, float s)
{
    body->AddPos(p);
    if (q.x != D_002AA248 || q.y != D_002AA24C || q.z != D_002AA250) {
        V4_001A96D0 b;
        V4_001A96D0 a;
        func_00030A30(&b, p, (float *)(body->f22c + 0xf0));
        func_0011F540(&a, q, (float *)(body->f22c + 0xf0));
        if (f6c) {
            a = V4_001A96D0(a.x-f104, a.y-f108, a.z-f10c, 1.0f);
        } else {
            V4_001A96D0 &pivot = *(V4_001A96D0 *)&f24->f190;
            a = V4_001A96D0(a.x-pivot.x, a.y-pivot.y, a.z-pivot.z, 1.0f);
        }
        V4_001A96D0 c;
        AsmVec3Cross(&c.x, &a.x, &b.x);
        if (f68) { c.x=0.0f; c.z=0.0f; }
        V4_001A96D0 &force = *(V4_001A96D0 *)&body->f140;
        force += V4_001A96D0(s*c.x, s*c.y, s*c.z, 1.0f);
    }
}

extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)
void This_001A96D0::func_001A9990(V4_001A96D0 p, Other_001A9990 *other)
{
    V4_001A96D0 a;
    V4_001A96D0 b;
    V4_001A96D0 pivot;
    V4_001A96D0 c;
    V4_001A96D0 t;
    V4_001A96D0 d;
    t = p - *(V4_001A96D0 *)&f114;
    a = t;
    a = ((Frame_001A9990 *)f24)->f22c->func_00198040(&a);
    AsmVec3Cross(&b.x, ((Frame_001A9990 *)f24)->f268, &a.x);
    t = ((Frame_001A9990 *)f24)->f22c->func_00197EC0(&b);
    t += *(V4_001A96D0 *)&((Frame_001A9990 *)f24)->f238;
    if (other == 0) d = *(V4_001A96D0 *)&D_002AA248;
    else {
        func_00030AC0(&pivot, &other->f190, (float *)(other->f22c + 0xf0));
        c = p - pivot;
        const float *src = &c.x;
        const float *rhs;
        memcpy(&rhs, &src, sizeof(rhs));
        AsmVec3Cross(&b.x, (const float *)other->v44(), rhs);
        d = b + other->v42();
    }
    f124 = t - d;
}
void This_001A9D20::func_001A9D20(float s, V4_001A96D0 v, V4_001A96D0 q, Obj_001A9D20 *other, unsigned mask)
{
  float a;
  float b;
  if ((f4c && ((other == 0) || (f50 == 0))) != 0)
  {
    a = fA8;
    b = fAC;
  }
  else
  {
    a = fA0;
    b = fA4;
  }
  float f8;
  if (other)
  {
    f8 = (f24->f210 > other->f210) ? (f24->f214 * other->f210) : (other->f214 * f24->f210);
  }
  else
  {
    f8 = 1.0f;
  }
  float m = AsmMinF(s, f94);
  float d = v.y * f128;
  d += v.x * f124;
  d = d + (v.z * f12c);
  float nf = -f98;
  float dd = AsmMaxF(d, nf);
  dd = AsmMinF(dd, f98);
  double k = AsmMaxF((m * a) - (dd * b), 0.0f) * f8;
  unsigned hit = f24->f204 & mask;
  V4_001A96D0 w;
  w.x = v.x * k;
  w.y = v.y * k;
  w.z = v.z * k;
  if (!hit)
  {
    func_001A96D0(f24, w, q, fb8);
  }
  if (other && (!(f7c & other->f204)))
  {
    func_001A96D0(other, -w, q, fb8);
  }
}

extern "C" double __cdecl sqrt(double);
void This_001A9FA0::func_001A9FA0(float s, V4_001A96D0 v, V4_001A96D0 q, Obj_001A9FA0 *other, unsigned mask)
{
  V4_001A96D0 a;
  V4_001A96D0 b;
  float d = (v.x * f124) + (v.y * f128);
  d += v.z * f12c;
  a = (*((V4_001A96D0 *) (&f124))) - (v * d);
  func_001A8DC0(&b, &a);
  b = -b;
  double y = a.y;
  float m = AsmMinF(AsmSqrtF(y*a.y+a.x*a.x+a.z*a.z) * 0.5f, 1.0f);
  float k = ((m * this->f24->f210) * s) * 32.2f;
  V4_001A96D0 w = b * k;
  if (!(this->f24->f204 & mask))
  {
    this->func_001A96D0(this->f24, w, q, this->fc8);
  }
  if (other && (!(this->f7c & other->f204)))
  {
    V4_001A96D0 nw = -w;
    this->func_001A96D0(other, nw, q, this->fc8);
  }
}
