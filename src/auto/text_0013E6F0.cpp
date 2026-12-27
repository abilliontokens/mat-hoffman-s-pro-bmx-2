/* 11 functions from 0x0013E6F0 to 0x0013F690, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
#include "asm_helpers.h"

extern int D_00284DEC;
extern int D_00284EA0;
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

void *func_001E8A44(int size);

/* Eco3DDataItem */
struct C_0013F650 {
    void *vtbl;
    char pad4[0xD0 - 4];
    int fD0;
    int fD4;
    int fD8;
    float fDC;
};
extern int D_0004035C;
extern int D_00040340;

void __fastcall func_001FD020(void *p, int v);
void __fastcall func_001FEC30(int n, void *p);
int __fastcall func_001FEBD0(int n, void *p);

struct C_001387B0 {
    void func_001387B0(int a);
};

struct C_00149310 {
    void func_00149310(int a1, int a2, int a3, int a4);
};

struct C_0013E8C0 {
    void *vtbl;
    char pad04[0x10C];
    u32 f110;
    u32 f114[6];
    u32 f12C[6];
    C_0013E8C0 *func_0013E8C0(int param_1);
};

struct C_0013E6F0 {
    char pad00[0xA4];
    void *fA4;
    char padA8[4];
    int fAC;
    char padB0[0x110 - 0xB0];
    int f110;
    struct Surf { char pad[8]; int f8; char pad2[0xA4 - 0xC]; int fA4; char pad3[0xB8 - 0xA8]; void *fB8; } *f114[6];
    int f12C[6];
    int func_0013E6F0(char *name, int b, int c);
};
static __forceinline int SurfaceValue_13E6F0(const volatile int &surface) { return surface; }
/* D3D8's inline wrappers around the library calls */
struct D3DSurface_13E6F0;
struct D3DCubeTexture_13E6F0;
D3DSurface_13E6F0 *__stdcall func_001FCED0(D3DCubeTexture_13E6F0 *texture, int face, int level);
void __stdcall func_00201210(D3DSurface_13E6F0 *surface, int *lock, const void *rect, unsigned int flags);
static __forceinline long GetCubeMapSurface_13E6F0(D3DCubeTexture_13E6F0 *texture, int face, int level, D3DSurface_13E6F0 **surface)
{
    *surface = func_001FCED0(texture, face, level);
    return *surface ? 0 : 0x8007000e;
}
static __forceinline long SurfaceLockRect_13E6F0(D3DSurface_13E6F0 *surface, int *lock, const void *rect, unsigned int flags)
{
    func_00201210(surface, lock, rect, flags);
    return 0;
}
struct D3DCubeTexture_13E6F0 {
    __forceinline long __stdcall GetCubeMapSurface(int face, int level, D3DSurface_13E6F0 **surface)
    {
        return GetCubeMapSurface_13E6F0(this, face, level, surface);
    }
};
struct D3DSurface_13E6F0 {
    __forceinline long __stdcall LockRect(int *lock, const void *rect, unsigned int flags)
    {
        return SurfaceLockRect_13E6F0(this, lock, rect, flags);
    }
};
char *func_001E8AC0(char *s, int ch);
int func_001ADCC0(char *buf, int n, void *fmt, char *name, int idx);
int func_001D6E20(char *buf, int b, int c);
extern char D_002772CC[];
int __stdcall func_001FCF20(int a, int b, int c, int d, int e, int f, int g);
int __stdcall func_001FCED0(int a, int b, int c);
int __stdcall func_00201210(int a, int b, int c, int d);
int __stdcall func_001FCEA0(int a, int b, int c, int d, int e);
int __stdcall func_001FCE40(int a, int b, int c);
void *func_001B2CB0(int a);
void __stdcall func_00201100(void *a);
extern "C" void *memset(void *, int, unsigned int);
extern "C" void *memcpy(void *, const void *, unsigned int);
extern "C" unsigned int strlen(const char *);

struct C_0013ECA0 {
    char pad00[0x10];
    char f10[0x40];
    char f50[0x40];
    char f90[0x40];
    char fD0[0x10];
    int fE0;
    void func_0013ECA0(void);
};

struct C_0013ECF0_Arg {
    char pad00[0x10];
    int *f10;
};

struct C_0013ECF0 {
    char pad00[0x21D0];
    C_00149310 *f21D0;
    void func_0013ECF0(int a1, int a2, C_0013ECF0_Arg *a3, int a4, int a5);
};

