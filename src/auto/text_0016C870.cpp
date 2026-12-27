/* 5 functions from 0x0016C870 to 0x0016D6A0, found by Ghidra. */
#include "common.h"
#include "asm_helpers.h"
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)

extern int D_0028877C;
extern int D_002886E4;
extern char D_00277298[], D_0028860C[], D_00288600[], D_002886C4[], D_002A8754[];

struct Stream_0016CDB0 {
    int func_00169710(void *name);
    void func_00168CB0(void *key, void *def, void *out);
    void func_00168C20(void *key, int def, void *out);
};
struct Entry_0016CDB0 { int f0, f4, f8; };
struct Info_0016CDB0 {
    char pad0[0x134];
    Entry_0016CDB0 *entries;
};

struct C_0016C870 {
    char pad0[0x24];
    float unk24, unk28, unk2c;
    char pad30[0x34 - 0x30];
    float unk34, unk38, unk3c;
    int unk40;
    char pad44[0x54 - 0x44];
    float unk54, unk58, unk5c, unk60;
    void *unk64;
    int unk68;
    char pad6C[0x170 - 0x6C];
    float unk170, unk174;
    int unk178;
    float unk17C, unk180;
    char pad184[4];
    int unk188;
    int unk18C, unk190;
    char pad194[0x1A8 - 0x194];
    int unk1A8, unk1AC, unk1B0;
    float unk1B4;
    char pad1B8[4];
    int *unk1BC;
    int unk1C0, unk1C4, unk1C8;
    char pad1CC[0x1F0 - 0x1CC];
    float unk1F0, unk1F4, unk1F8, unk1FC, unk200, unk204, unk208, unk20C;
    float unk210, unk214;
    int unk218;
    int func_00169E10(float dt);
    int func_0016C870(float dt);
    int func_0016CDB0(Stream_0016CDB0 *stream);
    int func_0016D550(Stream_0016CDB0 *stream);
    int func_0016A3A0(Stream_0016CDB0 *stream);
};

struct C_00169C50 {
    void func_00169C50(void *param);
};

