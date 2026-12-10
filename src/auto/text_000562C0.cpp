/* 1 function from 0x000562C0 to 0x000590F0, found by Ghidra. */
#include "common.h"

#include "asm_helpers.h"
static __forceinline float Camera562C0Sqrt(float x) { return AsmSqrtF(x); }
static __forceinline float Camera562C0Min(float x, float y) { return AsmMinF(x, y); }
static __forceinline void Camera562C0Cross(float *out, const float *a, const float *b) { AsmVec3Cross(out, a, b); }

struct V4_000562C0 { float x, y, z, w;
    V4_000562C0() {}
    V4_000562C0(float a,float b,float c) { x=a; y=b; z=c; w=1.0f; }
};
struct Camera562C0Obj {
void *func_00026500(void*,int);
void func_00108B00(V4_000562C0*); void func_001089C0(V4_000562C0*);
void func_00199A70(int,V4_000562C0*); void func_001994C0(int,V4_000562C0*,V4_000562C0*);
void func_000560A0(); void func_00197E70(V4_000562C0*);
V4_000562C0 *func_00197F70(float*,V4_000562C0*); V4_000562C0 *func_00197EC0(float*,V4_000562C0*);
void func_00199600(V4_000562C0);
void func_00055A10(V4_000562C0,V4_000562C0,V4_000562C0,V4_000562C0,float);
};
struct CameraTarget562C0 {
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
    virtual V4_000562C0 *v30(V4_000562C0 *);
};
struct BmxFollowCamera {
    void * f0;
    void * f4;
    char pad8[0x4];
    void * fC;
    Camera562C0Obj * f10;
    char pad14[0x8];
    V4_000562C0 f1C;
    V4_000562C0 f2C;
    char pad3C[0x4];
    int f40;
    float f44;
    float f48;
    char pad4C[0x10];
    float f5C;
    float f60;
    float f64;
    float f68;
    V4_000562C0 f6C;
    V4_000562C0 f7C;
    V4_000562C0 f8C;
    V4_000562C0 f9C;
    V4_000562C0 fAC;
    V4_000562C0 fBC;
    V4_000562C0 fCC;
    V4_000562C0 fDC;
    V4_000562C0 fEC;
    V4_000562C0 fFC;
    char pad10C[0x38];
    float f144;
    float f148;
    float f14C;
    float f150;
    float f154;
    float f158;
    float f15C;
    float f160;
    float f164;
    float f168;
    float f16C;
    float f170;
    float f174;
    float f178;
    float f17C;
    float f180;
    float f184;
    float f188;
    float f18C;
    float f190;
    float f194;
    float f198;
    float f19C;
    float f1A0;
    float f1A4;
    float f1A8;
    float f1AC;
    float f1B0;
    float f1B4;
    float f1B8;
    float f1BC;
    float f1C0;
    float f1C4;
    char pad1C8[0x4];
    int f1CC;
    int f1D0;
    int f1D4;
    char pad1D8[0xc];
    int f1E4;
    int f1E8;
    V4_000562C0 f1EC;
    void func_000560A0();
    void func_00055A10(V4_000562C0,V4_000562C0,V4_000562C0,V4_000562C0,float);
    void func_000562C0(float dt, int *a3, V4_000562C0 *a4, V4_000562C0 *a5, int *a6, V4_000562C0 *a7, V4_000562C0 *a8, int *a9);
};
struct V4s_000562C0 : V4_000562C0 {
    V4s_000562C0() { z = 0.0f; y = 0.0f; x = 0.0f; w = 1.0f; }
};

extern void *D_002A7CB8;
extern float D_00277F44;
extern float D_00275460;
extern float D_00277D04;
extern float D_002A1A64, D_002A1A68, D_002A1A6C;
extern float D_002A1A70;
extern float D_002A1A84, D_002A1A88, D_002A1A8C, D_002A1A90;
extern float D_002755E8;
extern float D_00277F38;
extern int D_002B8FC0;