struct C_0013E900 {
    undefined4 func_0013E900(byte param_1);
};

struct S_0013E9B0_Obj {
    char pad00[0x1B8];
    float f1B8;
    float f1BC;
    char pad1C0[0x1C8 - 0x1C0];
    float f1C8;
    float f1CC;
    float f1D0;
    float f1D4;
    char pad1D8[0x200 - 0x1D8];
    C_00149310 *f200;
    int f204;
    void *f208;
    float func_0014C860(unsigned char a);
    float func_0014C830(unsigned char a);
};
struct S_0013E9B0_Glob {
    char pad00[0x54];
    S_0013E9B0_Obj *f54[1];
    char pad58[0x578 - 0x58];
    float f578;
    char pad57C[0x590 - 0x57C];
    float f590;
};
extern S_0013E9B0_Glob *D_002BF250;
extern float D_002BEB34;
extern float D_00284ED0;
extern float D_0027988C;
extern float D_00284ECC;
struct S_0013E9B0_G2 { int f0; char *f4; };
extern S_0013E9B0_G2 *D_002EFDB8;
struct C_0015E420 { void func_0015E420(void *a, void *b, int c); };
extern C_0015E420 *D_002E2930;
void func_000263B0(void *a, void *b, void *c);
void func_0011AC30(void *out, void *in);

struct __declspec(align(16)) S_0013E9B0_Mat {
    float m[16];
};

static __forceinline void XformV_0013E9B0(float *volatile outArg, float *volatile inArg, float *volatile mArg)
{
    float *in = inArg;
    float *m = mArg;
    float *out = outArg;
    __m128 v = _mm_loadu_ps(in);
    __m128 r0 = _mm_load_ps(&m[0]);
    _mm_storeh_pi((__m64 *)(out + 2), v);
    __m128 r1 = _mm_load_ps(&m[4]);
    out[3] = 1.0f;
    __m128 r2 = _mm_load_ps(&m[8]);
    v = _mm_loadh_pi(v, (const __m64 *)(out + 2));
    r0 = _mm_mul_ps(r0, v);
    r1 = _mm_mul_ps(r1, v);
    r2 = _mm_mul_ps(r2, v);
    __m128 lo = _mm_unpacklo_ps(r0, r1);
    __m128 hi = _mm_unpackhi_ps(r0, r1);
    __m128 junk = _mm_movehl_ps(r2, r2);
    lo = _mm_add_ps(lo, hi);
    r2 = _mm_add_ps(r2, junk);
    hi = _mm_movehl_ps(hi, lo);
    lo = _mm_movelh_ps(lo, r2);
    hi = _mm_shuffle_ps(hi, r2, 0x14);
    lo = _mm_add_ps(lo, hi);
    _mm_storeu_ps(out, lo);
    out[3] = 1.0f;
}

static __forceinline void Trunc_0013E9B0(int *volatile out, float f)
{
    *out = _mm_cvttss_si32(*(__m128 *)&f);
}

static __forceinline int Min_0013E9B0(volatile int a, int b)
{
    volatile int r = a > b ? b : a;
    return r;
}

struct S_0013E9B0_Arg {
    char pad00[0x10];
    char f10[0x40];
    float f50[16];
    char f90[0x3C];
    float fCC;
    float fD0[4];
    int fE0;
};

struct C_0013E9B0 {
    char pad00[4];
    u16 f4;
    char pad04[2];
    u16 f8;
    u16 fA;
    u16 fC;
    u8 fE;
    u8 fF;
    u8 f10;
    u8 f11;
    char pad12[2];
    s16 f14;
    s16 f16;
    int func_0013E9B0(S_0013E9B0_Arg *arg);
};

extern float D_002756DC;
extern float D_0027A060;
extern float D_00275544;
extern float D_00275600;
extern float D_00284ED4;
void __stdcall func_00200B30(void *a, int b, void *c);
struct C_0013F370 {
    char pad00[4];
    int f4;
    C_0013E9B0 **f8;
    void func_0013F370(void);
};
float func_0001E960(float x);
int func_001E8858(float x);
int *__stdcall func_001FF410(int a, int b);

