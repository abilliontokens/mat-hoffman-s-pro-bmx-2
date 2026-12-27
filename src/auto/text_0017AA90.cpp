/* 7 functions from 0x0017AA90 to 0x0017BA00, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
int __fastcall func_001FEBD0(int, void *);
#include <xmmintrin.h>
#include "asm_helpers.h"
struct ShadowObject {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual int v27();
    virtual void v28();
    virtual int v29();
};
struct ShadowRenderer {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12(char *);
    char *f4;
    int f8, fC;
    void func_00182830(char *);
};
extern ShadowRenderer *D_002EFDB8;
extern int D_00289004;
struct ShadowCamera {
    void *vtbl;
    char pad4[0x2cc];
    void func_0013E4F0(int);
    int func_0012B410(float, int, int);
    void func_0012AAB0(float);
    ShadowCamera *init() { func_0013E4F0(1); vtbl=&D_00289004; return this; }
};
extern char D_002A60B0[];
extern char D_00284644[];
extern int D_002A8D2C, D_002A8D30, D_002A8D34;
extern float D_002A8D38;
extern int D_00288FF4;
extern int D_002AA46C;
extern "C" void *func_001E8A44(unsigned int);
extern "C" char *strcpy(char *, const char *);
extern "C" char *strcat(char *, const char *);
extern "C" unsigned int strlen(const char *);
struct C_0017AA90;
struct ShadowPreambleDataItem {
    void *vtbl;
    C_0017AA90 *owner;
    ShadowPreambleDataItem(C_0017AA90 *p);
    int func_0017AB40();
};

inline ShadowPreambleDataItem::ShadowPreambleDataItem(C_0017AA90 *p) {
    vtbl = &D_00288FF4;
    owner = p;
}

struct C_0017AA90_Child {
    virtual void v0();
    virtual void v1(C_0017AA90 *owner);
};

struct C_0017AA90_Xform {
    char pad0[0x250];
    int f250;
};

struct C_0017AA90_Dest {
    int f0, f4, f8;
    char padC[0xC];
    int f18;
};

struct C_0017AA90_Res {
    char pad0[0x4c];
    C_0017AA90_Dest *f4C;
};

struct C_0017AA90_Node {
    int f0;
    C_0017AA90_Res *f4;
    int f8;
    int fC;
};

struct C_0017AA90_Mgr {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6(int a, int b);
    char pad4[0x10];
    C_0017AA90_Node *f14;
    int func_001617F0(const char *, int);
};

extern int D_002EFD5C;
extern int D_002A8CDC;
extern C_0017AA90_Mgr *D_002A829C;
void func_000263B0(void *a, void *b, void *c);

struct V4_0017AD20 { float x, y, z, w; V4_0017AD20() { z = 0.0f; y = 0.0f; x = 0.0f; w = 1.0f; } V4_0017AD20(float a,float b,float c) { x=a; y=b; z=c; w=1.0f; } };
static __forceinline V4_0017AD20 Vec_0017AD20(float x,float y,float z) { return V4_0017AD20(x,y,z); }
static __forceinline V4_0017AD20 Add_0017AD20(const V4_0017AD20 &a,const V4_0017AD20 &b) { return Vec_0017AD20(a.x+b.x,a.y+b.y,a.z+b.z); }
static __forceinline V4_0017AD20 Sub_0017AD20(const V4_0017AD20 &a,const V4_0017AD20 &b) { return Vec_0017AD20(a.x-b.x,a.y-b.y,a.z-b.z); }
static __forceinline V4_0017AD20 Scale_0017AD20(const V4_0017AD20 &a,const float &s) { return Vec_0017AD20(a.x*s,a.y*s,a.z*s); }
static __forceinline V4_0017AD20 operator+(const V4_0017AD20 &a,const V4_0017AD20 &b) { return V4_0017AD20(a.x+b.x,a.y+b.y,a.z+b.z); }
static __forceinline V4_0017AD20 operator-(const V4_0017AD20 &a,const V4_0017AD20 &b) { return V4_0017AD20(a.x-b.x,a.y-b.y,a.z-b.z); }
static __forceinline V4_0017AD20 operator*(const V4_0017AD20 &a,float s) { return V4_0017AD20(a.x*s,a.y*s,a.z*s); }
struct AbsScratch_0017AD20 { volatile float in[9]; volatile unsigned int out[9]; };
struct Bounds_0017AD20 { V4_0017AD20 mn, mx; };
static __forceinline void Extend_0017AD20(Bounds_0017AD20 &b, const V4_0017AD20 &lower, const V4_0017AD20 &upper)
{
    if (lower.x < b.mn.x) b.mn.x=lower.x;
    if (lower.y < b.mn.y) b.mn.y=lower.y;
    if (lower.z < b.mn.z) b.mn.z=lower.z;
    if (upper.x > b.mx.x) b.mx.x=upper.x;
    if (upper.y > b.mx.y) b.mx.y=upper.y;
    if (upper.z > b.mx.z) b.mx.z=upper.z;
}
/* grow the box mn..mx to hold lower..upper */
static __forceinline void Extend_0017AD20(V4_0017AD20 &mn, V4_0017AD20 &mx, const V4_0017AD20 &lower, const V4_0017AD20 &upper)
{
    if (lower.x < mn.x) mn.x=lower.x;
    if (lower.y < mn.y) mn.y=lower.y;
    if (lower.z < mn.z) mn.z=lower.z;
    if (upper.x > mx.x) mx.x=upper.x;
    if (upper.y > mx.y) mx.y=upper.y;
    if (upper.z > mx.z) mx.z=upper.z;
}
struct Obj_0017AD20 {
      char pad_00[0xf0];
      float mat[12];
      void func_00198B70(void *a, void *b);
};
struct Node_0017AD20 {
      int f0;
      Obj_0017AD20 *f4;
};
extern float D_002755E8;
extern float D_00275460;
extern float D_002A8CE0;
extern float D_00289080;
/* matched in text_0001C680.cpp; visible here so the compiler knows it keeps no pointer to `out` */
__declspec(noinline) void func_0001C680(void *out, V4_0017AD20 v, float *m)
{
    V4_0017AD20 r(v.x*m[0]+(v.y*m[1]+v.z*m[2]), v.x*m[4]+(v.y*m[5]+v.z*m[6]), v.x*m[8]+(v.y*m[9]+v.z*m[10]));
    *(V4_0017AD20 *)out = r;
}
static __forceinline void Xform_0017AD20(float *out, float *v, float *m)
{
    AsmTransformPoint(out,v,m);
}

