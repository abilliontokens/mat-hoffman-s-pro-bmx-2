/* 2 functions from 0x00112A80 to 0x001138E0, found by Ghidra. */
#include "common.h"
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#include "asm_helpers.h"
#include <math.h>
#include <string.h>

#define AT(T, p, o) (*(T *)((char *)(p) + (o)))

extern float D_00275544;
extern float D_002756DC;
extern float D_00275F64;
extern char *D_002A8490;
float func_00161F80(int a);

struct Event_00113290 {
    char pad0[0x400];
    float f400, f404;
};

struct Obj_A8520 {
    int func_000A8520(char *name);
};
struct Obj_5C5B0 {
    int func_0005C5B0(int a, int b);
};
/* sound/event player at D_002A8490->f2a4->f170[i] (C_000831E0) */
struct Obj_839F0 {
    int func_000839F0(char *name, float a, int id);
};
float func_0001C870(float a, float b, float c, float d, float e);
struct Obj_VF {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3C(int a, float b, int c);
};

struct Obj {
    char pad0[0x24];
    char * f24;
    char pad28[0x1e8];
    char * f210;
    char pad214[0x254];
    int f468;
    char pad46c[0x4];
    int f470;
    char pad474[0xc];
    int f480;
    float f484;
    float f488;
    char pad48c[0x28c];
    int f718;
    char pad71c[0x28];
    int f744;
    char pad748[0x228];
    int f970;
    char pad974[0xb8];
    int fa2c;
    char pada30[0x8];
    int fa38;
    char pada3c[0x554];
    int fF90[8], fFB0[8], fFD0[8], fFF0[8], f1010[8], f1030[8];
    char pad1050[0x10];
    int f1060;
    char pad1064[0x4];
    int f1068;
    char pad106c[0x4];
    int f1070;
    char pad1074[0x4];
    int f1078;
    int f107c;
    char pad1080[0x88];
    int f1108;
    char pad110c[0x30];
    int f113c;
    char pad1140[0x9c];
    int f11dc;
    int f11e0;
    char pad11e4[0xe2c];
    int f2010;
    char pad2014[0x10];
    int f2024;
    char pad2028[0x88];
    float f20b0;
    void func_00112A80(float dt);
    void func_00113290(float dt);
    void func_001059E0(void);
    float func_00108CE0(int a);
    float func_00108CB0(int a, float b);
    void func_0010DD90(float a, float b, char *c, int d, int e, int f);
};

extern float D_002755E8, D_00275460;
__declspec(noinline) float Obj::func_00108CE0(int a)
{
    if (a > 2) return D_00275544;
    if (a > 1) return D_002755E8;
    return D_00275460;
}

__declspec(noinline) float Obj::func_00108CB0(int idx, float v)
{
    if (idx > 5) idx = 5;
    return v * AT(float, AT(char *, f24, 0x52c), 0x7a64 + idx * 4);
}

extern char *D_gSelfSink;
extern float D_00275460;
extern float D_00275F58;
extern float D_002A3AA4;
extern float D_002755E8;
extern float D_002A3AA0;
extern float D_00283D08;
extern float D_00283D04;
extern float D_00283D00;
extern float D_00283CFC;
extern float D_00283CF8;
extern float D_00283CF4;
extern float D_002B9200;
extern int D_002A3A3C;
extern int D_002A3A40;
extern int D_002A3A44;
extern int D_002A3A48;

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
static __forceinline float Abs_00112A80(float x)
{
    volatile float result;
    _ReadWriteBarrier();
    *(unsigned int *)&result = *(unsigned int *)&x & 0x7fffffff;
    _ReadWriteBarrier();
    return result;
}

static __forceinline float AbsBits_00112A80(int x)
{
    int i = x & 0x7fffffff;
    return *(float *)&i;
}