struct Vec4_0016C870 {
    float x, y, z, w;
    Vec4_0016C870() {}
    Vec4_0016C870(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    Vec4_0016C870 operator-(const Vec4_0016C870 &v) const { return Vec4_0016C870(x - v.x, y - v.y, z - v.z, 1.0f); }
    Vec4_0016C870 operator/(float f) const { float inv = 1.0f / f; return Vec4_0016C870(x * inv, y * inv, z * inv, 1.0f); }
};

struct C_Quad {
    float a;
    float b;
    float c;
    float d;
};

struct Quad0_0016C870 : C_Quad {
    Quad0_0016C870() { c = 0; b = 0; a = 0; d = 1.0f; }
};

struct C_0016CE80 {
    void *vtbl;
    char pad4[0x20];
    C_Quad f24;
    C_Quad f34;
    char pad44[0x150];
    int f194;
    char pad198[0x24];
    int f1BC;
    char pad1C0[0x30];
    int f1F0, f1F4, f1F8, f1FC, f200, f204, f208, f20C;
    char pad210[4];
    int f214;
    C_0016CE80 *func_0016CE80(void *param);
};

struct C_0016D620 {
    void *vtbl;
    char pad4[0x20];
    C_Quad f24;
    C_Quad f34;
    char pad44[0x150];
    int f194;
    char pad198[0x78];
    int f210, f214, f218, f21C, f220, f224, f228, f22C;
    C_0016D620 *func_0016D620(void *param);
};

extern char D_002A5558[];
extern "C" char * __cdecl strcpy(char *, const char *);
extern "C" char * __cdecl strcat(char *, const char *);

struct V4u_0016CF10 {
    u32 x, y, z, w;
};

struct V4s_0016CF10 {
    u32 x, y, z, w;
    void Set(u32 a, u32 b, u32 c, u32 d) { x = a; y = b; z = c; w = d; }
};

struct C_001D3F50 {
    void func_001D3F50(void);
};

struct C_0016A330 {
    int func_0016A330(char *buf);
};

struct ParticleEmitterResetVT {
    virtual void v0(); virtual void v1(); virtual void v2();
};

struct V4f {
    float x, y, z, w;
    V4f(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
};

struct C_0016CF10 {
    void *vtbl;
    char pad4[0x40];
    u32 f44;
    u32 f48;
    u32 f4C;
    u32 f50;
    char pad54[0x10];
    void *f64;
    void *f68;
    char f6C;
    char pad6D[0x103];
    float f170;
    char pad174[4];
    float f178;
    float f17C;
    char pad180[8];
    u32 f188;
    char pad18C[4];
    u32 f190;
    char pad194[0x14];
    u32 f1A8, f1AC;
    char pad1B0[4];
    float f1B4;
    char pad1B8[0xC];
    u32 f1C4, f1C8;
    char pad1CC[0x24];
    V4f f1F0;
    V4f f200;
    float f210;
    C_0016CF10 *func_0016CF10(void *a, char *name, void *b, u32 *c);
};

#include <xmmintrin.h>

extern u16 D_002EFE50;
static int D_002EFB6C;
extern float D_002754B0;
extern float D_002755E8;
extern float D_0027AA20;
extern float D_00275460;
extern float D_00275544;
extern float D_002756CC;
extern float D_0027AB80;
extern float D_0027AB84;
extern float D_002886C0;
static int D_002EFB68;
extern "C" int __cdecl func_001E8833(void);
extern "C" int __cdecl func_00011260(int a, int b);

struct Particle_0016D140 {
    C_Quad pos;
    C_Quad f10;
    char pad20[8];
    int f28;
    u32 f2C;
    float f30;
    float f34;
    u32 f38, f3C;
    float f40;
    u32 f44;
    void *f48;
    u32 f4C;
};

struct Pool_0016D140 {
    char pad0[0x11C];
    int count;
    char pad120[4];
    int max;
    char pad128[4];
    Particle_0016D140 **items;
};

struct Owner_0016D140 {
    char pad0[0x90];
    u16 f90;
};

struct Ref_0016D140 {
    char pad0[4];
    Owner_0016D140 *f4;
};

struct Parent_0016D140 {
    char pad0[0x18C];
    Ref_0016D140 *f18C;
};

static __forceinline C_Quad EmitterSub(const C_Quad &a, const C_Quad &b)
{
    C_Quad r;
    r.a = a.a - b.a;
    r.b = a.b - b.b;
    r.c = a.c - b.c;
    r.d = 1.0f;
    return r;
}
static __forceinline C_Quad EmitterScale(const C_Quad &v, float s)
{
    C_Quad r;
    r.a = v.a*s; r.b = v.b*s; r.c = v.c*s; r.d = v.d;
    return r;
}
static __forceinline Ref_0016D140 *EmitterRef(Parent_0016D140 *parent)
{
    if (!parent) return 0;
    Ref_0016D140 *ref = parent->f18C;
    if (!ref) return 0;
    if (D_002EFE50 == ref->f4->f90) return 0;
    return ref;
}

static inline void RoundToInt(float f, int * volatile out) { AsmFloatToIntRound(f, (int *)out); }
static inline void TruncToInt(float f, int * volatile out) { AsmFloatToInt(f, (int *)out); }

struct C_0016D140 {
    void *vtbl;
    char pad4[0x20];
    C_Quad f24;
    char pad34[0x20];
    C_Quad f54;
    Pool_0016D140 *f64;
    Parent_0016D140 *f68;
    char pad6C[0x104];
    float f170;
    float f174;
    u32 f178;
    float f17C;
    float f180;
    char pad184[8];
    u32 f18C;
    u32 f190;
    char pad194[4];
    u32 f198;
    char pad19C[0xC];
    int f1A8, f1AC;
    char pad1B0[4];
    float f1B4;
    char pad1B8[4];
    int *f1BC;
    int f1C0;
    int f1C4, f1C8;
    char pad1CC[0x24];
    float f1F0[4];
    float f200[4];
    float f210;
    int f214;
    int func_00169E10(float dt);
    int func_0016D140(float dt);
};

int C_0016C870::func_0016C870(float dt)
{
    float t, len, sc, clamp, fv;
    int n, i;

    if (func_00169E10(dt))
        return 1;

    *(Vec4_0016C870 *)&unk54 = (*(Vec4_0016C870 *)&unk24 - *(Vec4_0016C870 *)&unk34) / dt;
    if (unk68) {
        Parent_0016D140 *parent = (Parent_0016D140 *)unk68;
        if (!(parent->f18C && D_002EFE50 == parent->f18C->f4->f90) && parent->f18C)
            return 1;
    }

    { float z = unk5c, y = unk58, x = unk54;
    len = AsmSqrtF(x*x + y*y + z*z); }
    sc = len * (1.0f / 650.0f);
    clamp = AsmMinF(1.0f, sc);

    t = dt * unk17C * 0.6f;
    if (t > 1.0f) {
        AsmFloatToInt(t, &n);
        unk214 = 0.0f;
    } else {
        unk214 += t;
        if (unk214 != 0.0f) {
            if (unk214 > 1.0f) {
                AsmFloatToInt(unk214, &n);
                unk214 = 0.0f;
            } else {
                n = 0;
            }
        } else {
            n = 0;
        }
    }
    fv = AsmMaxF(unk180, (float)n);
    AsmFloatToInt(fv, &n);

    for (i = 0; i < n; i++) {
        Pool_0016D140 *pool = (Pool_0016D140 *)unk64;
        float r0, r1, r2;
        C_Quad v;
        int idx, k;
        Particle_0016D140 *p;

        if (pool->count >= pool->max)
            return 1;
        D_002EFB68++;
        r0 = func_001E8833() * 0.000030517578125f;
        r1 = func_001E8833() * 0.000030517578125f;
        r2 = func_001E8833() * 0.000030517578125f;
        idx = 0;
        v.a = (unk200 - unk1F0) * r0 + unk1F0;
        v.c = (unk208 - unk1F8) * r2 + unk1F8;
        if (r2 > 0.33f)
            idx = 1;
        if (r2 > 0.66f)
            idx = 2;
        int *a = unk1BC;
        if (a) {
            int found = 0;
            for (k = unk1C0; k > 0; k--) {
                if (idx == *a)
                    found = 1;
                a++;
            }
            if (!found) {
                int j;
                AsmFloatToIntRound((float)(unk1C0 - 1) * r2, &j);
                idx = unk1BC[j];
            }
        }
        p = ((Pool_0016D140 *)unk64)->items[((Pool_0016D140 *)unk64)->count];
        p->pos = *(C_Quad *)(void *)&unk34;
        p->pos.a += v.a;
        p->pos.c += v.c;
        p->f38 = unk178;
        p->f3C = unk178;
        p->f48 = this;
        p->f30 = unk170 - (D_002EFB68 & 3) * *(volatile float *)&unk170 * 0.125f;
        {
            double d = p->f30 * clamp * 0.5f;
            float f = (float)d;
            double d2 = f;
            *(float *)(void *)&p->f2C = (float)d2;
        }
        p->f28 = (int)((float)idx * unk1B4 + unk1A8);
        p->f34 = 1.0f / p->f30;
        p->f40 = unk174;
        if (p->f40 == 0.0f)
            p->f44 &= ~8;
        p->f4C = unk18C;
        p->f44 = unk190;
        int flipX = r0 > 0.5f;
        int flipY = r1 > 0.5f;
        if (flipX && unk1C4)
            p->f44 |= 0x4000;
        else
            p->f44 &= ~0x4000;
        if (flipY && unk1C8)
            p->f44 |= 0x8000;
        else
            p->f44 &= ~0x8000;
        p->f10 = *(C_Quad *)(void *)&unk54;
        if (unk218)
            p->f10.b += r1 * unk210;
        ((Pool_0016D140 *)unk64)->count++;
    }
    return 1;
}

int C_0016C870::func_0016CDB0(Stream_0016CDB0 *stream)
{
    if (stream) {
        stream->func_00169710(D_00277298);
        stream->func_00168CB0(D_0028860C, D_002A8754, &unk1F0);
        stream->func_00168CB0(D_00288600, D_002A8754, &unk200);
        stream->func_00168C20(D_002886C4, 1, &unk218);
        func_0016A3A0(stream);
        unk210 = unk58;
        Info_0016CDB0 *info = *(Info_0016CDB0 *volatile *)&unk64;
        Entry_0016CDB0 *entry = info->entries;
        if (entry) entry += unk1B0;
        int value;
        if (entry) {
            unk1AC = entry->f8;
            value = entry->f4;
        } else {
            unk1AC = 0x40;
            value = 0x54;
        }
        unk1A8 = value;
        unk188 = value;
        return 1;
    }
    return 0;
}

C_0016CE80 *C_0016CE80::func_0016CE80(void *param)
{
    u32 *p;
    ((C_00169C50 *)this)->func_00169C50(param);
    vtbl = (void *)&D_002886E4;
    p = (u32 *)&f1F0;
    p[2] = 0;
    p[1] = 0;
    p[0] = 0;
    p[3] = 0x3f800000;
    p = (u32 *)&f200;
    p[3] = 0x3f800000;
    p[2] = 0;
    p[1] = 0;
    p[0] = 0;
    f34 = f24;
    f194 = 0;
    f1BC = 0;
    f214 = 1;
    return this;
}

C_0016CF10 *C_0016CF10::func_0016CF10(void *a, char *name, void *b, u32 *c)
{
    ((C_001D3F50 *)this)->func_001D3F50();
    f64 = a;
    if (b) {
        f68 = b;
        if (c) *(V4u_0016CF10 *)&f44 = *(V4u_0016CF10 *)c;
    }
    if (!a) {
        f1A8 = 0x55;
        f188 = 0x55;
        f1F0 = V4f(-1.0f, 0.0f, -1.0f, 1.0f);
        f1AC = 0x64;
        f200 = V4f(1.0f, 0.0f, 1.0f, 1.0f);
    } else {
        f64 = a;
        strcpy(&f6C, D_002A5558);
        if (!name) {
            ((ParticleEmitterResetVT *)this)->v2();
            return 0;
        }
        strcat(&f6C, name);
        if (((C_0016A330 *)this)->func_0016A330(&f6C)) return this;
        f1F0 = V4f(-1.0f, 0.0f, -1.0f, 1.0f);
        f200 = V4f(1.0f, 0.0f, 1.0f, 1.0f);
    }
    f190 |= 4;
    f170 = 750.0f;
    f178 = 1.0f;
    f17C = 350.0f;
    f210 = 10.0f;
    f1C4 = 1;
    f1C8 = 1;
    f1B4 = 7.0f;
    return this;
}

int C_0016D140::func_0016D140(float dt)
{
    Ref_0016D140 *ref;
    int n;
    int i;
    float f;

    if (func_00169E10(dt))
        return 1;
    if (f68) {
        Parent_0016D140 *parent = f68;
        ref = parent->f18C;
        if (!(parent->f18C && D_002EFE50 == parent->f18C->f4->f90) && parent->f18C)
            return 1;
    }
    AsmFloatToIntRound(dt * f17C, &n);
    n = AsmMaxI(1, n);
    f = AsmMaxF(f180, (float)n);
    AsmFloatToInt(f, &n);
    for (i = 0; i < n; i++) {
        Pool_0016D140 *pool = f64;
        float r0, r1, r2;
        C_Quad offset;
        int idx, k;
        Particle_0016D140 *p;
        if (pool->count >= pool->max)
            return 1;
        D_002EFB6C++;
        r0 = func_001E8833() * 0.000030517578125f;
        r1 = func_001E8833() * 0.000030517578125f;
        r2 = func_001E8833() * 0.000030517578125f;
        idx = 0;
        offset.a = (f200[0] - f1F0[0]) * r0 + f1F0[0];
        offset.c = (f200[2] - f1F0[2]) * r2 + f1F0[2];
        if (r2 > 0.5f)
            idx = 1;
        int *a = f1BC;
        if (a) {
            int found = 0;
            for (k = f1C0; k > 0; k--) {
                if (idx == *a)
                    found = 1;
                a++;
            }
            if (!found) {
                int j;
                AsmFloatToIntRound((float)(f1C0 - 1) * r2, &j);
                idx = f1BC[j];
            }
        }
        p = f64->items[f64->count];
        p->pos = f24;
        p->pos.a += offset.a;
        p->pos.c += offset.c;
        p->f38 = f178;
        p->f3C = f178;
        p->f48 = this;
        p->f30 = f170 - (D_002EFB6C & 3) * *(volatile float *)&f170 * 0.125f;
        p->f2C = f198;
        if (f190 & 0x400)
            p->f28 = (int)((float)idx * f1B4 + f1A8);
        else
            p->f28 = func_00011260(f1A8, f1AC);
        p->f34 = 1.0f / p->f30;
        p->f40 = f174;
        if (p->f40 == 0.0f)
            p->f44 &= ~8;
        p->f4C = f18C;
        p->f44 = f190;
        int flipX = r0 > 0.5f;
        int flipY = r1 > 0.5f;
        if (flipX && f1C4)
            p->f44 |= 0x4000;
        else
            p->f44 &= ~0x4000;
        if (flipY && f1C8)
            p->f44 |= 0x8000;
        else
            p->f44 &= ~0x8000;
        p->f10 = f54;
        if (f214)
            p->f10.b += r1 * f210;
        f64->count++;
    }
    done:
    return 1;
}

int C_0016C870::func_0016D550(Stream_0016CDB0 *stream)
{
    if (stream) {
        stream->func_00169710(D_00277298);
        stream->func_00168CB0(D_0028860C, D_002A8754, &unk1F0);
        stream->func_00168CB0(D_00288600, D_002A8754, &unk200);
        stream->func_00168C20(D_002886C4, 1, &unk214);
        func_0016A3A0(stream);
        unk210 = unk58;
        Info_0016CDB0 *info = *(Info_0016CDB0 *volatile *)&unk64;
        Entry_0016CDB0 *entry = info->entries;
        if (entry) entry += unk1B0;
        int value;
        if (entry) {
            unk1AC = entry->f8;
            value = entry->f4;
        } else {
            unk1AC = 0x55;
            value = 0x64;
        }
        unk1A8 = value;
        unk188 = value;
        return 1;
    }
    return 0;
}

C_0016D620 *C_0016D620::func_0016D620(void *param)
{
    u32 *p;
    ((C_00169C50 *)this)->func_00169C50(param);
    vtbl = (void *)&D_0028877C;
    p = (u32 *)&f210;
    p[2] = 0;
    p[1] = 0;
    p[0] = 0;
    p[3] = 0x3f800000;
    p = (u32 *)&f220;
    p[3] = 0x3f800000;
    p[2] = 0;
    p[1] = 0;
    p[0] = 0;
    f34 = f24;
    f194 = 0;
    return this;
}
/* C_0016C870 is declared at the top of the file, above its first function. */