struct Camera_0017AD20 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30(V4_0017AD20);
    char pad4[0x16c];
    V4_0017AD20 position, direction, up;
    char pad1A0[0x34]; int f1D4;
    void func_0012AB70(int, int, int, int, float *);
    void func_0012AB70(int, int, int, int, const float &);
};
struct MatrixStorage_0017AD20 { union { __m128 rows[4]; float data[16]; }; MatrixStorage_0017AD20() {} };
struct Matrix_0017AD20 { void func_000264C0(void *); void func_000264C0(const MatrixStorage_0017AD20 &); };
float func_0014FBA0(float, float);
void *func_00161AE0(void *, V4_0017AD20, V4_0017AD20, V4_0017AD20, int);
struct Mat_0017AD20 { float m[16]; };
struct Axes_0017AD20 { V4_0017AD20 v[3]; float t[4]; };
struct __declspec(align(16)) CtorMat_0017AD20 { float data[16]; CtorMat_0017AD20() {} };
MatrixStorage_0017AD20 func_00161AE0(V4_0017AD20, V4_0017AD20, V4_0017AD20, int);

struct C_0017AA90 {
      void *vtbl;
      char pad4[0xAC];
      float fB0, fB4, fB8;
      char padBC[4];
      float fC0, fC4, fC8;
      char padCC[4];
      float fD0, fD4, fD8, fDC;
      float fE0, fE4, fE8, fEC;
      C_0017AA90_Child **fF0;
      int fF4;
      char padF8[4];
      char *fFC;
      int f100, f104, f108, f10C, f110, f114;
      int f118;
      char pad11C[0x10];
      float f12C;
      float f130;
      float f134;
      char pad138[4];
      int f13C;
    struct ShadowObject **f140;
    int f144, f148, f14C;
    int f150;
    int f154;
    char pad158[8];
    int f160;
    int func_0017AA90();
    int func_0017B800();
    int func_0017AD20();
    void UpdateBounds_0017AD20();
    void UpdateExtents_0017AD20();
    void UpdateView_0017AD20();
    void func_001D3F50();
    C_0017AA90 *func_0017ABE0(const char *name);
    C_0017AA90(const char *name);
};

