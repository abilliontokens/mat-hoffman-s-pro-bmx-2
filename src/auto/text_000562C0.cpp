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
V4_000562C0 func_00197F70(V4_000562C0*); V4_000562C0 func_00197EC0(V4_000562C0*);
void func_00199600(V4_000562C0);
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
struct CameraRider562C0 {
    virtual void v0(), v1(), v2(), v3(), v4(), v5(), v6(), v7(), v8(), v9();
    virtual void v10(), v11(), v12(), v13(), v14(), v15(), v16(), v17(), v18(), v19();
    virtual void v20(), v21(), v22(), v23(), v24(), v25(), v26(), v27(), v28(), v29();
    virtual V4_000562C0 v30();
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
    int f1C8;
    int f1CC;
    int f1D0;
    int f1D4;
    int f1D8;
    char pad1DC[0x8];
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
struct Const562C0 { float x, y, z, w; };
static Const562C0 D_002A1A64 = { 0.0f, 0.0f, 0.0f, 1.0f };
extern Const562C0 D_002A1A84;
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
__declspec(noinline) V4_000562C0 func_000110B0(const V4_000562C0 &a) { V4_000562C0 result(-a.x, -a.y, -a.z); return result; }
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
static __forceinline double Camera562C0DotD(const V4_000562C0 &a, const V4_000562C0 &b)
{
    double z = a.z*b.z;
    return (a.y*b.y+a.x*b.x)+z;
}
static __forceinline float Camera562C0Dot(const V4_000562C0 &a, const V4_000562C0 &b)
{
    double z = a.z*b.z;
    return (float)((a.y*b.y+a.x*b.x)+z);
}
static __forceinline float Camera562C0DotR(const V4_000562C0 &a, const V4_000562C0 &b)
{
    return (float)(((a.z*b.z+a.y*b.y)+a.x*b.x)-(a.y*b.y+a.x*b.x)+(a.y*b.y+a.x*b.x)+(a.z*b.z));
}
static __forceinline V4_000562C0 Camera562C0Neg(const V4_000562C0 &a)
{
    float x = -a.x, y = -a.y, z = -a.z;
    V4_000562C0 r;
    r.x = x; r.y = y; r.z = z; r.w = 1.0f;
    return r;
}
static __forceinline float Camera562C0DotC(const V4_000562C0 &a, const V4_000562C0 &b)
{
    double zxz = a.z*b.z;
    double xy  = a.y*b.y + a.x*b.x;
    double sum = xy + zxz;
    return (float)sum;
}
__declspec(noinline) void func_00055140(float *dst, const float *src) { AsmVec3Normalize(dst, src); }
void __fastcall func_00197E70(void *self, V4_000562C0 *out);
V4_000562C0 *__fastcall func_00197F70(void *self, float *a, V4_000562C0 *b);
void __fastcall func_00199600(void *self, V4_000562C0 v);
V4_000562C0 *__fastcall func_00197EC0(void *self, float *a, V4_000562C0 *b);
struct C_00055380_Fwd;
extern "C" void __fastcall CamA10Call(void *self, V4_000562C0 a, V4_000562C0 b, V4_000562C0 c, V4_000562C0 d, float dt);

static __forceinline float C562C0DotF(const V4_000562C0 &a, const V4_000562C0 &b)
{
    double z = (double)a.z * (double)b.z;
    double xy = (double)a.y * (double)b.y + (double)a.x * (double)b.x;
    float t = (float)(xy + z);
    return (volatile float *)0, t;
}

#define FIELD562C0(p, off) (*(int *)((char *)(p) + (off)))
#define PTR562C0(p, off) (*(void **)((char *)(p) + (off)))
#define MODEL562C0(off) ((Camera562C0Obj *)PTR562C0(PTR562C0(f4, off), 4))
#define ZERO562C0 (*(V4_000562C0 *)&D_002A1A64)
#define UP562C0 (*(V4_000562C0 *)&D_002A1A84)
static __forceinline float Camera562C0DotN(const V4_000562C0 &a, const V4_000562C0 &b)
{
    double az = a.z;
    float z = az*b.z;
    return a.x*b.x + a.y*b.y + z;
}
static __forceinline float Camera562C0DotV(const V4_000562C0 &a, const V4_000562C0 &b)
{
    float z = a.z;
    z *= b.z;
    return a.x*b.x + a.y*b.y + z;
}
/* the velocity against the forward direction */
static __forceinline float CameraVelocityDot562C0(const V4_000562C0 &velocity, const V4_000562C0 &forward)
{
    float z = velocity.z;
    z *= forward.z;
    double forwardY = forward.y;
    double velocityX = velocity.x;
    float xy = velocityX*forward.x + velocity.y*forwardY;
    return xy + z;
}
static __forceinline V4_000562C0 Camera562C0ScaleR(const V4_000562C0 &a, float s)
{
    return V4_000562C0(a.x*s, a.y*s, a.z*s);
}
static __forceinline V4_000562C0 Camera562C0ScaleN(const V4_000562C0 &a, float s)
{
    return V4_000562C0(a.x*s, a.y*s, a.z*s);
}
#define Camera562C0Cross(out, a, b) AsmVec3Cross(&(out).x, &(a).x, &(b).x)
static __forceinline void Camera562C0Normalize(V4_000562C0 &v) { func_00055140(&v.x, &v.x); }
static __forceinline float Camera562C0Length(const V4_000562C0 &v)
{
    float xx = v.x * v.x;
    return AsmSqrtF(v.z*v.z + xx + v.y*v.y);
}
/* moves a point some of the way to another */
static __forceinline V4_000562C0 Camera562C0Blend(const V4_000562C0 &to, const V4_000562C0 &from, const float &t)
{
    V4_000562C0 d = Camera562C0Sub(to, from);
    return Camera562C0Add(V4_000562C0(d.x*t, d.y*t, d.z*t), from);
}
/* start following the rider again */
__declspec(noinline) void BmxFollowCamera::func_000560A0()
{
    f40 = 1;
    f1C8 = 0;
    f1CC = 0;
    f1D0 = 0;
    f1D4 = 0;
    f1D8 = 0;
    f1E4 = 0;
    f1E8 = 0;
    float speed = *(float *)((char *)PTR562C0(f4, 0x1ec) + 0x3c) * 1.46666f;
    fC = PTR562C0(f4, 0x1e0);
    f10 = 0;
    f68 = 3.0f;
    f64 = speed;
}
extern int D_002B8FDC;
extern int D_002B8FD8;
extern float D_002B8FC8, D_002B8FCC, D_002B8FD0, D_002B8FD4;
static __forceinline bool Camera562C0Equal(const V4_000562C0 &a, const V4_000562C0 &b)
{
    return a.x == b.x && a.y == b.y && a.z == b.z;
}
static __forceinline V4_000562C0 CameraProject562C0(const V4_000562C0 &v, const V4_000562C0 &normal)
{
    float xy = v.y*normal.y + v.x*normal.x;
    float distance = xy + v.z*normal.z;
    V4_000562C0 along;
    along.w = 1.0f;
    along.x = normal.x * distance;
    along.y = normal.y * distance;
    along.z = normal.z * distance;
    V4_000562C0 result(v.x - along.x, v.y - along.y, v.z - along.z);
    return result;
}
static __forceinline V4_000562C0 CameraProjectRider562C0(const V4_000562C0 &v, const V4_000562C0 &normal)
{
    double z = v.z * normal.z;
    double y = v.y * normal.y;
    float distance = (float)((y + v.x * normal.x) + z);
    return Camera562C0Sub(v, Camera562C0ScaleN(normal, distance));
}
struct FollowView_000562C0 : BmxFollowCamera {
    /* the rider is off the bike and nothing special is being filmed */
    __forceinline int IsRiderOff()
    {
        if (fC && FIELD562C0(f4, 0x680) && !FIELD562C0(f4, 0x470) && !f1E4) return 1;
        return 0;
    }
    __forceinline void MakeUpVector(V4_000562C0 &vB8, const V4_000562C0 &right)
    {
        V4_000562C0 negative(-right.x, -right.y, -right.z);
        Camera562C0Cross(vB8, f7C, negative);
        Camera562C0Normalize(vB8);
    }
};
void BmxFollowCamera::func_000562C0(float dt, int *a3, V4_000562C0 *a4, V4_000562C0 *a5, int *a6, V4_000562C0 *a7, V4_000562C0 *a8, int *a9)
{
    static void *D_002B8FD8 = ((Camera562C0Obj *)D_002A7CB8)->func_00026500(&D_00277F44, -1);
    float invDt = 1.0f / dt;
    float pitchMax;

    V4s_000562C0 vA8;
    V4s_000562C0 v24;
    V4s_000562C0 v34;
    V4s_000562C0 v98;
    static V4s_000562C0 D_002B8FC8;

    if (f1E8 == 0 && (FIELD562C0(PTR562C0(f4, 0x950), 0xbc) != 0 || FIELD562C0(f4, 0x1584) == 0)) {
        f10 = (Camera562C0Obj *)PTR562C0(PTR562C0(f4, 0xa00), 4);
        fC = 0;
        f64 = 102.66619873046875f;
        f68 = 3.0f;
        f1E8 = 1;
        *(V4_000562C0 *)&D_002B8FC8 = f9C;
    } else if (f1E8 == 1 && FIELD562C0(PTR562C0(f4, 0x950), 0xbc) == 0 && FIELD562C0(f4, 0x1584) == -1) {
        float speed = *(float *)((char *)PTR562C0(f4, 0x1ec) + 0x3c) * 1.4666600227355957f;
        fC = PTR562C0(f4, 0x1e0);
        f10 = 0;
        f64 = speed;
        f68 = 3.0f;
        f1E8 = 0;
        func_000560A0();
    }
    if (fC) {
        if (FIELD562C0(f4, 0x704) == 0 && FIELD562C0(f4, 0x70c) == 0) {
            if (FIELD562C0(f4, 0x11dc) != 0 && FIELD562C0(f4, 0x470) != 0)
                ((Camera562C0Obj *)f4)->func_00108B00(&vA8);
            else
                MODEL562C0(0xa04)->func_00199A70(0, &vA8);
        } else {
            ((Camera562C0Obj *)f4)->func_001089C0(&vA8);
        }
        MODEL562C0(0xa04)->func_001994C0(0, &v24, &v34);
        *(V4_000562C0 *)&v98 = *(V4_000562C0 *)((char *)fC + 0x238);
    } else {
        f10->func_00199A70(0, &vA8);
        f10->func_001994C0(0, &v24, &v34);
        {
            V4_000562C0 delta = Camera562C0Sub(vA8, f1C);
            V4s_000562C0 t58;
            V4_000562C0 velocity = Camera562C0ScaleN(delta, invDt);
            *(V4_000562C0 *)&v98 = velocity;
            Camera562C0Cross(t58, v24, f2C);
        }
        f1C = vA8;
        f2C = v24;
    }
    V4s_000562C0 vF8, yawAxis, v88, planeForward, vD8, vB8;
    const float yawMax = dt * f180;
    pitchMax = f180 * dt;
    float rate = f60;
    float angle;
    if (Camera562C0Equal(f7C, ZERO562C0) || f40 != 0) {
        f7C = v24;
        f8C = v34;
        fAC = v24;
        double distance = f5C;
        V4_000562C0 offset(v24.x * distance, v24.y * distance, v24.z * distance);
        fFC = Camera562C0Sub(vA8, offset);
    }
    if (!((FollowView_000562C0 *)this)->IsRiderOff()) {
        const float &speed = Camera562C0Length(v98);
        const float &ratio = speed / f64;
        float speedFactor = AsmMinF(ratio, 1.0f);

        int special = 0;
        Camera562C0Normalize(f7C);
        if (fC && (!FIELD562C0(f4, 0x1178) || FIELD562C0(f4, 0x11d0)) && (!f1E4 || FIELD562C0(f4, 0x11dc)) && !f40) {
            if (FIELD562C0(f4, 0x11dc)) {
                if (FIELD562C0(f4, 0x470)) {
                    if (!FIELD562C0(f4, 0x480)) {
                        V4_000562C0 old = v24;
                        *(V4_000562C0 *)&v24 = func_000110B0(v34);
                        *(V4_000562C0 *)&v34 = old;
                        func_0001EAB0(&old.x, &v34.x, &v24.x);
                        func_00158390(f1AC, UP562C0, v24, &v24);
                        func_00158390(f1AC, UP562C0, v34, &v34);
                        func_00158390(f1A8, old, v24, &v24);
                        func_00158390(f1A8, old, v34, &v34);
                        rate = f1A4;
                        special = f1E4 = 1;
                        fEC = v34;
                        fDC = v24;
                        if (f48 != f1B8) {
                            f48 -= dt * f1BC;
                            if (f48 < f1B8) f48 = f1B8;
                        }
                    } else {
                        func_00158390(f1AC, UP562C0, v24, &v24);
                        func_00158390(f1AC, UP562C0, v34, &v34);
                        rate = f1A0;
                    }
                }
                Camera562C0Normalize(v98);
                if (speed > f16C && func_0014F7E0(CameraVelocityDot562C0(v98, v24)) > 1.5707963705062866f)
                    *(V4_000562C0 *)&v24 = func_000110B0(v24);
                f9C = v24;
                Camera562C0Normalize(f9C);
                fAC = f9C;
                func_00158390(f18C, v34, f9C, &f9C);
                f1CC = 0;
                fBC = v34;
                if (FIELD562C0(f4, 0x470)) f198 = AsmAbsF(v34.y) * f14C;
                else f198 = AsmAbsF(v34.y) * f1B4;
                pitchMax = dt * f19C;
            } else if (FIELD562C0(f4, 0x11d0) && FIELD562C0(f4, 0x1178)) {
                if (func_00011170(&v98) > 2.0f) {
                    f9C = v98;
                }
                fBC = v34;
                Camera562C0Normalize(f9C);
                f198 = AsmAbsF(fBC.y) * f14C;
                Camera562C0Normalize(f9C);
                fAC = f9C;
                func_00158390(f18C, fBC, f9C, &f9C);
            } else {
                if (FIELD562C0(f4, 0x684)) {
                    f9C = (*(CameraRider562C0 **)((char *)f4 + 0x208))->v30();
                    fBC = v34;
                    pitchMax = dt * f178;
                    f198 = f14C;
                } else if (FIELD562C0(f4, 0x440)) {
                    f9C = v24;
                    fBC = v34;
                    pitchMax = dt * f148;
                    f198 = f14C;
                } else {
                    f9C = fAC;
                    f9C.y = 0.0f;
                    Camera562C0Normalize(f9C);
                    fBC = UP562C0;
                    pitchMax = dt * f144;
                    f198 = f150;
                }
                Camera562C0Normalize(f9C);
                fAC = f9C;
                func_00158390(speedFactor * f184 + f18C, fBC, f9C, &f9C);
            }
        } else {
            Camera562C0Normalize(v98);
            if (speed > f16C && func_0014F7E0(CameraVelocityDot562C0(v98, v24)) > 1.5707963705062866f)
                *(V4_000562C0 *)&v24 = V4_000562C0(-v24.x, -v24.y, -v24.z);
            if (f1E4 && func_0014F7E0(Camera562C0DotN(v34, UP562C0)) > f1C0) {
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
            if (f1E8) {
                f1CC = 0;
                fBC = UP562C0;
                f198 = f14C;
                f9C = D_002B8FC8;
            } else if (FIELD562C0(f4, 0x1178) && !FIELD562C0(f4, 0x117c)) {
                f1CC = 1;
            } else if (FIELD562C0(f4, 0x1160) || FIELD562C0(f4, 0x11dc)) {
                f1CC = 0;
                fBC = v34;
            }
            if (!f1CC && !f1E8 && (FIELD562C0(f4, 0x1160) || FIELD562C0(f4, 0x11dc)))
                f198 = AsmAbsF(v34.y) * f14C;
            Camera562C0Normalize(f9C);
            fAC = f9C;
            func_00158390(speedFactor * f184 + f18C, v34, f9C, &f9C);
        }
        Camera562C0Normalize(f9C);
        *(V4_000562C0 *)&planeForward = f7C;
        *(V4_000562C0 *)&vD8 = f9C;
        *(V4_000562C0 *)&planeForward = CameraProject562C0(planeForward, fBC);
        Camera562C0Normalize(planeForward);
        Camera562C0Cross(yawAxis, planeForward, vD8);
        Camera562C0Normalize(yawAxis);
        angle = func_0014F7E0(Camera562C0DotN(vD8, planeForward));
        if (!f40) {
            double yawRate = rate;
            angle = (float)yawRate * angle * dt;
            if (angle > yawMax) angle = yawMax;
        }
        func_00158390(angle, yawAxis, f7C, &f7C);
        Camera562C0Normalize(f7C);
        func_00158390(angle, yawAxis, f8C, &f8C);
        Camera562C0Normalize(f8C);
        Camera562C0Cross(v88, f7C, fBC);
        Camera562C0Normalize(v88);
        angle = func_0014F7E0(Camera562C0DotN(f7C, fBC)) - 1.5707963705062866f - f198 - f190;
        if (!f40) {
            angle = angle * f154 * dt;
            if (angle > pitchMax) angle = pitchMax;
            else if (angle < -pitchMax) angle = -pitchMax;
        }
        func_00158390(angle, v88, f7C, &f7C);
        Camera562C0Normalize(f7C);
        func_00158390(angle, v88, f8C, &f8C);
        Camera562C0Normalize(f8C);
        if (f1D4) {
            if (func_0014F7E0(Camera562C0DotV(UP562C0, fBC)) > f1B0) goto alignCamera;
            f1D4 = 0;
        }

        if (special) {
alignCamera:
            Camera562C0Cross(v88, f7C, fBC);
            Camera562C0Normalize(v88);
            ((FollowView_000562C0 *)this)->MakeUpVector(vB8, v88);
            angle = func_0014F7E0(Camera562C0DotV(vB8, f8C));
            if (angle > 0.04f) {
                if (!f40) {
                    angle = angle * f168 * dt;
                    if (angle > yawMax) angle = yawMax;
                }
                Camera562C0Cross(yawAxis, vB8, f8C);
                Camera562C0Normalize(yawAxis);
                func_00158390(angle, V4_000562C0(-yawAxis.x, -yawAxis.y, -yawAxis.z), f8C, &f8C);
                Camera562C0Normalize(f8C);
            }
        } else {
            Camera562C0Cross(vF8, f7C, UP562C0);
            Camera562C0Normalize(vF8);
            ((FollowView_000562C0 *)this)->MakeUpVector(vB8, vF8);
            angle = func_0014F7E0(Camera562C0DotV(vB8, f8C));
            if (angle > 0.04f) {
                if (!f40) {
                    angle = angle * f168 * dt;
                    if (angle > yawMax) angle = yawMax;
                }
                Camera562C0Cross(yawAxis, vB8, f8C);
                Camera562C0Normalize(yawAxis);
                func_00158390(angle, V4_000562C0(-yawAxis.x, -yawAxis.y, -yawAxis.z), f8C, &f8C);
                Camera562C0Normalize(f8C);
            }
        }
    } else {
        fBC = v34;
        Camera562C0Normalize(f7C);
        Camera562C0Cross(v88, f7C, fBC);
        Camera562C0Normalize(v88);
        if (!f1D4) {
            func_00055140(&f1EC.x, &v98.x);
            f17C = v98.y;
            f1D0 = 0;
        }
        f1D4 = 1;
        if (!f1D0 && f17C * f170 >= v98.y) {
            D_002B8FC4 = 3.1415927410125732f - 2.0f * func_0014F7E0(Camera562C0DotV(UP562C0, f1EC));
            V4s_000562C0 axis;
            Camera562C0Cross(axis, f1EC, UP562C0);
            Camera562C0Normalize(axis);
            func_00158390(D_002B8FC4, V4_000562C0(-axis.x, -axis.y, -axis.z), f1EC, &f1EC);
            Camera562C0Normalize(f1EC);
            f1D0 = 1;
        }
        f9C = f1EC;
        func_00158390(f18C, fBC, f9C, &f9C);
        f198 = -0.05f;
        Camera562C0Normalize(f9C);
        *(V4_000562C0 *)&planeForward = f7C;
        *(V4_000562C0 *)&vD8 = f9C;
        *(V4_000562C0 *)&planeForward = CameraProjectRider562C0(planeForward, fBC);
        Camera562C0Normalize(planeForward);
        Camera562C0Cross(yawAxis, planeForward, vD8);
        Camera562C0Normalize(yawAxis);
        angle = func_0014F7E0(Camera562C0DotN(vD8, planeForward));
        if (angle < 0.04f) angle = 0.0f;
        if (!f40) {
            angle = angle * f174 * dt;
            if (angle > yawMax) angle = yawMax;
        }
        func_00158390(angle, yawAxis, f7C, &f7C);
        Camera562C0Normalize(f7C);
        func_00158390(angle, yawAxis, f8C, &f8C);
        Camera562C0Normalize(f8C);
        Camera562C0Cross(v88, f7C, fBC);
        Camera562C0Normalize(v88);
        angle = func_0014F7E0(Camera562C0DotN(f7C, fBC)) - 1.5707963705062866f - f198;
        if (!f40) {
            angle = angle * f154 * dt;
            if (angle > pitchMax) angle = pitchMax;
            else if (angle < -pitchMax) angle = -pitchMax;
        }
        func_00158390(angle, v88, f7C, &f7C);
        Camera562C0Normalize(f7C);
        func_00158390(angle, v88, f8C, &f8C);
        Camera562C0Normalize(f8C);
        Camera562C0Cross(v88, f7C, fBC);
        Camera562C0Normalize(v88);
        ((FollowView_000562C0 *)this)->MakeUpVector(vB8, v88);
        angle = func_0014F7E0(Camera562C0DotV(vB8, f8C));
        if (angle > 0.04f) {
            if (!f40) {
                angle = angle * f168 * dt;
                if (angle > yawMax) angle = yawMax;
            }
            Camera562C0Cross(yawAxis, vB8, f8C);
            Camera562C0Normalize(yawAxis);
            func_00158390(angle, V4_000562C0(-yawAxis.x, -yawAxis.y, -yawAxis.z), f8C, &f8C);
            Camera562C0Normalize(f8C);
        }
    }

    V4_000562C0 vE8 = ZERO562C0;
    V4s_000562C0 v108, vC8;
    V4_000562C0 up;
    float scale = f1C4;
    if (f40) scale = 1.0f;
    if (fC) {
        V4_000562C0 moved = Camera562C0Sub(vA8, fFC);
        up = Camera562C0Add(Camera562C0Scale(moved, scale), fFC);
        fFC = up;
        if (FIELD562C0(f4, 0x470)) {
            *(V4_000562C0 *)&vC8 = vA8;
            V4_000562C0 offset(0.0f, f158, 0.0f);
            up = Camera562C0Add(vC8, ((Camera562C0Obj *)PTR562C0(PTR562C0(f4, 0x230), 0x174))->func_00197EC0(&offset));
        } else {
            vE8.y += f158;
            MODEL562C0(0xa04)->func_00197E70(&vC8);
            MODEL562C0(0xa04)->func_00199600(up);
            up = MODEL562C0(0xa04)->func_00197F70(&vE8);
            MODEL562C0(0xa04)->func_00199600(vC8);
        }
    } else if (f1E8) {
        V4_000562C0 moved = Camera562C0Sub(vA8, fFC);
        up = Camera562C0Add(Camera562C0ScaleN(moved, scale), fFC);
        fFC = up;
        vE8.y += f158 * 0.5f;
        MODEL562C0(0xa00)->func_00197E70(&vC8);
        MODEL562C0(0xa00)->func_00199600(up);
        up = MODEL562C0(0xa00)->func_00197F70(&vE8);
        MODEL562C0(0xa00)->func_00199600(vC8);
    } else {
        up = vA8;
    }
    f6C = Camera562C0Sub(up, Camera562C0ScaleN(f7C, f5C));
    static void *D_002B8FC0 = ((Camera562C0Obj *)D_002A7CB8)->func_00026500(&D_00277F38, -1);
    Camera562C0Cross(v108, v24, v34);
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
