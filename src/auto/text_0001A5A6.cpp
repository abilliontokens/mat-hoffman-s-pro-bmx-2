/* 14 functions from 0x0001A5A6 to 0x0001B440, found by Ghidra. */
#include "common.h"
#include <math.h>
#include <xmmintrin.h>
#include "asm_helpers.h"

extern const float D_00275AFC;
extern float D_00275B00;
extern float D_00275460;
extern float D_00275544;

float func_0014F890(float x);
float func_0014F450(float x);

struct Quat {
    float w, x, y, z;
};

struct Vec3 {
    float x, y, z;
};

struct Vec4 {
    float x, y, z, w;
};

extern float D_00275B44;
void func_0001AFB0(Vec3 *dst, Vec3 *src);

/* object with a virtual base class that has virtual slots (slot 5 at +0x14) */
struct VBase_0001B360 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
};

struct VDerived_0001B360 : virtual VBase_0001B360 {
};

struct S_0001B360 {
    char pad0[0x1A4];
    VDerived_0001B360 *obj;
};

extern float D_00275B04;
extern float D_00275B40;
extern int D_00275B54;
extern float D_002B7C74;
extern float D_002B7C78;
extern float D_002AF46C[];
extern float D_002B346C[];
extern float D_002B3470[];
extern float D_002B386C[];
extern float D_002B3870[];
extern float D_002B3C6C[];

struct C_00157600 {
    void func_00157600(int a);
};

struct C_0001B380 {
    void *vtbl;
    char pad4[0x24 - 4];
    int f24;
    float f28;
    int f2c;
    C_0001B380 *func_0001B380(int a);
};
extern C_0001B380 *D_002B7C88;

/* quaternion packed in 4 bytes: angle index + 3 axis components */
struct PackedQuat {
    u8 angle;
    s8 x, y, z;
};

struct C_0001B0A0 {
    C_0001B0A0 *func_0001B0A0(void);
};

/* float rgb -> 8-bit rgb */
struct C_0001AE60 {
    s8 r, g, b;
    C_0001AE60* func_0001AE60(const Vec3* v);
};

/* float rgb -> 16-bit rgb */
struct C_0001AF00 {
    s16 r, g, b;
    C_0001AF00* func_0001AF00(const Vec3* v);
};

struct C_0001B3B0 {
    char pad0[0x2C];
    int unk2C;
    C_0001B3B0* func_0001B3B0(int a0);
};

struct S_0001B2E0_In {
    u16 idx;
    s16 x;
    s16 y;
    s16 z;
};

struct S_0001B2E0_Out {
    u32 v0;
    f32 x;
    f32 y;
    f32 z;
};

extern u32 D_002AF470[];
extern f32 D_002B3C70[];
extern f32 D_002B7C70;

struct S_0001B250_Block {
    f32 x, y, z, w;
};

struct S_0001B250_Out {
    u32 f0;
    u32 f2;
    u16 f6;
};

extern f32 D_002B7C80;
void func_0001AFB0(void *a, void *b);

struct S_0001B3C0_Entry {
    char pad0[4];
    int f4;
    char pad8[0x98];
    char name[8];
};

struct S_0001B3C0_Table {
    char pad0[0x24];
    int count;
    S_0001B3C0_Entry **entries;
};

struct C_0001B3C0 {
    char pad0[0x2C];
    S_0001B3C0_Table *tbl;
    int func_0001B3C0(const char *name);
};

extern "C" int strcmp(const char *, const char *);

