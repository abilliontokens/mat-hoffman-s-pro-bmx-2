/* 3 functions from 0x0003B0A0 to 0x0003BC90, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct C_0003BB60 {
 void func_0003BB60();
 void func_0002F450(int);
 void func_000A4500(int, int);
 void func_000321C0();
 void func_0003AD50();
   void func_001983A0();
  void func_00198390();
   void func_000361F0(int);
  void func_0003B0A0();
};
struct V_0003BB60 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); };
struct Copy_0003BB60 { int a,b,c,d; };
extern char D_00276F00[];
extern int func_001E8AF0(const void*, const void*);
struct C_0003BC70 {
    undefined4 func_0003BC70(byte param_1);
};


extern char D_00276F08[];
extern char D_00276D54[];

#include "asm_helpers.h"
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

struct Vec4_3B0A0 {
    float x, y, z, w;
    Vec4_3B0A0() { z = 0.0f; y = 0.0f; x = 0.0f; w = 1.0f; }
    Vec4_3B0A0(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    float LengthSq() const { return z*z + y*y + x*x; }
    Vec4_3B0A0 operator-(const Vec4_3B0A0 &v) const { return Vec4_3B0A0(x-v.x, y-v.y, z-v.z, 1.0f); }
};
struct S_3B0A0_Gfx {
    int f0;
    int f4;
    void func_00194E60(Vec4_3B0A0 v);
    void func_00194EB0(Vec4_3B0A0 v);
    void func_00194F60(Vec4_3B0A0 v);
    void func_00194F90(float f);
};
struct S_3B0A0_Owner { char pad0[0x5c]; S_3B0A0_Gfx *f5c; };
struct S_3B0A0_28 { char pad0[0x1a4]; void *f1a4; void *f1ac; };
struct S_3B0A0_Elem { char pad0[0x38]; int f38, f3c, f40, f44; };
struct S_3B0A0_Obj {
    char pad0[0x24];
    void *f24;
    S_3B0A0_28 *f28;
    void *f2c;
    char pad30[4];
    S_3B0A0_Owner *f34;
    float f38;
    void func_00198390();
    void func_001983A0();
    void func_0019A8C0(void *a, void *b);
    void func_00034A40(void *a1, void *a2, void *a3, void *a4, float a5, int a6, int a7, int a8, int a9);
    __forceinline void Setup_34A40(void *a1, void *a2, void *a3, char *a4, float a5, int a6, int a7, int a8, int a9);
};
struct S_3B0A0_Cam { void func_00198390(); };
struct S_3B0A0_VBase {
    virtual void vb0() = 0;
    virtual void vb1() = 0;
    virtual void vb2() = 0;
    virtual void vb3() = 0;
    virtual void vb4() = 0;
};
struct S_3B0A0_VObj : virtual S_3B0A0_VBase { S_3B0A0_Cam *f4; };
struct S_3B0A0_G {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(int);
    virtual void v8();
};
extern S_3B0A0_G *D_002EFDB8;
extern float D_00275AEC;
extern float D_0027653C;
extern double D_002766C8;
extern float D_00276220;
extern float D_00276D50;
extern float D_002A14E4[4];
__declspec(noinline) void func_00034820(void *a, void *b) { AsmVec3Normalize((float *)a, (float *)b); }
static __forceinline char *Get_3B0A0(int *p, int i)
{
    if (p[0] > 0 && p[1] != 0 && i < p[0])
        return (char *)((int *)p[1])[i];
    return 0;
}

static __forceinline void Spawn_3B0A0(S_3B0A0_Obj *o, void *a1, void *a2, char *a4, float a5, int a6, int a7, int a8, int a9)
{
    Vec4_3B0A0 v54, v24, v64, v34, v74;
    int ex, ey, ez, m;
    float t;

    if (a1 == 0)
        return;
    D_002EFDB8->v7(1);
    D_002EFDB8->v8();
    ex = ((S_3B0A0_Elem *)*(char **)(a4 + 0x5a4))[a6].f38;
    ey = ((S_3B0A0_Elem *)*(char **)(a4 + 0x5a4))[a6].f3c;
    ez = ((S_3B0A0_Elem *)*(char **)(a4 + 0x5a4))[a6].f40;
    if (o->f24 != 0) {
        ((S_3B0A0_Obj *)o->f24)->func_00198390();
        if (o->f2c != 0)
            ((S_3B0A0_Obj *)o->f2c)->func_00198390();
        o->f24 = 0;
    } else if (o->f28 != 0) {
        ((S_3B0A0_VObj *)o->f28->f1a4)->f4->func_00198390();
        ((S_3B0A0_VObj *)o->f28->f1a4)->vb4();
        o->f28 = 0;
    }
    o->f24 = a1;
    ((S_3B0A0_Obj *)o->f24)->func_001983A0();
    ((S_3B0A0_Obj *)o->f24)->func_0019A8C0(&v34, &v74);
    if (func_001E8AF0((char *)o->f24 + 0x28, D_00276D54))
        v34.z -= D_00275AEC;
    if (a2 != 0) {
        o->f2c = a2;
        ((S_3B0A0_Obj *)o->f2c)->func_001983A0();
    } else {
        o->f2c = 0;
    }
    if (a7 > a8) {
        if (a7 > a9) m = a7; else m = a9;
    } else if (a8 > a9) m = a8;
    else if (a9 > a7) m = a9;
    else m = a7;
    if (ey > ez) {
        if (ey > ex) {
            if (m > ey) goto use_m;
            t = (float)ey;
        } else {
            if (m > ex) t = (float)m; else t = (float)ex;
        }
    } else {
        if (ez > ex) {
            if (m > ez) goto use_m;
            t = (float)ez;
        } else {
            if (m > ex) { use_m: t = (float)m; } else t = (float)ex;
        }
    }
    t = t * D_0027653C;
    t = t * D_002766C8;
    v34.y = a5;
    v54.x = v34.x;
    v54.y = D_00276220 * t + a5;
    v54.z = v34.z - t * D_00276D50;
    v24 = v34 - v54;
    o->f38 = AsmSqrtF(v24.LengthSq());
    func_00034820(&v24.x, &v24.x);
    AsmVec3Cross(&v64.x, &v24.x, D_002A14E4);
    o->f34->f5c->func_00194E60(v54);
    o->f34->f5c->f4 = 0;
    o->f34->f5c->func_00194F90(60.0f);
    o->f34->f5c->func_00194EB0(v24);
    o->f34->f5c->func_00194F60(v64);
}
/* Sub::func_00034A40 (out of line at 0x34A40), inlined where the caller has no a3 */
__forceinline void S_3B0A0_Obj::Setup_34A40(void *a1, void *a2, void *a3, char *a4, float a5, int a6, int a7, int a8, int a9)
{
    Vec4_3B0A0 v54, v24, v64, v34, v74;
    int ex, ey, ez, m;
    float t;

    if (a1 == 0 && a3 == 0)
        return;
    D_002EFDB8->v7(1);
    D_002EFDB8->v8();
    ex = ((S_3B0A0_Elem *)*(char **)(a4 + 0x5a4))[a6].f38;
    ey = ((S_3B0A0_Elem *)*(char **)(a4 + 0x5a4))[a6].f3c;
    ez = ((S_3B0A0_Elem *)*(char **)(a4 + 0x5a4))[a6].f40;
    if (f24 != 0) {
        ((S_3B0A0_Obj *)f24)->func_00198390();
        if (f2c != 0)
            ((S_3B0A0_Obj *)f2c)->func_00198390();
        f24 = 0;
    } else if (f28 != 0) {
        ((S_3B0A0_VObj *)f28->f1a4)->f4->func_00198390();
        ((S_3B0A0_VObj *)f28->f1a4)->vb4();
        f28 = 0;
    }
    if (a1 != 0) {
        f24 = a1;
        ((S_3B0A0_Obj *)f24)->func_001983A0();
        ((S_3B0A0_Obj *)f24)->func_0019A8C0(&v34, &v74);
        if (func_001E8AF0((char *)f24 + 0x28, D_00276D54))
            v34.z -= D_00275AEC;
    } else {
        f28 = (S_3B0A0_28 *)a3;
    }
    if (a2 != 0) {
        f2c = a2;
        ((S_3B0A0_Obj *)f2c)->func_001983A0();
    } else {
        f2c = 0;
    }
    if (a7 > a8) {
        if (a7 > a9) m = a7; else m = a9;
    } else if (a8 > a9) m = a8;
    else if (a9 > a7) m = a9;
    else m = a7;
    if (ey > ez) {
        if (ey > ex) {
            if (m > ey) goto use_m;
            t = (float)ey;
        } else {
            if (m > ex) t = (float)m; else t = (float)ex;
        }
    } else {
        if (ez > ex) {
            if (m > ez) goto use_m;
            t = (float)ez;
        } else {
            if (m > ex) { use_m: t = (float)m; } else t = (float)ex;
        }
    }
    t = t * 15.0f;
    float dist = (float)(t * 1.5);
    v34.y = a5;
    v54.x = v34.x;
    v54.y = a5 + (0.4f * dist);
    v54.z = v34.z - (dist * (2.0f / 3.0f));
    v24 = v34 - v54;
    f38 = AsmSqrtF(v24.LengthSq());
    func_00034820(&v24.x, &v24.x);
    AsmVec3Cross(&v64.x, &v24.x, D_002A14E4);
    _ReadWriteBarrier(); _ReadWriteBarrier();
    f34->f5c->func_00194E60(v54);
    f34->f5c->f4 = 0;
    f34->f5c->func_00194F90(60.0f);
    f34->f5c->func_00194EB0(v24);
    f34->f5c->func_00194F60(v64);
}