/* bounding box, centre, half size and radius of the shadowed objects */
__forceinline void C_0017AA90::UpdateExtents_0017AD20()
{
    V4_0017AD20 ext;
    V4_0017AD20 pt;
    V4_0017AD20 mn;
    V4_0017AD20 mx;
    V4_0017AD20 axes[3];

    mn.z = 3.402823466e+38f; mn.y = 3.402823466e+38f; mn.x = 3.402823466e+38f;
    mx.z = -3.402823466e+38f; mx.y = -3.402823466e+38f; mx.x = -3.402823466e+38f;
    for (int i = 0; i < fF4; i++) {
        Obj_0017AD20 *obj = ((Node_0017AD20 *)fF0[i])->f4;

        obj->func_00198B70(&pt, &ext);
        axes[0]=V4_0017AD20(ext.x,0,0);
        axes[1]=V4_0017AD20(0,ext.y,0);
        axes[2]=V4_0017AD20(0,0,ext.z);
        func_0001C680(&axes[0], axes[0], obj->mat);
        func_0001C680(&axes[1], axes[1], obj->mat);
        func_0001C680(&axes[2], axes[2], obj->mat);
        ext.x=AsmAbsF(axes[0].x)+AsmAbsF(axes[1].x)+AsmAbsF(axes[2].x);
        ext.y=AsmAbsF(axes[0].y)+AsmAbsF(axes[1].y)+AsmAbsF(axes[2].y);
        ext.z=AsmAbsF(axes[0].z)+AsmAbsF(axes[1].z)+AsmAbsF(axes[2].z);
        Xform_0017AD20(&pt.x, &pt.x, obj->mat);
        V4_0017AD20 lo=pt-ext;
        V4_0017AD20 hi=pt+ext;
        if (lo.x < mn.x) mn.x=lo.x;
        if (lo.y < mn.y) mn.y=lo.y;
        if (lo.z < mn.z) mn.z=lo.z;
        if (hi.x > mx.x) mx.x=hi.x;
        if (hi.y > mx.y) mx.y=hi.y;
        if (hi.z > mx.z) mx.z=hi.z;
    }
    *(V4_0017AD20 *)&fD0=mn;
    *(V4_0017AD20 *)&fE0=mx;
    *(V4_0017AD20 *)&fC0=(mx+mn)*0.5f;
    *(V4_0017AD20 *)&fB0=(mx-mn)*0.5f;
    f12C = AsmSqrtF(fB0 * fB0 + fB4 * fB4 + fB8 * fB8) * f134;
    f130 = 1.0f / f12C;
}

__forceinline void C_0017AA90::UpdateView_0017AD20()
{
    Camera_0017AD20 *cam=(Camera_0017AD20 *)fFC;
    ((Matrix_0017AD20 *)(fFC + 0xb0))->func_000264C0(func_00161AE0(cam->position, cam->direction, cam->up, cam->f1D4));
}