static __forceinline float MinF_0013ED30(float a, float b)
{
    return AsmMinF(a, b);
}
struct V4_0013ED30 {
    float x, y, z, w;
    V4_0013ED30() { x = y = z = 0.0f; w = 1.0f; }
};
void func_0013E920(V4_0013ED30 *out, V4_0013ED30 *in);
/* 0x00RRGGBB from 0..1 floats */
static inline unsigned int PackRGB_0013ED30(float r, float g, float b)
{
    return ((((unsigned char)(int)(r * 255.0f)) << 8 | (unsigned char)(int)(g * 255.0f)) << 8)
        | ((int)(b * 255.0f) & 0xff);
}
static inline void SubXZ_0013ED30(V4_0013ED30 &v, const float &x, float z)
{
    v.x -= x;
    v.z -= z;
}
static __forceinline V4_0013ED30 ScaleXZ_0013ED30(const V4_0013ED30 &v, float scale)
{
 V4_0013ED30 r;
 r.x = v.x * scale;
 r.z = v.z * scale;
 return r;
}
static __forceinline void SubXZ_0013ED30(V4_0013ED30 &v, const V4_0013ED30 &d)
{
 v.x -= d.x;
 v.z -= d.z;
}
/* light colour for a face with normal n: base when facing away, else min(d * light + ambient, 1) */
static __forceinline unsigned int Shade_0013ED30(const V4_0013ED30 &v, const V4_0013ED30 &n, const V4_0013ED30 &L,
    const V4_0013ED30 &col, unsigned int base)
{
    float d = v.y * n.y;
    d += v.x * n.x;
    d += v.z * n.z;
    d = -d;
    if (d < 0.0f)
        return base;
    float r = MinF_0013ED30(d * L.x + col.x, 1.0f);
    float g = MinF_0013ED30(d * L.y + col.y, 1.0f);
    float b = MinF_0013ED30(d * L.z + col.z, 1.0f);
    return PackRGB_0013ED30(r, g, b);
}

struct C_0013ED30 {
    char pad00[0x21EC];
    int f21EC[3];
    int f21F8;
    void func_0013ED30(void);
};

int C_0013E6F0::func_0013E6F0(char *name, int b, int c)
{
    char buf[0x104];
    fAC = c;
    char *p = func_001E8AC0(name, 0x2e);
    if (p) memset(p, 0, strlen(p));
    int t;
    {
        int w, h;
        int i;
        for (i = 0; i < 6; i++) {
            func_001ADCC0(buf, 0x104, D_002772CC, name, i);
            f114[i] = (Surf *)func_001D6E20(buf, b, c);
            if (!f114[i]) return 0;
            if (i == 0) { h = f114[i]->f8; w = f114[i]->fA4; }
        }
        fA4 = (void *)w;
        t = func_001FCF20(h, h, 1, 1, 1, w, 5);
        f110 = t;
    }
    if ((t ? 0 : (long)0x8007000e) >= 0) {
        int i;
        int lr[2];
        int lock[2];
        int desc[7];
        long hr;
        for (i = 0; i < 6; i++) {
            hr = ((D3DCubeTexture_13E6F0 *)f110)->GetCubeMapSurface(i, 0, (D3DSurface_13E6F0 **)&f12C[i]);
            hr = ((D3DSurface_13E6F0 *)f12C[i])->LockRect(lock, 0, 0);
            func_001FCEA0((int)f114[i]->fB8, 0, (int)lr, 0, 0);
            func_001FCE40((int)f114[i]->fB8, 0, (int)desc);
            void *src = (void *)lr[1];
            func_001B2CB0((int)fA4);
            memcpy((void *)lock[1], src, desc[3]);
            func_00201100(f114[i]->fB8);
            f114[i]->fB8 = 0;
        }
        return 1;
    }
    return 0;
}

C_0013E8C0 *C_0013E8C0::func_0013E8C0(int param_1)
{
    ((C_001387B0 *)this)->func_001387B0(param_1);
    vtbl = (void *)&D_00284DEC;
    f110 = 0;
    for (int i = 0; i < 6; i++) {
        f114[i] = 0;
        f12C[i] = 0;
    }
    return this;
}

undefined4 C_0013E900::func_0013E900(byte param_1)
{
  int func_0013E6A0(...);
  int func_001E891B(...);
  undefined4 in_ECX = (undefined4)this;
  
  func_0013E6A0();
  if ((param_1 & 1) != 0) {
    func_001E891B(in_ECX);
  }
  return in_ECX;
}