void C_0003BB60::func_0003B0A0()
{
    if (func_001E8AF0(*(char **)(*(char **)((char *)this + 0x64) + 0x5a4) + *(int *)((char *)this + 0x47c) * 72, D_00276F08)) {
        char *mgr = *(char **)((char *)this + 0x64);
        int sel = ((S_3B0A0_Elem *)*(char **)(mgr + 0x5a4))[*(int *)((char *)this + 0x47c)].f44 + *(int *)((char *)this + 0x480);

        const volatile int &value35c = *(int *)(Get_3B0A0((int *)(mgr + 0x5a8), sel) + 0x35c);
        ((S_3B0A0_Obj *)*(void **)((char *)this + 0x540))->Setup_34A40(
            Get_3B0A0((int *)((char *)this + 0x5c8), sel),
            Get_3B0A0((int *)((char *)this + 0x5c8), sel + 1), 0,
            *(char **)((char *)this + 0x64), *(float *)((char *)this + 0x440), *(int *)((char *)this + 0x47c),
            *(int *)(Get_3B0A0((int *)(mgr + 0x5a8), sel) + 0x360),
            *(int *)(Get_3B0A0((int *)(mgr + 0x5a8), sel) + 0x358),
            value35c);
    } else if (func_001E8AF0(*(char **)(*(char **)((char *)this + 0x64) + 0x5a4) + *(int *)((char *)this + 0x47c) * 72, D_00276F00)) {
        void *a3 = *(int *)((char *)this + 0x480) == 0 ? *(void **)((char *)this + 0x590) : *(void **)((char *)this + 0x594);
        char *mgr = *(char **)((char *)this + 0x64);
        int idx = *(int *)((char *)this + 0x47c);
        int sel = ((S_3B0A0_Elem *)*(char **)(mgr + 0x5a4))[idx].f44 + *(int *)((char *)this + 0x480);

        ((S_3B0A0_Obj *)*(void **)((char *)this + 0x540))->func_00034A40(0, 0, a3, mgr, *(float *)((char *)this + 0x440), idx,
            *(int *)(Get_3B0A0((int *)(mgr + 0x5a8), sel) + 0x360),
            *(int *)(Get_3B0A0((int *)(mgr + 0x5a8), sel) + 0x358),
            *(int *)(Get_3B0A0((int *)(mgr + 0x5a8), sel) + 0x35c));
    } else {
        char *mgr = *(char **)((char *)this + 0x64);
        int sel = ((S_3B0A0_Elem *)*(char **)(mgr + 0x5a4))[*(int *)((char *)this + 0x47c)].f44 + *(int *)((char *)this + 0x480);

        const volatile int &value35c = *(int *)(Get_3B0A0((int *)(mgr + 0x5a8), sel) + 0x35c);
        ((S_3B0A0_Obj *)*(void **)((char *)this + 0x540))->Setup_34A40(
            Get_3B0A0((int *)((char *)this + 0x5c8), sel),
            *(void **)(Get_3B0A0((int *)(mgr + 0x5a8), sel) + 0x310), 0,
            *(char **)((char *)this + 0x64), *(float *)((char *)this + 0x440), *(int *)((char *)this + 0x47c),
            *(int *)(Get_3B0A0((int *)(mgr + 0x5a8), sel) + 0x360),
            *(int *)(Get_3B0A0((int *)(mgr + 0x5a8), sel) + 0x358),
            value35c);
    }
}