__forceinline void C_0017AA90::UpdateBounds_0017AD20()
{
    V4_0017AD20 ext;
    V4_0017AD20 pt;
    Bounds_0017AD20 bounds;
    V4_0017AD20 corners[3];
    bounds.mn.z = 3.402823466e+38f; bounds.mn.y = 3.402823466e+38f; bounds.mn.x = 3.402823466e+38f;
    bounds.mx.z = -3.402823466e+38f; bounds.mx.y = -3.402823466e+38f; bounds.mx.x = -3.402823466e+38f;
    for (int i = 0; i < fF4; i++) {
        Obj_0017AD20 *obj = ((Node_0017AD20 *)fF0[i])->f4;

        obj->func_00198B70(&pt, &ext);
        corners[0]=Vec_0017AD20(ext.x,0,0);
        corners[1]=Vec_0017AD20(0,ext.y,0);
        corners[2]=Vec_0017AD20(0,0,ext.z);
        func_0001C680(&corners[0], corners[0], obj->mat);
        func_0001C680(&corners[1], corners[1], obj->mat);
        func_0001C680(&corners[2], corners[2], obj->mat);
        float ax=AsmAbsF(corners[0].x);
        float bx=AsmAbsF(corners[1].x);
        float cx=AsmAbsF(corners[2].x);
        ext.x=cx+bx+ax;
        float ay=AsmAbsF(corners[0].y);
        float by=AsmAbsF(corners[1].y);
        float cy=AsmAbsF(corners[2].y);
        ext.y=cy+by+ay;
        float az=AsmAbsF(corners[0].z);
        float bz=AsmAbsF(corners[1].z);
        float cz=AsmAbsF(corners[2].z);
        ext.z=cz+bz+az;
        Xform_0017AD20(&pt.x, &pt.x, obj->mat);
        V4_0017AD20 lower, upper;
        lower.x=pt.x-ext.x; lower.y=pt.y-ext.y; lower.z=pt.z-ext.z;
        upper.x=pt.x+ext.x; upper.y=pt.y+ext.y; upper.z=pt.z+ext.z;
        if (lower.x < bounds.mn.x) bounds.mn.x=lower.x;
        if (lower.y < bounds.mn.y) bounds.mn.y=lower.y;
        if (lower.z < bounds.mn.z) bounds.mn.z=lower.z;
        if (upper.x > bounds.mx.x) bounds.mx.x=upper.x;
        if (upper.y > bounds.mx.y) bounds.mx.y=upper.y;
        if (upper.z > bounds.mx.z) bounds.mx.z=upper.z;
    }
    *(V4_0017AD20 *)&fD0=bounds.mn;
    *(V4_0017AD20 *)&fE0=bounds.mx;
    *(V4_0017AD20 *)&fC0=Scale_0017AD20(Add_0017AD20(bounds.mx,bounds.mn),0.5f);
    *(V4_0017AD20 *)&fB0=Scale_0017AD20(Sub_0017AD20(bounds.mx,bounds.mn),0.5f);
    float sq = fB0 * fB0 + fB4 * fB4 + fB8 * fB8;
    float len;
    len=AsmSqrtF(sq);
    f12C = len * f134;
    f130 = 1.0f / f12C;
}