struct Vec4_00108370 {
    float x, y, z, w;
    Vec4_00108370() {}
    Vec4_00108370(float a, float b, float c, float d) { x=a; y=b; z=c; w=d; }
};
struct V3_00104A00 { float x, y, z; };
struct V4_00104A00 { float x, y, z, w; };
struct S_0001C610_V4 {
    float x, y, z, w;
    S_0001C610_V4() {}
    S_0001C610_V4(const S_0001C610_V4 &a) { x=a.x; y=a.y; z=a.z; w=a.w; }
};
struct UpdateState_00112A80 {
    V4_00104A00 angles;
    Vec4_00108370 velocity;
    Vec4_00108370 scaled;
    S_0001C610_V4 direction;
    float normalized[4];
};
struct SpinState_00112A80 {
    V4_00104A00 angles;
    Vec4_00108370 velocity;
};
static __forceinline Vec4_00108370 operator*(const Vec4_00108370 &a, float s)
{
    return Vec4_00108370(a.x * s, a.y * s, a.z * s, 1.0f);
}
static __forceinline void operator+=(Vec4_00108370 &a, const Vec4_00108370 &b)
{
    a.x += b.x;
    a.y += b.y;
    a.z += b.z;
}

struct C_00109180 {
    Vec4_00108370 *func_00109180(Vec4_00108370 *out);
    Vec4_00108370 func_00109180(void);
};
struct C_00108F50 { void func_00108F50(void); };
struct C_0010E260 { void func_0010E260(void); };
struct BmxVehicle_10DA70 { void func_0010E2A0(void); };
struct C_000831E0 {
    void func_00083750(int a);
    void func_00083880(void);
    void func_000838B0(int a0);
};
struct C_00109520 { void func_00109550(int p); };
struct C_0001EF40 {
    char pad0[0x134];
    float f134;
    int func_0001EF40(void);
    float GetF134(void) const { return f134; }
};
struct C_0010DD90 { void func_0010DD90(float a, int b, int c, int d, int e, int f); };
__declspec(noinline) void func_00104A00(V4_00104A00 *out, V3_00104A00 *src)
{
    out->w=1.0f;
    out->x=AsmAbsF(src->x);
    out->y=AsmAbsF(src->y);
    out->z=AsmAbsF(src->z);
}
float func_0001E960(float lengthSquared);
static __forceinline void vec3_set(float *out, float x, float y, float z) {
    out[3] = 1.0f;
    out[0] = x; out[1] = y; out[2] = z;
}
__declspec(noinline) float *func_0001E9E0(float *out, float *v)
{
    float t;
    *(volatile float *)&t=v[0]*v[0]+v[1]*v[1]+v[2]*v[2];
    float inv=func_0001E960(t);
    vec3_set(out,inv*v[0],inv*v[1],inv*v[2]);
    return out;
}
__declspec(noinline) Vec4_00108370 func_00104A00(const Vec4_00108370 &src)
{
    return Vec4_00108370(AsmAbsF(src.x), AsmAbsF(src.y), AsmAbsF(src.z), 1.0f);
}
__declspec(noinline) Vec4_00108370 func_0001E9E0(const S_0001C610_V4 &v)
{
    float inv = func_0001E960(v.x * v.x + v.y * v.y + v.z * v.z);
    return Vec4_00108370(inv * v.x, inv * v.y, inv * v.z, 1.0f);
}
__declspec(noinline) Vec4_00108370 func_0001E9E0(const Vec4_00108370 &v)
{
    float inv = func_0001E960(v.x * v.x + v.y * v.y + v.z * v.z);
    return Vec4_00108370(inv * v.x, inv * v.y, inv * v.z, 1.0f);
}
__declspec(noinline) Vec4_00108370 func_0001C610(const Vec4_00108370 &a, const Vec4_00108370 &b)
{
    return Vec4_00108370(b.z * a.y - b.y * a.z, b.x * a.z - b.z * a.x, b.y * a.x - b.x * a.y, 1.0f);
}
struct C_0001EF10 { Vec4_00108370 func_0001EF10(void); };
__declspec(noinline) Vec4_00108370 C_00109180::func_00109180(void)
{
    const Vec4_00108370 &a = AT(C_0001EF10 *, this, 0x208)->func_0001EF10();
    const Vec4_00108370 &b = AT(Vec4_00108370, AT(char *, this, 0x1e0), 0x268);
    return Vec4_00108370(b.x + a.x, b.y + a.y, b.z + a.z, 1.0f);
}
__declspec(noinline) void func_0001EAB0(float *out, float *a, float *b)
{
    AsmVec3Cross(out, a, b);
}
__declspec(noinline) S_0001C610_V4 func_0001C610(float *a, float *b)
{
    S_0001C610_V4 r;
    r.x = b[2] * a[1] - b[1] * a[2];
    r.y = b[0] * a[2] - b[2] * a[0];
    r.z = b[1] * a[0] - b[0] * a[1];
    r.w = 1.0f;
    return r;
}
__declspec(noinline) S_0001C610_V4 *func_0001C610(S_0001C610_V4 *out, float *a, float *b)
{
    out->x=((volatile float*)b)[2]*a[1]-((volatile float*)b)[1]*a[2];
    out->y=((volatile float*)b)[0]*a[2]-((volatile float*)b)[2]*a[0];
    out->z=((volatile float*)b)[1]*a[0]-((volatile float*)b)[0]*a[1];
    out->w=1.0f;
    return out;
}