void func_0013E920(float *out, float *in) {
    AsmVec3Normalize(out, in);
}

void func_0013E990(void)
{
    func_001FD020(&D_0004035C, 0);
    func_001FD020(&D_00040340, 1);
}

int C_0013E9B0::func_0013E9B0(S_0013E9B0_Arg *arg)
{
    S_0013E9B0_Arg *a = arg;
    S_0013E9B0_Mat m;
    S_0013E9B0_Mat mat;
    S_0013E9B0_Obj *obj = D_002BF250->f54[fE];
    float s = obj->func_0014C860(f11) * obj->f1D0 * D_002BEB34;
    float t = obj->func_0014C830(f10) * obj->f1CC;
    float a2 = f14 * s;
    float b = f16 * s;
    m.m[4] = 0.0f;
    m.m[12] = 0.0f;
    m.m[1] = 0.0f;
    m.m[9] = 0.0f;
    m.m[13] = 0.0f;
    m.m[6] = 0.0f;
    m.m[14] = 0.0f;
    m.m[0] = a2;
    m.m[8] = b;
    m.m[5] = t;
    m.m[2] = -b;
    m.m[10] = a2;
    m.m[3] = f8 * D_002BF250->f578;
    m.m[7] = fA * D_002BF250->f578;
    m.m[11] = fC * D_002BF250->f578;
    m.m[15] = 1.0f;
    s = D_0027988C - (fF - 16) * D_00284ED0;
    if (s > D_0027988C)
        s = 64.0f;
    AsmFloatToInt(s, &a->fE0);
    a->fE0 = AsmMinI(a->fE0, 0xff);
    char *base = D_002EFDB8->f4;
    func_000263B0(a->f10, &m, base + 0x250);
    func_0011AC30(&mat, &m);
    AsmTransformPoint(a->fD0, (float *)(base + 0x170), mat.m);
    D_002E2930->func_0015E420(a->f50, a->f90, 0);
    AsmTransformPoint(a->f50, a->f50, mat.m);
    a->fCC = s * 0.015625f;
    obj->f200->func_00149310(obj->f204, (int)a, 0, 0);
    return 1;
}

void C_0013ECA0::func_0013ECA0(void)
{
    func_001FEC30(0x18, f10);
    func_001FEBD0(2, fD0);
    func_001FEC30(4, f50);
    func_001FEC30(8, f90);
    func_001FD020(&D_00040340, fE0);
}

void C_0013ECF0::func_0013ECF0(int a1, int a2, C_0013ECF0_Arg *a3, int a4, int a5)
{
    int *p = a3->f10;
    p[1] = a2;
    p[2] = a1;
    f21D0->func_00149310((int)a3, a4, a5, 0);
}

void C_0013ED30::func_0013ED30(void)
{
    char *o = D_002EFDB8->f4;
    float z = *(float *)(o + 0x188);
    float x = *(float *)(o + 0x180);
    func_0001E960(x * x + z * z);
    V4_0013ED30 aStorage[1], bStorage[1], c;
    V4_0013ED30 &a=aStorage[0], &b=bStorage[0];
    a.x = -*(float *)(o + 0x188);
    a.y = 0.0f;
    a.z = *(float *)(o + 0x180);
    b.x = *(float *)(o + 0x188);
    b.y = 0.0f;
    b.z = -*(float *)(o + 0x180);
    c.x = -*(float *)(o + 0x180);
    c.y = 0.0f;
    c.z = -*(float *)(o + 0x188);
    a.y = 0.0f;
    b.y = 0.0f;
    V4_0013ED30 vStorage[1];
    V4_0013ED30 &v=vStorage[0];
    SubXZ_0013ED30(a, ScaleXZ_0013ED30(c, 0.1f));
    SubXZ_0013ED30(b, ScaleXZ_0013ED30(c, 0.1f));
    char *g = (char *)D_002E2930;
    _ReadWriteBarrier();
    v.x = *(float *)(*(char **)(g + 0x34) + 0x6c);
    v.y = 0.0f;
    v.z = *(float *)(*(char **)(g + 0x34) + 0x74);
    func_0013E920(&v, &v);
    func_0013E920(&a, &a);
    func_0013E920((float*)&b,(float*)&b);
    func_0013E920(&c, &c);
    g = (char *)D_002E2930;
    V4_0013ED30 col = *(V4_0013ED30 *)(g + 0x40);
    unsigned int cb = PackRGB_0013ED30(col.x, col.y, col.z);
    V4_0013ED30 L;
    char *l = *(char **)(g + 0x34);
    L.x = *(float *)(l + 0x30);
    L.y = *(float *)(l + 0x34);
    L.z = *(float *)(l + 0x38);
    unsigned int ca = Shade_0013ED30(v, a, L, col, cb);
    unsigned int cc = Shade_0013ED30(v, c, L, col, cb);
    cb = Shade_0013ED30(v, b, L, col, cb);
    f21F8++;
    if (f21F8 >= 3)
        f21F8 = 0;
    int index=f21F8;
    int handle=f21EC[index];
    int *p = func_001FF410(handle, 0);
    p[5] = cc;
    p[0] = cc;
    p[4] = cb;
    p[3] = cb;
    p[2] = ca;
    p[1] = ca;
}