/* ---- the Tiki's per-frame movement (the function at 0x0001A730) ---- */
struct V4_1A730 {
    float x, y, z, w;
    V4_1A730() {}
    __forceinline float Distance(const V4_1A730 &other) const {
        double dx = x - other.x;
        double dy = y - other.y;
        double dz = z - other.z;
        return AsmSqrtF(dz * dz + dy * dy + dx * dx);
    }
    V4_1A730(float x_, float y_, float z_) { x = x_; y = y_; z = z_; w = 1.0f; }
};
struct S_1A730_Anim { void func_00133ED0(void); };
struct S_1A730_Target { V4_1A730 func_00016E40(void); };
struct S_1A730_Cam { void func_00199600(V4_1A730 v); void func_00199B00(V4_1A730 v); };
struct S_1A730_F3C { char pad0[4]; S_1A730_Cam *f4; };
struct S_1A730_Spot { float f0; V4_1A730 pos; };
struct S_1A730_Game {
    char pad0[0x124];
    int f124;
    char pad128[0x238 - 0x128];
    unsigned int f238;
};
extern S_1A730_Game *D_002A8490;
extern float D_002757FC, D_002757F8, D_00275804, D_00275AF8, D_00275998, D_00275AE8, D_00275600, D_00275AF4, D_00275AF0;

struct S_1A730_State {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(float dt);
    char pad4[0x20];
    int f24;
    void func_0008AB90(int state);
};

struct C_0001A730 {
    char pad0[0x3c];
    S_1A730_F3C *f3c;
    char pad40[0x384 - 0x40];
    S_1A730_State *f384;
    char pad388[8];
    int f390;
    char pad394[4];
    S_1A730_Target *f398;
    char pad39c[0x49c - 0x39c];
    S_1A730_Spot *f49c;
    S_1A730_Anim *f4a0;
    int f4a4;
    char pad4a8[0x4c4 - 0x4a8];
    float f4c4;
    float f4c8;
    float f4cc;
    char pad4d0[4];
    int f4d4;
    char pad4d8[4];
    int f4dc;
    char pad4e0[4];
    int f4e4;
    unsigned int f4e8;
    char pad4ec[4];
    int f4f0;
    int f4f4;
    char pad4f8[0x10];
    V4_1A730 f508;
    V4_1A730 f518;
    int func_0001A730(float dt);
    void func_00017680(V4_1A730 v);
    void func_0001A400(void *entry, float dt);
    void func_0001A5A6(float dt);
    void func_001C7EB0(float dt);
    V4_1A730 func_00017A40(void);
    int func_000192D0(int a, int b);
};

float func_00011240(void);
int func_00011260(int lo, int hi);
float func_00016D60(float x);
float func_0014F510(float x);
float func_0014F550(float x);
void func_00016DD0(float *out, float *in);
void func_00011060(void);
void __stdcall func_00011FF0(void *p, int stride, int count, void (*ctor)(void));
int func_00133B90(V4_1A730 *seg, float r, int a, int b, int c);


extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
int C_0001A730::func_0001A730(float dt)
{
    if (D_002A8490->f124 != 1) {
        f4a0->func_00133ED0();
        func_001C7EB0(dt);
        f508 = func_00017A40();
        if (f4d4 > 0) {
            V4_1A730 target = f398->func_00016E40();
            if (f4f0 == 0) {
                if (D_002A8490->f238 > f4e8) {
                    f4e8 = D_002A8490->f238 + 5000;
                    if (f4d4 < 500) {
                        if (f4dc == -1) {
                            f4dc = func_000192D0(0, 1);
                            f4dc = func_000192D0(1, 1);
                            f518 = f49c[f4dc].pos;
                        }
                    } else {
                        f518 = target;
                        f518.y += func_00011240() * D_002757FC + D_002757F8;
                        f518.x -= D_00275804;
                        f518.z -= D_00275AF8;
                        for (int angle = 0; (float)angle < f4c8; angle += 45) {
                            float radians = (float)angle * D_00275998;
                            f518.x += func_0014F510(func_00016D60(radians)) * D_00275AF8;
                            f518.z += func_0014F550(func_00016D60(radians)) * D_00275AF8;
                        }
                        f518.x = AsmMaxF(490.0f, AsmMinF(f518.x, 975.0f));
                        f518.z = AsmMaxF(550.0f, AsmMinF(f518.z, 1085.0f));
                        Vec4 segStorage[2];
                        V4_1A730 *seg = (V4_1A730 *)segStorage;
                        func_00011FF0(seg, 16, 2, func_00011060);
                        seg[0] = f508;
                        for (int tries = 0; tries < 5; ++tries) {
                            seg[1] = f518;
                            if (func_00133B90(seg, 20.0f, 1, f4e4, f4a4) != 1) break;
                            f518.y += 20.0f;
                        }
                    }
                }
                V4_1A730 delta(f518.x - f508.x, f518.y - f508.y, f518.z - f508.z);
                double dx2 = delta.x; dx2 *= delta.x;
                float dy2 = delta.y; dy2 *= delta.y;
                double len2 = dx2 + dy2;
                float dz2 = delta.z; dz2 *= delta.z;
                len2 += dz2;
                f4cc = AsmSqrtF(len2);
                if (f4cc > D_00275600) {
                    func_00016DD0(&delta.x, &delta.x);
                    double step = dt * f4c4;
                    delta.x *= step;
                    delta.y *= step;
                    delta.z *= step;
                    f3c->f4->func_00199600(V4_1A730(f508.x + delta.x, f508.y + delta.y, f508.z + delta.z));
                    V4_1A730 &position = f508;
                    position.x += delta.x;
                    position.y += delta.y;
                    position.z += delta.z;
                } else {
                    if (f4d4 < 500 && f4dc != -1) {
                        f4f0 = 1;
                    } else {
                        if (func_00011260(1, 100) <= 30) f4c8 -= 45.0f;
                        else f4c8 += 45.0f;
                        if (f4c8 < D_00275544) f4c8 = 360.0f;
                        else if (f4c8 > D_00275AF0) f4c8 = 0.0f;
                        f4e8 = D_002A8490->f238;
                    }
                }
            }
            target.y = f508.y;
            func_00017680(V4_1A730(target.x - f508.x, target.y - f508.y, target.z - f508.z));
            if (!f4f4 && f4f0 == 1 && f384->f24 != f390) {
                if (f398->func_00016E40().Distance(f508) <= D_00275804) {
                    f4dc = func_000192D0(1, 1);
                    f384->func_0008AB90(f390);
                }
            }
        }
        f384->v12(dt);
        for (int offset = 0; offset < 0xF0; offset += 0x28) {
            if (*(int *)((char *)this + offset + 0x3B0) == 1)
                func_0001A400((char *)this + offset + 0x3A4, dt);
        }
    }
    return 1;
}

C_0001AE60* C_0001AE60::func_0001AE60(const Vec3* v)
{
    volatile int tmp;
    AsmFloatToIntRound(D_00275AFC*v->x,(int *)&tmp);
    float scale=*(volatile const float *)&D_00275AFC;
    r=(s8)tmp;
    AsmFloatToIntRound(scale*v->y,(int *)&tmp);
    scale=*(volatile const float *)&D_00275AFC;
    g=(s8)tmp;
    AsmFloatToIntRound(scale*v->z,(int *)&tmp);
    b=(s8)*(int *)&tmp;
    return this;
}
C_0001AF00* C_0001AF00::func_0001AF00(const Vec3* v)
{
    union { int i; short s; } tmp;
    AsmFloatToIntRound(D_00275B00*v->x,&tmp.i);
    float scale=*(volatile const float *)&D_00275B00;
    r=tmp.s;
    AsmFloatToIntRound(scale*v->y,&tmp.i);
    scale=*(volatile const float *)&D_00275B00;
    _ReadWriteBarrier();
    g=tmp.s;
    AsmFloatToIntRound(scale*v->z,&tmp.i);
    b=tmp.s;
    return this;
}

void func_0001AFB0(float *out, float *in) {
    AsmVec3Normalize(out, in);
}

void func_0001B020(Quat *q, float *angle, Vec3 *axis) {
    float t = func_0014F890(q->w);
    *angle = t;
    if (t != D_00275544) {
        float s = D_00275460 / func_0014F450(t);
        axis->x = s * q->x;
        axis->y = s * q->y;
        axis->z = s * q->z;
    } else {
        axis->x = 1.0f;
        axis->y = 0.0f;
        axis->z = 0.0f;
    }
    *angle += *angle;
}