static __forceinline void CalcBounds_0017AD20(C_0017AA90 *self, V4_0017AD20 &pt, V4_0017AD20 &ext, Bounds_0017AD20 &bounds)
{
    V4_0017AD20 corners[3];
    bounds.mn.z = 3.402823466e+38f; bounds.mn.y = 3.402823466e+38f; bounds.mn.x = 3.402823466e+38f;
    bounds.mx.z = -3.402823466e+38f; bounds.mx.y = -3.402823466e+38f; bounds.mx.x = -3.402823466e+38f;
    for (int i = 0; i < self->fF4; i++) {
        Obj_0017AD20 *obj = ((Node_0017AD20 *)self->fF0[i])->f4;

        obj->func_00198B70(&pt, &ext);
        corners[0]=Vec_0017AD20(ext.x,0,0);
        corners[1]=Vec_0017AD20(0,ext.y,0);
        corners[2]=Vec_0017AD20(0,0,ext.z);
        func_0001C680(&corners[0], corners[0], obj->mat);
        func_0001C680(&corners[1], corners[1], obj->mat);
        func_0001C680(&corners[2], corners[2], obj->mat);
        float ax=AsmAbsF(corners[0].x);
        float bx=AsmAbsF(corners[1].x);
        float cx=AsmAbsF(corners[2].x);
        ext.x=cx+bx+ax;
        float ay=AsmAbsF(corners[0].y);
        float by=AsmAbsF(corners[1].y);
        float cy=AsmAbsF(corners[2].y);
        ext.y=cy+by+ay;
        float az=AsmAbsF(corners[0].z);
        float bz=AsmAbsF(corners[1].z);
        float cz=AsmAbsF(corners[2].z);
        ext.z=cz+bz+az;
        Xform_0017AD20(&pt.x, &pt.x, obj->mat);
        V4_0017AD20 lower, upper;
        lower.x=pt.x-ext.x; lower.y=pt.y-ext.y; lower.z=pt.z-ext.z;
        upper.x=pt.x+ext.x; upper.y=pt.y+ext.y; upper.z=pt.z+ext.z;
        if (lower.x < bounds.mn.x) bounds.mn.x=lower.x;
        if (lower.y < bounds.mn.y) bounds.mn.y=lower.y;
        if (lower.z < bounds.mn.z) bounds.mn.z=lower.z;
        if (upper.x > bounds.mx.x) bounds.mx.x=upper.x;
        if (upper.y > bounds.mx.y) bounds.mx.y=upper.y;
        if (upper.z > bounds.mx.z) bounds.mx.z=upper.z;
    }
}
static __forceinline void SetLookAt_0017AD20(Camera_0017AD20 *cam)
{
    ((Matrix_0017AD20 *)((char *)cam + 0xb0))->func_000264C0(func_00161AE0(cam->position, cam->direction, cam->up, cam->f1D4));
}
static __forceinline void SetFov_0017AD20(Camera_0017AD20 *cam, float angle)
{
    cam->func_0012AB70(0,0,0,0,&angle);
}

struct C_0017ABC0 {
    undefined4 func_0017ABC0(byte param_1);
};

struct C_0017B9E0 {
    int unk0;
    int unk4;
    C_0017B9E0* func_0017B9E0(int a0, int a1);
};

struct C_0017AB70 {
    char pad0[0x158];
    int *unk158;
    int unk15C;
    int func_0017AB70(int param_1);
};


int C_0017AA90::func_0017AA90()
{
    if (D_002EFD5C == 0) {
        D_002EFD5C = 1;
        return 1;
    }
    if (D_002A8CDC != 0 && f150 == 0 && fF4 != 0) {
        func_000263B0(fFC + 0x250, fFC + 0xb0, fFC + 0x70);
        D_002A829C->f14[f154].f4->f4C->f18 = f160;
        int i;
        for (i = 0; i < fF4; ++i) {
            fF0[i]->v1(this);
        }
    }
    return 1;
}

int ShadowPreambleDataItem::func_0017AB40() { char *matrix=owner->fFC+0x170; func_001FEBD0(33,matrix); return func_001FEBD0(35,&D_002A8D2C); }

int C_0017AB70::func_0017AB70(int param_1)
{
    if (unk158 == 0) {
        return 1;
    }
    for (int i = 0; i < unk15C; i++) {
        if (unk158[i] == param_1) {
            return 0;
        }
    }
    return 1;
}

undefined4 C_0017ABC0::func_0017ABC0(byte param_1)
{
  int func_0017A640(...);
  int func_001E891B(...);
  undefined4 in_ECX = (undefined4)this;
  
  func_0017A640();
  if ((param_1 & 1) != 0) {
    func_001E891B(in_ECX);
  }
  return in_ECX;
}