void __stdcall func_001FEE00(int a, int b, int c);
void __stdcall func_001FEE00(int, int, int);
#pragma optimize("y",off)
void __stdcall func_0013F2F0(void)
{
    char *p = D_002EFDB8->f4;
    func_001FEC30(0x18, p + 0x250);
    func_001FEBD0(0x2, p + 0x170);
    func_001FEE00(0x0, *(int *)((char *)D_002BF250 + 0x21e4), 0xc);
    func_001FEE00(0x1, *(int *)((char *)D_002BF250 + 0x21e8), 0xc);
    func_001FEE00(0x2, *(int *)((char *)D_002BF250 + 0x21ec + *(int *)((char *)D_002BF250 + 0x21f8) * 4), 0x4);
}
#pragma optimize("",on)

#pragma optimize("w", on)
void C_0013F370::func_0013F370(void)
{
 char *cam;
 float z,x;
 float s,vc,e0;
 float dz,dx;
 float lim,scl;
 int i;
 cam=D_002EFDB8->f4;
 z=*(float*)(cam+0x188); x=*(float*)(cam+0x180);
 scl=*(float*)(cam+0x1D8); lim=*(float*)(cam+0x200);
 {
 float sum;
 *(volatile float *)&sum=x*x+z*z;
 dz=func_0001E960(sum);
 }
 dx=dz**(float*)(cam+0x180); dz=dz**(float*)(cam+0x188);
 for(i=0;i<f4;i++){
 C_0013E9B0 *item=f8[i];
 S_0013E9B0_Obj *obj=D_002BF250->f54[item->fE];
 s=obj->func_0014C860(item->f11);
 float d=item->f4*D_002BF250->f590;
 if(d>=lim)continue;
 if(s/d*scl<=D_00275600)continue;
 V4_0013ED30 col;
 col.x=item->f8*D_002BF250->f578;
 col.y=item->fA*D_002BF250->f578;
 col.z=item->fC*D_002BF250->f578;
 func_001FEBD0(0xC,&col);
 float va=obj->f1C8, vb=obj->f1B8;
 vc=obj->f1BC;
 float k=(s+s)/(vc-vb);
 e0=(va-vb)*k; float e1=(vc-va)*k;
 float t=obj->func_0014C830(item->f10);
 V4_0013ED30 a;
 a.x=-(e0*dz); a.y=t*obj->f1D4; a.z=e0*dx;
 V4_0013ED30 b;
 double b0=(double)(e1*dz); double b1=(double)(t); double b2=(double)(-(e1*dx)); b.x=b0; b.y=b1; b.z=b2;
 func_001FEBD0(0xD,&a); func_001FEBD0(0xE,&b);
 V4_0013ED30 alpha;
 alpha.w=(float)item->fF*D_00284ED4;
 alpha.w=AsmMinF(alpha.w,1.0f);
 func_001FEBD0(0xF,&alpha);
 func_001FEE00(3,(int)obj->f208,8);
 func_00200B30((void*)7,6,(char*)D_002BF250+0x21FC);
 }
}
#pragma optimize("", on)

#pragma optimize("",on)
C_0013F650 *func_0013F650(void)
{
    C_0013F650 *p = (C_0013F650 *)func_001E8A44(0xf0);
    if (p != 0) {
        p->vtbl = (void *)&D_00284EA0;
        p->fD8 = 0;
        p->fD4 = 0;
        p->fD0 = 0;
        p->fDC = 1.0f;
        return p;
    }
    return 0;
}