void Obj::func_00112A80(float dt)
{
    int el;
    if (AT(int, this, 0x5c8) == 0) {
        if (AT(int, this, 0x1fbc) == 0) {
            AT(int, this, 0x1fbc) = 1;
            AT(int, this, 0x2010) = 0;
            AT(int, this, 0x11fc) = 1;
        }
    }
    if (AT(int, this, 0x5c8) == 1) {
        if (AT(int, this, 0x1fbc) != 0) {
            AT(int, this, 0x1fbc) = 0;
            AT(int, this, 0x2010) = 1;
        }
    }
    if (AT(int, this, 0x1178) == 0 && AT(int, this, 0x117c) != 0)
        AT(int, this, 0x11fc) = 1;
    AT(int, this, 0x11f8) = AT(int, this, 0x11f4);
    int st = AT(int, this, 0x11f4);
    if (st == 3 || st == 2) {
        AT(int, this, 0x1068) = 0;
        AT(int, this, 0x1214) = 0;
        AT(int, this, 0x1210) = 0;
        AT(int, this, 0x120c) = 0;
        AT(int, this, 0x1128) = 0;
        AT(int, this, 0x11f4) = 0;
        ((C_0010E260 *)this)->func_0010E260();
        ((C_00108F50 *)this)->func_00108F50();
    }
    if (AT(int, this, 0x11fc) != 0 || AT(int, this, 0x11dc) != 0) {
        AT(int, this, 0x11fc) = 0;
        AT(Vec4_00108370, this, 0x1fac) = *(Vec4_00108370 *)&D_002A3A3C;
        AT(int, this, 0x1200) = 0;
        D_002B9200 = 0.0f;
    }
    if (AT(int, this, 0x1178) != 0) {
        if (AT(float, this, 0x760) < D_00275F58 &&
            AT(int, AT(void *, this, 0x20c), 0x30) == 0)
            AT(int, this, 0x20ac) = 1;
        else
            AT(int, this, 0x20ac) = 0;
    }
    if (AT(int, this, 0x454) == 0 &&
        (AT(int, this, 0x458) == 0 || AT(int, this, 0x11dc) != 0 || AT(int, this, 0x5c8) != 0) &&
        AT(int, this, 0x1178) != 0 && AT(int, this, 0x1184) != 0 &&
        AT(int, this, 0x5c8) == 0) {
        int *tbl = (int *)AT(void *, this, 0x1084);
        int idx = AT(int, tbl, 0x2c);
        if (idx != -1) {
            int edx = 1;
            if (AT(int, tbl, 0) == 0) {
                float threshold = D_00275460;
                threshold -= AT(volatile float, this, 0x15f4);
                double th = AT(volatile float, AT(void *, AT(void *, this, 0x24), 0x52c), idx * 4 + 0x1ebc);
                if (th >= threshold) {
                    AT(int, this, 0x112c) = 1;
                    edx = 0;
                }
            }
            if (AT(int, this, 0x11dc) != 0 || AT(int, this, 0x11e0) != 0) edx = 0;
            if (AT(int, this, 0x11e8) != 0 || edx) {
                ((BmxVehicle_10DA70 *)this)->func_0010E2A0();
                return;
            }
        }
    }
    if (AT(float, this, 0x106c) > D_00275544) {
        AT(float, this, 0x106c) = AT(float, this, 0x106c) - dt;
        if (AT(float, this, 0x106c) <= D_00275544)
            AT(int, this, 0x106c) = 0;
    }
    if (AT(float, this, 0x1070) > D_00275544) {
        AT(float, this, 0x1070) = AT(float, this, 0x1070) - dt;
        if (AT(float, this, 0x1070) <= D_00275544)
            AT(int, this, 0x1070) = 0;
    }
    if (AT(int, this, 0x2010) == 0 && AT(int, this, 0xa38) != 0 &&
        AT(int, this, 0x1178) == 0 && AT(int, this, 0x5c8) == 0) {
        Vec4_00108370 v = ((C_00109180 *)this)->func_00109180();
        AT(Vec4_00108370, this, 0x1fac) += v * dt;
        Vec4_00108370 q = func_00104A00(AT(Vec4_00108370, this, 0x1fac));
        if (AT(int, this, 0x680) != 0) {
            Vec4_00108370 side;
            {
                S_0001C610_V4 cross;
                side = func_0001E9E0(*func_0001C610(&cross, &v.x, (float *)((char *)this + 0x748)));
            }
            float sign = side.y > D_00275544 ? 1.0f : -1.0f;
            D_002B9200 = AsmAbsF(v.y) * sign * dt + D_002B9200;
            if (D_002B9200 > D_00275544)
                q.y -= AT(C_0001EF40 *, this, 0x208)->f134;
            else
                q.y += AT(C_0001EF40 *, this, 0x208)->f134;
        }
        Vec4_00108370 spin;
        spin.x = AsmAbsF(q.x);
        spin.y = AsmAbsF(q.y);
        int turns = (int)(spin.y / D_002A3AA4 + D_002755E8);
        spin.y = (float)turns * D_002A3AA4 + D_002A3AA0;
        spin.z = AsmAbsF(q.z);
        if (spin.y >= D_00283D08 && AT(int, this, 0x1200) < 0x384) {
            AT(int, this, 0x1200) = 0x384;
            el = AT(int, AT(void *, D_002A8490, 0x2a4), AT(int, this, 0xa2c) * 4 + 0x170);
            if (el != 0)
                ((C_000831E0 *)el)->func_00083750(0x384);
            ((C_00109520 *)AT(void *, this, 0xa64))->func_00109550(5);
            AT(int, this, 0x1204) = 0;
        } else if (spin.y >= D_00283D04 && AT(int, this, 0x1200) < 0x2d0) {
            AT(int, this, 0x1200) = 0x2d0;
            el = AT(int, AT(void *, D_002A8490, 0x2a4), AT(int, this, 0xa2c) * 4 + 0x170);
            if (el != 0)
                ((C_000831E0 *)el)->func_00083750(0x2d0);
            ((C_00109520 *)AT(void *, this, 0xa64))->func_00109550(4);
            AT(int, this, 0x1204) = 0;
        } else if (spin.y >= D_00283D00 && AT(int, this, 0x1200) < 0x21c) {
            AT(int, this, 0x1200) = 0x21c;
            el = AT(int, AT(void *, D_002A8490, 0x2a4), AT(int, this, 0xa2c) * 4 + 0x170);
            if (el != 0)
                ((C_000831E0 *)el)->func_00083750(0x21c);
            ((C_00109520 *)AT(void *, this, 0xa64))->func_00109550(3);
            AT(int, this, 0x1204) = 0;
        } else if (spin.y >= D_00283CFC && AT(int, this, 0x1200) < 0x168) {
            AT(int, this, 0x1200) = 0x168;
            el = AT(int, AT(void *, D_002A8490, 0x2a4), AT(int, this, 0xa2c) * 4 + 0x170);
            if (el != 0) {
                if (AT(int, this, 0x20ac) != 0)
                    ((C_000831E0 *)el)->func_000838B0(0);
                else
                    ((C_000831E0 *)el)->func_00083750(0x168);
            }
            ((C_00109520 *)AT(void *, this, 0xa64))->func_00109550(2);
            AT(int, this, 0x1204) = 0;
        } else if (spin.y >= D_00283CF8 && AT(int, this, 0x1200) < 0xb4 &&
                   ((C_0001EF40 *)AT(void *, this, 0x208))->func_0001EF40() == 0) {
            AT(int, this, 0x1200) = 0xb4;
            el = AT(int, AT(void *, D_002A8490, 0x2a4), AT(int, this, 0xa2c) * 4 + 0x170);
            if (el != 0) {
                if (AT(int, this, 0x20ac) != 0)
                    ((C_000831E0 *)el)->func_000838B0(1);
                else
                    ((C_000831E0 *)el)->func_00083750(0xb4);
            }
            ((C_00109520 *)AT(void *, this, 0xa64))->func_00109550(1);
            AT(int, this, 0x1204) = 0;
            if (AT(int, this, 0x97c) != 0 && AT(int, this, 0x11f4) == 0) {
                AT(int, this, 0x11f4) = 1;
                int f52c = AT(int, AT(void *, this, 0x24), 0x52c);
                ((C_0010DD90 *)this)->func_0010DD90((float)AT(int, f52c, 0x64e8), 0x3f800000,
                                                    (int)((char *)f52c + 0x64b6), -1, 0xb, 0);
            }
            if (AT(int, this, 0x680) != 0 && AT(int, AT(void *, this, 0x208), 0xe8) != 0) {
                Vec4_00108370 m;
                m.z = 0.0f; m.y = 0.0f; m.x = 0.0f; m.w = 1.0f;
                func_0001EAB0(&m.x, (float *)((char *)AT(void *, this, 0x1e0) + 0x258),
                              (float *)((char *)this + 0x748));
                if (m.y > D_00275544) {
                    AT(int, this, 0x11f4) = 1;
                    el = AT(int, AT(void *, D_002A8490, 0x2a4), AT(int, this, 0xa2c) * 4 + 0x170);
                    if (el != 0)
                        ((C_000831E0 *)el)->func_00083880();
                    ((C_00109520 *)AT(void *, this, 0xa64))->func_00109550(6);
                    AT(int, this, 0x1204) = 1;
                }
            }
        } else if (spin.y >= D_00283CF4 && AT(int, this, 0x1200) < 0x5a) {
            AT(int, this, 0x1200) = 0x5a;
        }
    }
    if (AT(int, this, 0x9dc) != 0) {
        if (AT(float, this, 0x538) == D_00275544) {
            AT(int, this, 0x11f4) = 3;
            AT(int, this, 0x9dc) = 0;
            AT(int, this, 0x11ec) = 1;
        }
    }
}
#pragma optimize("a", on)
void Obj::func_00113290(float dt)
{
    this->f11e0 = this->f11dc;
    if (this->f11e0 != 0) {
        if (AT(int, this, 0x468) != 0) {
            char *s = AT(char *, AT(char *, AT(char *, this, 0x210), 0x30), 0x14);
            char *d = (char *)this + 0x1090;
            char c;
            do {
                c = *s++;
                *d++ = c;
            } while (c != 0);
            AT(int, this, 0x1108) = AT(int, this, 0x484);
            if (AT(int, this, 0x470) == 0) {
                if (AT(float, this, 0x20b0) > 0.0f) {
                    AT(float, this, 0x20b0) -= dt;
                    if (AT(float, this, 0x20b0) <= 0.0f) {
                        AT(float, this, 0x20b0) = 0.25f;
                        int bits = AT(int, this, 0x744);
                        float a = AsmAbsF(*(float *)&bits);
                        float t = func_00161F80(AT(int, this, 0x113c)) * 0.1f;
                        Obj_VF *o = AT(Obj_VF *, AT(char *, D_002A8490, 0x8), 0x14 + AT(int, this, 0x970) * 4);
                        o->v3C(1, func_0001C870(a, 0.0f, 0.0f, 30.0f, 0.26f) + t, 200);
                    }
                }
            } else if (AT(int, this, 0x480) == 0) {
                AT(int, this, 0x1070) = AT(int, AT(char *, AT(char *, this, 0x24), 0x52c), 0xc);
            }
        } else {
            AT(int, this, 0x113c) = 0;
            AT(char, this, 0x1090) = 0;
            AT(int, this, 0x1108) = 0;
            this->f11dc = 0;
            struct V { int a, b, c, d; };
            AT(V, this, 0x2028) = AT(V, this, 0x834);
            AT(int, this, 0x2024) = 1;
        }
    } else {
        if (AT(int, this, 0x468) != 0
            && (AT(int, AT(char *, this, 0x210), 0x24) == 0 || AT(int, this, 0x470) != 0))
            this->f11dc = 1;
        if (this->f11dc != 0) {
            this->func_001059E0();
            AT(int, this, 0x1060) = 1;
        }
    }
    if (this->f11dc != 0) {
        AT(int, this, 0x1068) = 0;
        if (this->f11e0 == 0) {
            AT(int, this, 0x1078) = 0;
            AT(int, this, 0x107c) = 0;
            return;
        }
        if (AT(int, this, 0x2010) == 0 && AT(int, this, 0xa38) != 0 && AT(int, this, 0x1078) != 0
            && AT(int, AT(char *, D_002A8490, 0x2a4), 0x170 + AT(int, this, 0xa2c) * 4) != 0) {
            double amount = dt;
            if (AT(int, this, 0x470) != 0) {
                if (AT(int, this, 0x480) == 0)
                    this->func_0010DD90(amount * AT(float, AT(char *, AT(char *, this, 0x24), 0x52c), 0x7928 + AT(int, this, 0x718) * 4), 0, 0, -1, -1, 0);
                else
                    this->func_0010DD90(amount * AT(float, AT(char *, AT(char *, this, 0x24), 0x52c), 0x77c8 + AT(int, this, 0x718) * 4), 0, 0, -1, -1, 0);
            } else {
                this->func_0010DD90(amount * AT(float, AT(char *, AT(char *, this, 0x24), 0x52c), 0x6a08 + AT(int, this, 0x718) * 4), 0, 0, -1, -1, 0);
            }
        }
        if (!(this->f484 > 0.2f) && AT(int, this, 0x470) == 0)
            return;
        if (AT(int, this, 0x1078) == 0) {
            if (AT(int, AT(char *, D_002A8490, 0x2a4), 0x170 + AT(int, this, 0xa2c) * 4) != 0) {
                int n, i;
                char *tbl;
                Obj *p;
                if (AT(int, this, 0x470) != 0) {
                    if (AT(int, this, 0x480) == 0) {
                        AT(int, this, 0x1030 + AT(int, this, 0x718) * 4)++;
                        i = AT(int, this, 0x718);
                        n = AT(int, this, 0x1030 + i * 4);
                        AT(int, this, 0x1010 + i * 4)++;
                        p = this;
                        i = AT(int, p, 0x718);
                        tbl = AT(char *, AT(char *, p, 0x24), 0x52c);
                        p->func_0010DD90(static_cast<const float & >(p->func_00108CB0(n, (float)AT(int, tbl, 0x7908 + i * 4))),
                            p->func_00108CE0(AT(int, p, 0x1010 + i * 4)), tbl + i * 0x32 + 0x7168, i, 8, 0);
                    } else {
                        AT(int, this, 0xff0 + AT(int, this, 0x718) * 4)++;
                        i = AT(int, this, 0x718);
                        n = AT(int, this, 0xff0 + i * 4);
                        AT(int, this, 0xfd0 + i * 4)++;
                        p = this;
                        i = AT(int, p, 0x718);
                        tbl = AT(char *, AT(char *, p, 0x24), 0x52c);
                        p->func_0010DD90(static_cast<const float & >(p->func_00108CB0(n, (float)AT(int, tbl, 0x77a8 + i * 4))),
                            p->func_00108CE0(AT(int, p, 0xfd0 + i * 4)), tbl + i * 0x32 + 0x6b28, i, 9, 0);
                    }
                } else {
                    AT(int, this, 0xfb0 + AT(int, this, 0x718) * 4)++;
                    i = AT(int, this, 0x718);
                    n = AT(int, this, 0xfb0 + i * 4);
                    AT(int, this, 0xf90 + i * 4)++;
                    p = this;
                    i = AT(int, p, 0x718);
                    tbl = AT(char *, AT(char *, p, 0x24), 0x52c);
                    p->func_0010DD90(static_cast<const float & >(p->func_00108CB0(n, (float)AT(int, tbl, 0x69e8 + i * 4))),
                        p->func_00108CE0(AT(int, p, 0xf90 + i * 4)), tbl + i * 0x32 + 0x66c8, i, 10, 0);
                }
            }
            AT(int, this, 0x1078) = 1;
        }
        if (AT(int, this, 0x107c) != 0)
            return;
        Obj *owner = this;
        char *key = AT(char *, AT(char *, AT(char *, this, 0x210), 0x30), 0x14);
        Obj_A8520 *lookup = AT(Obj_A8520 *, AT(char *, this, 0x24), 0x534);
        int idx = lookup->func_000A8520(key);
        if (idx == -1)
            return;
        Obj *q = this;
        char *e = AT(char **, AT(char *, AT(char *, q, 0x24), 0x534), 0x28)[idx];
        int ge0 = 0;
        if ((float)q->f484 >= (float)((Event_00113290 *)e)->f400)
            ge0 = 1;
        int ge1 = 0;
        if ((float)q->f488 >= (float)((Event_00113290 *)e)->f404)
            ge1 = 1;
        if (ge0 == 0 || ge1 == 0)
            return;
        Obj_839F0 *snd = AT(Obj_839F0 *, AT(char *, D_002A8490, 0x2a4), 0x170 + AT(int, q, 0xa2c) * 4);
        if (snd != 0 && e[0x24] != 0) {
            if (snd->func_000839F0(e + 0x24, (float)AT(int, e, 0x3f8), idx)) {
                char *g = AT(char *, D_002A8490, 0x2a4);
                if (AT(int, g, 0x1f8) != 0)
                    AT(Obj_5C5B0 *, g, 0x68)->func_0005C5B0(AT(int, AT(char *, D_002A8490, 0x2e0), 0x2d8), idx);
        this->func_0010DD90((float)AT(int, AT(char **, AT(char *, AT(char *, this, 0x24), 0x534), 0x28)[idx], 0x3f8),
            0, 0, -1, -1, 0);
            }
            q = this;
        }

        AT(int, q, 0x107c) = 1;
        return;
    }
    if (this->f11e0 != 0 && AT(int, this, 0x1078) == 0) {
        char *t = AT(char *, AT(char *, this, 0x24), 0x52c);
        this->func_0010DD90((float)AT(int, t, 0x66c4), 1.0f, t + 0x63ee, -1, 13, 0);
        AT(int, this, 0x1078) = 1;
    }
}
#pragma optimize("", on)