C_0017AA90 *C_0017AA90::func_0017ABE0(const char *name)
{
    char buf[0x104];
    func_001D3F50();
    if (D_002A60B0[0]) {
        int i = 0;
        do { buf[i] = D_002A60B0[i]; } while (D_002A60B0[i++]);
        if (D_002A60B0[strlen(D_002A60B0)-1] != '\\')
            strcat(buf, "\\");
        strcat(buf, name);
    } else {
        strcpy(buf, name);
    }
    *(float *)&D_002A8D2C = 0.0f;
    *(float *)&D_002A8D30 = 0.0f;
    *(float *)&D_002A8D34 = 0.0f;
    D_002A8D38 = 0.45f;
    int *p = (int *)func_001E8A44(8);
    if (p) { p[0] = (int)&D_00288FF4; p[1] = (int)this; } else { p = 0; }
    f160 = (int)p;
    f154 = D_002A829C->func_001617F0(buf, 1);
    int value = D_002AA46C;
    D_002A829C->v6(f154, value);
    return this;
}

int C_0017AA90::func_0017AD20()
{
    if (fF0) {
    V4_0017AD20 ext;
    V4_0017AD20 pt;
    V4_0017AD20 mn;
    V4_0017AD20 mx;
    MatrixStorage_0017AD20 rows;

    {
    V4_0017AD20 corners[3];
    mn.z = 3.402823466e+38f; mn.y = 3.402823466e+38f; mn.x = 3.402823466e+38f;
    mx.z = -3.402823466e+38f; mx.y = -3.402823466e+38f; mx.x = -3.402823466e+38f;
    for (int i = 0; i < fF4; i++) {
        Obj_0017AD20 *obj = ((Node_0017AD20 *)fF0[i])->f4;

        obj->func_00198B70(&pt, &ext);
        corners[0]=V4_0017AD20(ext.x,0,0);
        corners[1]=V4_0017AD20(0,ext.y,0);
        corners[2]=V4_0017AD20(0,0,ext.z);
        func_0001C680(&corners[0], corners[0], obj->mat);
        func_0001C680(&corners[1], corners[1], obj->mat);
        func_0001C680(&corners[2], corners[2], obj->mat);
        ext.x=AsmAbsF(corners[0].x)+AsmAbsF(corners[1].x)+AsmAbsF(corners[2].x);
        ext.y=AsmAbsF(corners[0].y)+AsmAbsF(corners[1].y)+AsmAbsF(corners[2].y);
        ext.z=AsmAbsF(corners[0].z)+AsmAbsF(corners[1].z)+AsmAbsF(corners[2].z);
        Xform_0017AD20(&pt.x, &pt.x, obj->mat);
        V4_0017AD20 lower=pt-ext;
        V4_0017AD20 upper=pt+ext;
        if (lower.x < mn.x) mn.x=lower.x;
        if (lower.y < mn.y) mn.y=lower.y;
        if (lower.z < mn.z) mn.z=lower.z;
        if (upper.x > mx.x) mx.x=upper.x;
        if (upper.y > mx.y) mx.y=upper.y;
        if (upper.z > mx.z) mx.z=upper.z;
    }
    }
    *(V4_0017AD20 *)&fD0=mn;
    *(V4_0017AD20 *)&fE0=mx;
    *(V4_0017AD20 *)&fC0=(mx+mn)*0.5f;
    *(V4_0017AD20 *)&fB0=(mx-mn)*0.5f;
    f12C = AsmSqrtF(fB0 * fB0 + fB4 * fB4 + fB8 * fB8) * f134;
    f130 = 1.0f / f12C;

    if (f118 == 3) {
        Camera_0017AD20 *cam=(Camera_0017AD20 *)fFC;
        cam->position=*(V4_0017AD20 *)&fC0-cam->direction*D_002A8CE0;
        float angle = func_0014FBA0(f12C, D_002A8CE0) * D_00289080;
        ((Camera_0017AD20 *)fFC)->func_0012AB70(0,0,0,0,&angle);
        ((Camera_0017AD20 *)fFC)->v28();
        cam = (Camera_0017AD20 *)fFC;
        cam->position=*(V4_0017AD20 *)&fC0-cam->direction*D_002A8CE0;
        cam=(Camera_0017AD20 *)fFC;
        ((Matrix_0017AD20 *)(fFC + 0xb0))->func_000264C0(func_00161AE0(cam->position, cam->direction, cam->up, cam->f1D4));
        AsmIdentityMatrix((float *)(fFC + 0x70));
        *(float *)(fFC+0x70) = f130;
        *(float *)(fFC+0x84) = f130;
    } else if (f118 == 1) {
        Camera_0017AD20 *cam=(Camera_0017AD20 *)fFC;
        V4_0017AD20 d=*(V4_0017AD20 *)&fC0-cam->position;
        float sq=d.x*d.x; sq+=d.z*d.z; sq+=d.y*d.y;
        float angle=func_0014FBA0(f12C,AsmSqrtF(sq))*D_00289080;
        ((Camera_0017AD20 *)fFC)->func_0012AB70(0,0,0,0,&angle);
        ((Camera_0017AD20 *)fFC)->v30(*(V4_0017AD20 *)&fC0);
        ((Camera_0017AD20 *)fFC)->v28();
    }
    AsmIdentityMatrix(rows.data);
    rows.data[0]=f130*0.5f; rows.data[5]=-rows.data[0]; rows.data[3]=0.5f; rows.data[7]=0.5f; rows.data[10]=1.0f; rows.data[11]=0;
    func_000263B0((char *)this+0x70,fFC+0xb0,rows.data);
    }
    return 1;
}