void *__fastcall func_00026500(void *self, int guard, void *a, int b);
void __fastcall func_00108B00(void *self, V4_000562C0 *out);
void __fastcall func_001089C0(void *self, V4_000562C0 *out);
void __fastcall func_00199A70(void *self, int a, V4_000562C0 *out);
void __fastcall func_001994C0(void *self, int a, V4_000562C0 *b, V4_000562C0 *c);
void __fastcall func_000560A0(void *self);
__declspec(noinline) V4_000562C0 *func_000110B0(float *a, float *b) {
    float x=-b[0], y=-b[1], z=-b[2];
    a[0]=x; a[1]=y; a[2]=z; a[3]=1.0f;
    return (V4_000562C0 *)a;
}
__declspec(noinline) void func_0001EAB0(float *a, float *b, float *c) { AsmVec3Cross(a,b,c); }
void func_00158390(void *a, V4_000562C0 b, V4_000562C0 c, float *d);
int func_00158390(float angle, V4_000562C0 axis, V4_000562C0 value, V4_000562C0 *out);
float func_0014F7E0(float);
__declspec(noinline) float func_00011170(V4_000562C0 *v) { float s = v->x*v->x + v->y*v->y + v->z*v->z; return AsmSqrtF(s); }
extern float D_00275600, D_002756D4, D_00277F40, D_002756D0, D_002B8FC4;
static __forceinline V4_000562C0 Camera562C0Scale(const V4_000562C0 &a, float s)
{
    double x = a.x*s; double y = a.y*s;
    return V4_000562C0(x,y,a.z*s);
}
static __forceinline V4_000562C0 Camera562C0Add(const V4_000562C0 &a, const V4_000562C0 &b)
{
    return V4_000562C0(a.x+b.x,a.y+b.y,a.z+b.z);
}
static __forceinline V4_000562C0 Camera562C0Sub(const V4_000562C0 &a, const V4_000562C0 &b)
{
    return V4_000562C0(a.x-b.x,a.y-b.y,a.z-b.z);
}
static __forceinline double Camera562C0Dot(const V4_000562C0 &a, const V4_000562C0 &b)
{
    double z = a.z*b.z;
    return (a.y*b.y+a.x*b.x)+z;
}
static __forceinline V4_000562C0 Camera562C0Neg(const V4_000562C0 &a)
{
    return V4_000562C0(-a.x,-a.y,-a.z);
}
__declspec(noinline) void func_00055140(float *dst, const float *src) { AsmVec3Normalize(dst, src); }
void __fastcall func_00197E70(void *self, V4_000562C0 *out);
V4_000562C0 *__fastcall func_00197F70(void *self, float *a, V4_000562C0 *b);
void __fastcall func_00199600(void *self, V4_000562C0 v);
V4_000562C0 *__fastcall func_00197EC0(void *self, float *a, V4_000562C0 *b);
void __stdcall func_00055A10(V4_000562C0 a, V4_000562C0 b, V4_000562C0 c, V4_000562C0 d, float dt);