void C_0003BB60::func_0003BB60() {
 char* p=(char*)this;
 *(Copy_0003BB60*)(*(char**)(p+0x24)+0x170)=*(Copy_0003BB60*)(p+0x4ac);
 (*(C_0003BB60**)(p+0x44))->func_0002F450(6);
 ((V_0003BB60*)this)->v40();
 (*(C_0003BB60**)(*(char**)(p+0x64)+0x4e0))->func_000A4500(0,0);
 func_000321C0(); func_0003AD50();
 (*(V_0003BB60**)(p+0x550))->v4();
 *(int*)(p+0x490)=0; *(int*)(p+0x494)=0;
 (*(V_0003BB60**)(p+0x560))->v4();
 *(int*)(p+0x284)=0;
 (*(V_0003BB60**)(p+0x58c))->v6();
 if(func_001E8AF0(*(char**)(*(char**)(p+0x64)+0x5a4)+*(int*)(p+0x47c)*72,D_00276F00)) {
 if(*(int*)(p+0x480)==0)
 (*(C_0003BB60**)(*(char**)(*(char**)(p+0x590)+0x1a4)+4))->func_001983A0();
 else
 (*(C_0003BB60**)(*(char**)(*(char**)(p+0x594)+0x1a4)+4))->func_001983A0();
 }
 func_000361F0(1);
}

undefined4 C_0003BC70::func_0003BC70(byte param_1)
{
  int func_000380B0(...);
  int func_001E891B(...);
  undefined4 in_ECX = (undefined4)this;
  
  func_000380B0();
  if ((param_1 & 1) != 0) {
    func_001E891B(in_ECX);
  }
  return in_ECX;
}