int C_0017AA90::func_0017B800()
{
    if (D_002A8CDC && fF4) {
        if (!fFC) {
            C_0017AA90_Res *res = D_002A829C->f14[f154].f4;
            int oldWidth = D_002EFDB8->f8;
            int oldHeight = D_002EFDB8->fC;
            D_002EFDB8->f8 = f148 = res->f4C->f4;
            D_002EFDB8->fC = f14C = res->f4C->f8;
            char *oldCamera = D_002EFDB8->f4;
            ShadowCamera *camera = (ShadowCamera *)func_001E8A44(0x2d0);
            fFC = (char *)(camera ? camera->init() : 0);
            if (!fFC || !((ShadowCamera *)fFC)->func_0012B410(1.0f, f148, f14C))
                return 0;
            D_002EFDB8->f8 = oldWidth;
            D_002EFDB8->fC = oldHeight;
            D_002EFDB8->func_00182830(oldCamera);
            D_002EFDB8->v12(oldCamera + 0x1e0);
            ((ShadowCamera *)fFC)->func_0012AAB0(0.3f);
            int width = f148;
            while ((width >>= 1) != 0)
                ++f114;
            f104 = 0;
            f108 = 0;
            f10C = f148 - 1;
            f110 = f14C - 1;
        }
        func_0017AD20();
        f144 = 0;
        for (int i = 0; i < f13C; ++i) {
            if (f140[i]->v27()) {
                f140[i]->v28();
                f144 |= f140[i]->v29();
            }
        }
    }
    return 1;
}

C_0017B9E0* C_0017B9E0::func_0017B9E0(int a0, int a1) {
    unk0 = a0;
    unk4 = a1;
    return this;
}
extern char D_002A60B0[];
extern char D_00284644[];
extern int D_002A8D2C, D_002A8D30, D_002A8D34;
extern float D_002A8D38;
extern int D_00288FF4;
extern int D_002AA46C;
extern "C" void *func_001E8A44(unsigned int);
extern "C" char *strcpy(char *, const char *);
extern "C" char *strcat(char *, const char *);
extern "C" unsigned int strlen(const char *);