extern int D_002B8FDC;
extern int D_002B8FD8;
extern float D_002B8FC8, D_002B8FCC, D_002B8FD0, D_002B8FD4;
void BmxFollowCamera::func_000562C0(float dt, int *a3, V4_000562C0 *a4, V4_000562C0 *a5, int *a6, V4_000562C0 *a7, V4_000562C0 *a8, int *a9)
{
    float scale;
    if (!(D_002B8FDC & 1)) {
        D_002B8FDC = D_002B8FDC | 1;
        D_002B8FD8 = (int)((Camera562C0Obj *)D_002A7CB8)->func_00026500(&D_00277F44, -1);
    }
    scale = 1.0f / dt;
    V4s_000562C0 vA8;
    V4s_000562C0 v24;
    V4s_000562C0 v34;
    V4s_000562C0 v98;
        V4_000562C0 temp120;


    if (!(D_002B8FDC & 2)) {
        D_002B8FDC |= 2;
        D_002B8FD0 = 0.0f;
        D_002B8FCC = 0.0f;
        D_002B8FC8 = 0.0f;
        D_002B8FD4 = 1.0f;
    }
    if (f1E8 == 0) {
        void *a = *(void **)((char *)this + 0x4);
        void *b = *(void **)((char *)a + 0x950);
        if (*(int *)((char *)b + 0xbc) != 0 || *(int *)((char *)a + 0x1584) == 0) {
            void *c = *(void **)((char *)a + 0xa00);
            *(u32 *)((char *)this + 0x10) = *(u32 *)((char *)c + 0x4);
            *(int *)((char *)this + 0xc) = 0;
            f64 = 102.66619873046875f;
            f68 = 3.0f;
            f1E8 = 1;
            *(V4_000562C0 *)&D_002B8FC8 = f9C;
        }
    } else if (f1E8 == 1) {
        void *a = *(void **)((char *)this + 0x4);
        void *b = *(void **)((char *)a + 0x950);
        if (*(int *)((char *)b + 0xbc) == 0 && *(int *)((char *)a + 0x1584) == -1) {
            void *e = *(void **)((char *)a + 0x1ec);
            float f = *(float *)((char *)e + 0x3c);
            f *= D_00277D04;
            *(u32 *)((char *)this + 0xc) = *(u32 *)((char *)a + 0x1e0);
            *(int *)((char *)this + 0x10) = 0;
            f64 = f;
            f68 = 3.0f;
            f1E8 = 0;
            this->func_000560A0();
        }
    }
    if (*(int *)((char *)this + 0xc) != 0) {
        if (*(int *)((char *)f4 + 0x704) == 0 && *(int *)((char *)f4 + 0x70c) == 0) {
            if (*(int *)((char *)f4 + 0x11dc) != 0 && *(int *)((char *)f4 + 0x470) != 0)
                ((Camera562C0Obj *)(f4))->func_00108B00( &vA8);
            else
                ((Camera562C0Obj *)(*(void **)((char *)*(void **)((char *)f4 + 0xa04) + 4)))->func_00199A70( 0, &vA8);
        } else {
            ((Camera562C0Obj *)(f4))->func_001089C0( &vA8);
        }
        ((Camera562C0Obj *)(*(void **)((char *)*(void **)((char *)f4 + 0xa04) + 4)))->func_001994C0( 0, &v24, &v34);
        *(V4_000562C0 *)&v98 = *(V4_000562C0 *)((char *)*(void **)((char *)this + 0xc) + 0x238);
    } else {
        f10->func_00199A70( 0, &vA8);
        f10->func_001994C0( 0, &v24, &v34);
        *(V4_000562C0 *)&v98 = Camera562C0Scale(Camera562C0Sub(vA8, f1C), scale);
        {
            V4s_000562C0 t58;
            Camera562C0Cross((float *)&t58, (float *)&v24, (float *)((char *)this + 0x2c));
        }
        *(V4_000562C0 *)((char *)this + 0x1c) = vA8;
        *(V4_000562C0 *)((char *)this + 0x2c) = v24;
    }
    V4s_000562C0 v78, vD8, v88, v68, vF8, vB8;
    float angularMax = dt * f180;
    float pitchMax = angularMax;
    double turnRate = f60;
    float angle;
    if ((*(float *)((char *)this + 0x7c) == D_002A1A64
        && *(float *)((char *)this + 0x80) == D_002A1A68
        && *(float *)((char *)this + 0x84) == D_002A1A6C)
        || f40 != 0) {
        {
            *(V4_000562C0 *)((char *)this + 0x7c) = v24;
            *(V4_000562C0 *)((char *)this + 0x8c) = v34;
            *(V4_000562C0 *)((char *)this + 0xac) = v24;
            {
                V4_000562C0 d2;
                d2 = Camera562C0Sub(vA8, Camera562C0Scale(v24, f5C));
                *(V4_000562C0 *)((char *)this + 0xfc) = d2;
            }
        }
    }
    bool alternate = false;
    if (fC) {
        if (*(int *)((char *)f4 + 0x680)) {
            if (!(*(int *)((char *)f4 + 0x470)) && !f1E4) alternate = 1;
        }
    }
    if (alternate == 0) {
        float speedFactor = AsmMinF(AsmSqrtF(v98.y*v98.y + v98.x*v98.x + v98.z*v98.z) / f64, 1.0f);
        int special = 0;
        func_00055140((float *)&f7C, (float *)&f7C);
        if (fC && (!(*(int *)((char *)f4 + 0x1178)) || (*(int *)((char *)f4 + 0x11d0))) && (!f1E4 || (*(int *)((char *)f4 + 0x11dc))) && !f40) {
            if ((*(int *)((char *)f4 + 0x11dc))) {
                if ((*(int *)((char *)f4 + 0x470))) {
                    if (!(*(int *)((char *)f4 + 0x480))) {
                        V4_000562C0 old = v24;
                        v24 = *(V4s_000562C0 *)func_000110B0((float *)&temp120, (float *)&v34);
                        *(V4_000562C0 *)&v34 = old;
                        func_0001EAB0((float *)&old, (float *)&v34, (float *)&v24);
                        func_00158390(f1AC, (*(V4_000562C0 *)&D_002A1A84), v24, &v24);
                        func_00158390(f1AC, (*(V4_000562C0 *)&D_002A1A84), v34, &v34);
                        func_00158390(f1A8, old, v24, &v24);
                        func_00158390(f1A8, old, v34, &v34);
                        f1E4 = 1;
                        special = 1;
                        turnRate = f1A4;
                        fEC = v34;
                        fDC = v24;
                        if (f48 != f1B8) {
                            f48 -= dt * f1BC;
                            if (f48 < f1B8) f48 = f1B8;
                        }
                    } else {
                        func_00158390(f1AC, (*(V4_000562C0 *)&D_002A1A84), v24, &v24);
                        func_00158390(f1AC, (*(V4_000562C0 *)&D_002A1A84), v34, &v34);
                        turnRate = f1A0;
                    }
                }
                func_00055140((float *)&v98, (float *)&v98);
                if (speedFactor > f16C && func_0014F7E0(Camera562C0Dot(v98, v24)) > D_002756D4)
                    *(V4_000562C0 *)&v24 = *func_000110B0((float *)&temp120, (float *)&v24);
                f9C = v24;
                func_00055140((float *)&f9C, (float *)&f9C);
                fAC = f9C;
                func_00158390(f18C, v34, f9C, &f9C);
                f1CC = 0;
                fBC = v34;
                if ((*(int *)((char *)f4 + 0x470))) f198 = AsmAbsF(v34.y) * f14C;
                else f198 = AsmAbsF(v34.y) * f1B4;
                pitchMax = dt * f19C;
            } else if ((*(int *)((char *)f4 + 0x11d0)) && (*(int *)((char *)f4 + 0x1178))) {
                if (func_00011170(&v98) > D_00275600) {
                    f9C = v98;
                    fBC = v34;
                }
                func_00055140((float *)&f9C, (float *)&f9C);
                f198 = AsmAbsF(fBC.y) * f14C;
                func_00055140((float *)&f9C, (float *)&f9C);
                fAC = f9C;
                func_00158390(f18C, fBC, f9C, &f9C);
            } else {
                if ((*(int *)((char *)f4 + 0x684))) {
                    CameraTarget562C0 *target = *(CameraTarget562C0 **)((char *)f4 + 0x208);
                    f9C = *target->v30(&temp120);
                    fBC = v34;
                    pitchMax = dt * f178;
                    f198 = f14C;
                } else if ((*(int *)((char *)f4 + 0x440))) {
                    f9C = v24;
                    fBC = v34;
                    pitchMax = dt * f148;
                    f198 = f14C;
                } else {
                    f9C = fAC;
                    f9C.y = 0.0f;
                    func_00055140((float *)&f9C, (float *)&f9C);
                    fBC = (*(V4_000562C0 *)&D_002A1A84);
                    pitchMax = dt * f144;
                    f198 = f150;
                }
                func_00055140((float *)&f9C, (float *)&f9C);
                fAC = f9C;
                func_00158390(speedFactor * f184 + f18C, fBC, f9C, &f9C);
            }
        } else {
            func_00055140((float *)&v98, (float *)&v98);
            if (speedFactor > f16C && func_0014F7E0(Camera562C0Dot(v98, v24)) > D_002756D4)
                *(V4_000562C0 *)&v24 = Camera562C0Neg(v24);
            if (f1E4 && func_0014F7E0(Camera562C0Dot(v34, (*(V4_000562C0 *)&D_002A1A84))) > f1C0) {
                *(V4_000562C0 *)&v34 = fEC;
                *(V4_000562C0 *)&v24 = fDC;
            } else f1E4 = 0;
            if (f48 != f44) {
                if (f48 < f44) {
                    f48 += dt * f1BC;
                    if (f48 > f44) f48 = f44;
                } else {
                    f48 -= dt * f1BC;
                    if (f48 < f44) f48 = f44;
                }
            }
            f9C = v24;
            f1CC = 0;
            fBC = v34;
            if (f1E8) {
                f198 = f14C;
                f9C = *(V4_000562C0 *)&D_002B8FC8;
            } else if ((*(int *)((char *)f4 + 0x1178)) && !(*(int *)((char *)f4 + 0x117c))) {
                f1CC = 1;
            } else if ((*(int *)((char *)f4 + 0x1160)) || (*(int *)((char *)f4 + 0x11dc))) {
                f1CC = 0;
                fBC = v34;
            }
            if (!f1CC && !f1E8 && ((*(int *)((char *)f4 + 0x1160)) || (*(int *)((char *)f4 + 0x11dc))))
                f198 = AsmAbsF(v34.y) * f14C;
            func_00055140((float *)&f9C, (float *)&f9C);
            fAC = f9C;
            func_00158390(speedFactor * f184 + f18C, v34, f9C, &f9C);
        }
        func_00055140((float *)&f9C, (float *)&f9C);
        *(V4_000562C0 *)&v78 = f7C;
        *(V4_000562C0 *)&vD8 = f9C;
        *(V4_000562C0 *)&v78 = Camera562C0Sub(v78, Camera562C0Scale(fBC, (float)((double)(v78.y*fBC.y + v78.x*fBC.x) + (double)(v78.z*fBC.z))));
        func_00055140((float *)&v78, (float *)&v78);
        AsmVec3Cross((float *)&v68, (float *)&v78, (float *)&vD8);
        func_00055140((float *)&v68, (float *)&v68);
        angle = func_0014F7E0(Camera562C0Dot(vD8, v78));
        if (!f40) {
            angle = turnRate * angle * dt;
            if (angle > angularMax) angle = angularMax;
        }
        func_00158390(angle, v68, f7C, &f7C);
        func_00055140((float *)&f7C, (float *)&f7C);
        func_00158390(angle, v68, f8C, &f8C);
        func_00055140((float *)&f8C, (float *)&f8C);
        AsmVec3Cross((float *)&v88, (float *)&f7C, (float *)&fBC);
        func_00055140((float *)&v88, (float *)&v88);
        angle = func_0014F7E0(Camera562C0Dot(f7C, fBC)) - D_002756D4 - f198 - f190;
        if (!f40) {
            angle = angle * f154 * dt;
            if (angle > pitchMax) angle = pitchMax;
            else if (angle < -pitchMax) angle = -pitchMax;
        }
        func_00158390(angle, v88, f7C, &f7C);
        func_00055140((float *)&f7C, (float *)&f7C);
        func_00158390(angle, v88, f8C, &f8C);
        func_00055140((float *)&f8C, (float *)&f8C);
        if (f1D4) {
            if (func_0014F7E0(Camera562C0Dot((*(V4_000562C0 *)&D_002A1A84), fBC)) > f1B0) special = 1;
            else f1D4 = 0;
        }
        if (special) {
            AsmVec3Cross((float *)&v88, (float *)&f7C, (float *)&fBC);
            func_00055140((float *)&v88, (float *)&v88);
            V4_000562C0 negative = Camera562C0Neg(v88);
            AsmVec3Cross((float *)&vB8, (float *)&f7C, (float *)&negative);
        func_00055140((float *)&vB8, (float *)&vB8);
        angle = func_0014F7E0(Camera562C0Dot(vB8, f8C));
        if (angle > D_00277F40) {
            if (!f40) {
                angle = angle * f168 * dt;
                if (angle > angularMax) angle = angularMax;
            }
            AsmVec3Cross((float *)&v68, (float *)&vB8, (float *)&f8C);
            func_00055140((float *)&v68, (float *)&v68);
            goto apply_roll;
        }
        } else {
            AsmVec3Cross((float *)&vF8, (float *)&f7C, (float *)&D_002A1A84);
            func_00055140((float *)&vF8, (float *)&vF8);
            V4_000562C0 negative = Camera562C0Neg(vF8);
            AsmVec3Cross((float *)&vB8, (float *)&f7C, (float *)&negative);
        func_00055140((float *)&vB8, (float *)&vB8);
        angle = func_0014F7E0(Camera562C0Dot(vB8, f8C));
        if (angle > D_00277F40) {
            if (!f40) {
                angle = angle * f168 * dt;
                if (angle > angularMax) angle = angularMax;
            }
            AsmVec3Cross((float *)&v68, (float *)&vB8, (float *)&f8C);
            func_00055140((float *)&v68, (float *)&v68);
            goto apply_roll;
        }
        }
    } else {
        fBC = v34;
        func_00055140((float *)&f7C, (float *)&f7C);
        AsmVec3Cross((float *)&v88, (float *)&f7C, (float *)&fBC);
        func_00055140((float *)&v88, (float *)&v88);
        if (!f1D4) {
            func_00055140((float *)&f1EC, (float *)&v98);
            f17C = v98.y;
            f1D0 = 0;
            f1D4 = 1;
        }
        if (!f1D0 && f17C * f170 >= v98.y) {
            D_002B8FC4 = D_002756D0 - 2.0f * func_0014F7E0(Camera562C0Dot(*(V4_000562C0 *)&D_002A1A84, f1EC));
            V4s_000562C0 axis;
            AsmVec3Cross((float *)&axis, (float *)&f1EC, (float *)&D_002A1A84);
            func_00055140((float *)&axis, (float *)&axis);
            func_00158390(D_002B8FC4, Camera562C0Neg(axis), f1EC, &f1EC);
            func_00055140((float *)&f1EC, (float *)&f1EC);
            f1D0 = 1;
        }
        f9C = f1EC;
        func_00158390(f18C, fBC, f9C, &f9C);
        f198 = -0.05f;
        func_00055140((float *)&f9C, (float *)&f9C);
        *(V4_000562C0 *)&v78 = f7C;
        *(V4_000562C0 *)&vD8 = f9C;
        *(V4_000562C0 *)&v78 = Camera562C0Sub(v78, Camera562C0Scale(fBC, (float)((double)(v78.y*fBC.y + v78.x*fBC.x) + (double)(v78.z*fBC.z))));
        func_00055140((float *)&v78, (float *)&v78);
        AsmVec3Cross((float *)&v68, (float *)&v78, (float *)&vD8);
        func_00055140((float *)&v68, (float *)&v68);
        angle = func_0014F7E0(Camera562C0Dot(vD8, v78));
        if (angle < D_00277F40) angle = 0.0f;
        if (!f40) {
            angle = angle * f174 * dt;
            if (angle > angularMax) angle = angularMax;
        }
        func_00158390(angle, v68, f7C, &f7C);
        func_00055140((float *)&f7C, (float *)&f7C);
        func_00158390(angle, v68, f8C, &f8C);
        func_00055140((float *)&f8C, (float *)&f8C);
        AsmVec3Cross((float *)&v88, (float *)&f7C, (float *)&fBC);
        func_00055140((float *)&v88, (float *)&v88);
        angle = func_0014F7E0(Camera562C0Dot(f7C, fBC)) - D_002756D4 - f198;
        if (!f40) {
            angle = angle * f154 * dt;
            if (angle > pitchMax) angle = pitchMax;
            else if (angle < -pitchMax) angle = -pitchMax;
        }
        func_00158390(angle, v88, f7C, &f7C);
        func_00055140((float *)&f7C, (float *)&f7C);
        func_00158390(angle, v88, f8C, &f8C);
        func_00055140((float *)&f8C, (float *)&f8C);
        AsmVec3Cross((float *)&v88, (float *)&f7C, (float *)&fBC);
        func_00055140((float *)&v88, (float *)&v88);
        V4_000562C0 negative = Camera562C0Neg(v88);
        AsmVec3Cross((float *)&vB8, (float *)&f7C, (float *)&negative);

        func_00055140((float *)&vB8, (float *)&vB8);
        angle = func_0014F7E0(Camera562C0Dot(vB8, f8C));
        if (angle > D_00277F40) {
            if (!f40) {
                angle = angle * f168 * dt;
                if (angle > angularMax) angle = angularMax;
            }
            AsmVec3Cross((float *)&v68, (float *)&vB8, (float *)&f8C);
            func_00055140((float *)&v68, (float *)&v68);
            goto apply_roll;
        }
    }

    goto finish_rotation;
apply_roll:
    func_00158390(angle, Camera562C0Neg(v68), f8C, &f8C);
    func_00055140((float *)&f8C, (float *)&f8C);
finish_rotation:
    {
        V4_000562C0 vE8 = *(V4_000562C0 *)&D_002A1A64;
        V4s_000562C0 vC8, v108;
        V4_000562C0 up;
        const float t0 = f1C4; float t = t0;
        if (f40) t = 1.0f;
        if (fC) {
            up = Camera562C0Add(Camera562C0Scale(Camera562C0Sub(vA8, fFC), t), fFC);
            fFC = up;
            if (*(int *)((char *)f4 + 0x470)) {
                *(V4_000562C0 *)&vC8 = vA8;
                V4s_000562C0 offset;
                offset.y = f158;
                up = Camera562C0Add(vC8, *((Camera562C0Obj *)*(void **)((char *)*(void **)((char *)f4 + 0x230) + 0x174))->func_00197EC0((float *)&temp120, &offset));
            } else {
                vE8.y += f158;
                ((Camera562C0Obj *)*(void **)((char *)*(void **)((char *)f4 + 0xa04) + 4))->func_00197E70(&vC8);
                ((Camera562C0Obj *)*(void **)((char *)*(void **)((char *)f4 + 0xa04) + 4))->func_00199600(up);
                up = *((Camera562C0Obj *)*(void **)((char *)*(void **)((char *)f4 + 0xa04) + 4))->func_00197F70((float *)&temp120, &vE8);
                ((Camera562C0Obj *)*(void **)((char *)*(void **)((char *)f4 + 0xa04) + 4))->func_00199600(vC8);
            }
        } else if (f1E8) {
            up = Camera562C0Add(Camera562C0Scale(Camera562C0Sub(vA8, fFC), t), fFC);
            fFC = up;
            vE8.y += f158 * 0.5f;
            ((Camera562C0Obj *)*(void **)((char *)*(void **)((char *)f4 + 0xa00) + 4))->func_00197E70(&vC8);
            ((Camera562C0Obj *)*(void **)((char *)*(void **)((char *)f4 + 0xa00) + 4))->func_00199600(up);
            up = *((Camera562C0Obj *)*(void **)((char *)*(void **)((char *)f4 + 0xa00) + 4))->func_00197F70((float *)&temp120, &vE8);
            ((Camera562C0Obj *)*(void **)((char *)*(void **)((char *)f4 + 0xa00) + 4))->func_00199600(vC8);
        } else {
            up = vA8;
        }
        f6C = Camera562C0Sub(up, Camera562C0Scale(f7C, f5C));
        if (!(D_002B8FDC & 4)) {
            D_002B8FDC |= 4;
            D_002B8FC0 = (int)((Camera562C0Obj *)D_002A7CB8)->func_00026500(&D_00277F38, -1);
        }
        AsmVec3Cross((float *)&v108, (float *)&v24, (float *)&v34);
        func_00055A10(v108, up, v24, v34, dt);
        *a3 = 0;
        if (a6) *a6 = *(int *)&f48;
        if (a4) *a4 = f6C;
        if (a7) *a7 = f7C;
        if (a8) *a8 = f8C;
        if (a5) *a5 = vE8;
        if (a9) *a9 = 0;
        if (f40) f40 = 0;
    }
}