C_0001B0A0 *C_0001B0A0::func_0001B0A0(void) {
    int i = 0;
    if (D_00275544 < D_00275B04) {
        float a = D_00275544;
        do {
            float r = a * D_002B7C74;
            i++;
            D_002B3C6C[i] = sinf(r);
            D_002AF46C[i] = cosf(r);
            a = (float)i;
        } while (a < D_00275B04);
    }
    i = 0;
    do {
        float r = (float)i * D_00275B40;
        i++;
        D_002B346C[i] = sinf(r);
        D_002B386C[i] = cosf(r);
    } while (i < 0x100);
    return this;
}

void func_0001B130(u8 *dst, Quat *q)
{
    int tmp;
    float angle;
    Vec4 v;
    v.z = 0.0f;
    v.y = 0.0f;
    v.x = 0.0f;
    v.w = 1.0f;
    func_0001B020(q, &angle, (Vec3 *)&v);
    func_0001AFB0((float *)&v, (float *)&v.x);
    AsmFloatToIntRound(angle * 40.5845108f, &tmp);
    *dst++ = (u8)tmp;
    *(C_0001AE60 *)dst = *C_0001AE60().func_0001AE60((Vec3 *)&v);
}

void func_0001B1D0(const PackedQuat *p, Quat *q) {
    float v[4];
    float s = D_002B3470[p->angle];
    q->w = D_002B3870[p->angle];
    v[0] = (float)p->x * D_002B7C78;
    v[1] = (float)p->y * D_002B7C78;
    v[2] = (float)p->z * D_002B7C78;
    q->x = v[0] * s;
    q->y = v[1] * s;
    q->z = v[2] * s;
}

void func_0001B250(S_0001B250_Out *out, Quat *q)
{
    float angle;
    S_0001B250_Block v;
    v.z = 0;
    v.y = 0;
    v.x = 0;
    v.w = 1.0f;
    func_0001B020(q, &angle, (Vec3 *)&v);
    func_0001AFB0((float *)&v, (float *)&v.x);
    AsmFloatToInt(D_002B7C80 * angle, (int *)out);
    *(C_0001AF00 *)((char *)out + 2) = *C_0001AF00().func_0001AF00((Vec3 *)&v);
}

void func_0001B2E0(const S_0001B2E0_In *in, S_0001B2E0_Out *out)
{
    float v[4];
    u32 k = (u32)in->idx * 4;
    float s = *(f32 *)((char *)D_002B3C70 + k);
    out->v0 = *(u32 *)((char *)D_002AF470 + k);
    v[0] = (float)in->x * D_002B7C70;
    v[1] = (float)in->y * D_002B7C70;
    v[2] = (float)in->z * D_002B7C70;
    out->x = v[0] * s;
    out->y = v[1] * s;
    out->z = v[2] * s;
}

void func_0001B360(int a0, int a1, S_0001B360 *a2, int a3) {
    if (a3 != 0) {
        a2->obj->v5();
    }
}

C_0001B380 *C_0001B380::func_0001B380(int a) {
    ((C_00157600 *)this)->func_00157600(a);
    f24 = 0;
    f2c = 0;
    vtbl = (void *)&D_00275B54;
    f28 = 1.0f;
    D_002B7C88 = this;
    return this;
}

C_0001B3B0* C_0001B3B0::func_0001B3B0(int a0) {
    unk2C = a0;
    return this;
}

int C_0001B3C0::func_0001B3C0(const char *name)
{
    int i;

    if (tbl != 0) {
        for (i = 0; i < tbl->count; i++) {
            S_0001B3C0_Entry *e = tbl->entries[i];
            if (e->f4 == 1 && strcmp(name, e->name) == 0)
                return i;
        }
    }
    return -1;
}

