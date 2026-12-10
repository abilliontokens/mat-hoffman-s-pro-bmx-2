/* 6 functions from 0x0016B900 to 0x0016C870, found by Ghidra. */
#include "common.h"

extern int D_0028856C;
extern int D_0028862C;

extern char D_002A5558[];
extern "C" char * __cdecl strcpy(char *, const char *);
extern "C" char * __cdecl strcat(char *, const char *);

struct V4u {
    u32 x, y, z, w;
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
    V4f() {}
    V4f(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
};

#include <xmmintrin.h>
#include <math.h>
#include "asm_helpers.h"

extern float D_00278C48;
extern u16 D_002EFE50;
extern float D_002754B0;
extern float D_00275460;
extern float D_00275544;
extern float D_00275548;
extern float D_002755E8;
extern float D_00275F64;
int func_001E8833(void);

struct C_00169E10 {
    int func_00169E10(float dt);
};

struct C_Particle {
    V4f f0;
    V4f f10;
    char pad20[8];
    u32 f28;
    u32 f2C;
    float f30;
    float f34;
    u32 f38, f3C;
    float f40;
    u32 f44;
    void *f48;
    u32 f4C;
};

struct C_Pool {
    char pad0[0x11C];
    int f11C;
    char pad120[4];
    int f124;
    char pad128[4];
    C_Particle **f12C;
    int f130;
    int (*f134)[3];
};

struct S_0016B900_68 { char pad0[0x18C]; void *f18C; };
struct S_0016B900_This {
    void *vtbl;
    char pad04[0x20];
    V4f f24;
    V4f f34;
    char pad44[0x10];
    float f54, f58, f5C;
    char pad60[4];
    C_Pool *f64;
    S_0016B900_68 *f68;
    char pad6C[0x104];
    float f170;
    float f174;
    float f178;
    float f17C;
    float f180;
    float f184;
    int f188;
    void *f18C;
    int f190;
    char pad194[0x14];
    int f1A8, f1AC;
    int f1B0;
    char pad1B4[0x3c];
    float f1F0;
    float f1F4;
    int func_0016B900(float a);
    int func_0016A3A0(int a);
    int func_0016BDE0(int a);
};
static __forceinline float Sqrt_0016B900(float x) { float r; _mm_store_ss(&r, _mm_sqrt_ss(_mm_load_ss(&x))); return r; }
static __forceinline float Max_0016B900(float a, float b) { float r; _mm_store_ss(&r, _mm_max_ss(_mm_load_ss(&a), _mm_load_ss(&b))); return r; }
extern float D_002A8734, D_002A8730, D_002A8738, D_002A873C, D_002A8740, D_002A8744, D_002A8748;
extern float D_0027AA24, D_00275F5C, D_002756DC;
extern int D_002EFB64;
int __stdcall func_00169E10(float dt);
int func_0016A3A0(int a);
struct C_0016C0D0 {
    void *vtbl;
    char pad04[0x20];
    V4f f24;
    V4f f34;
    char pad44[0x10];
    float f54, f58, f5C;
    char pad60[4];
    C_Pool *f64;
    void *f68;
    char pad6C[0x104];
    float f170;
    float f174;
    u32 f178;
    float f17C;
    u32 f180;
    u32 f184;
    u32 f188;
    u32 f18C;
    u32 f190;
    float f194;
    char pad198[0x10];
    u32 f1A8, f1AC;
    char pad1B0[0x14];
    u32 f1C4, f1C8;
    char pad1CC[0x24];
    u32 f1F0;
    V4f f1F4;
    V4f f204;
    int func_0016C0D0(float dt);
};

struct C_0016BEC0 {
    void *vtbl;
    char pad4[0x40];
    u32 f44;
    char pad48[0x1C];
    void *f64;
    void *f68;
    char f6C;
    char pad6D[0x103];
    float f170;
    float f174;
    char pad178[4];
    float f17C;
    char pad180[8];
    u32 f188;
    u32 f18C;
    u32 f190;
    char pad194[0x14];
    u32 f1A8, f1AC;
    char pad1B0[0x44];
    V4f f1F4;
    V4f f204;
    C_0016BEC0 *func_0016BEC0(void *a, char *name, void *b, u32 *c);
};

struct C_0016C640 {
    void *vtbl;
    char pad4[0x40];
    u32 f44;
    char pad48[0x1C];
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
    C_0016C640 *func_0016C640(void *a, char *name, void *b, u32 *c);
};

struct C_00169C50 {
    void func_00169C50(void *param);
};

struct C_Quad {
    float a;
    float b;
    float c;
    float d;
};

struct C_0016BE40 {
    void *vtbl;
    char pad4[0x20];
    C_Quad f24;
    C_Quad f34;
    char pad44[0x150];
    int f194;
    char pad198[0x58];
    int f1F0;
    int f1F4, f1F8, f1FC, f200, f204, f208, f20C, f210;
    C_0016BE40 *func_0016BE40(void *param);
};

struct C_0016C5B0 {
    void *vtbl;
    char pad4[0x20];
    C_Quad f24;
    C_Quad f34;
    char pad44[0x150];
    int f194;
    char pad198[0x58];
    int f1F0, f1F4, f1F8, f1FC, f200, f204, f208, f20C;
    char pad210[4];
    int f214;
    int f218;
    C_0016C5B0 *func_0016C5B0(void *param);
};

int S_0016B900_This::func_0016B900(float a)
{
    float len, x, t, rate;
    float inv;
    float acc;
    V4f delta, step;
    int count, i;
    if (((C_00169E10*)this)->func_00169E10(a)) return 1;
    if (this->f68) {
        void *q = this->f68->f18C;
        if (q) { if (D_002EFE50 != *(u16 *)(*(int *)((char *)q + 4) + 0x90)) goto finish; }
        goto emit;
        if (q) return 1;
    }
emit:
    delta.x = this->f24.x - this->f34.x;
    delta.y = this->f24.y - this->f34.y;
    delta.z = this->f24.z - this->f34.z;
    len = AsmSqrtF(delta.x * delta.x + delta.y * delta.y + delta.z * delta.z);
    inv = len / a;
    if (!(len < D_002A8734)) {
        if (this->f1F0 == D_00275544)
            this->f178 = inv * 0.013333f;
        else
            { float amount = this->f1F0 * 0.013333f; this->f178 = amount * inv; }
        if (this->f178 < D_002756DC) this->f178 = 0.1f;
        if (this->f178 > D_002A8730) this->f178 = D_002A8730;
        x = this->f178 * this->f170 * len;
        x += x;
        if (x < D_00275F5C) x = 500.0f;
        else if (x > this->f170 && D_002A8734 * D_002755E8 < len) x = this->f170;
        t = len * len / ((this->f184 + this->f178) * D_002A8738);
        t = AsmMaxF(t, 0.05f);
        float n = t * D_002A8744;
        double scale = D_00275460 / n;
        rate = (this->f178 - this->f184) * scale;
        this->f184 = this->f178;
        step.x = (float)(delta.x * scale); step.y = (float)(delta.y * scale); step.z = (float)(delta.z * scale);
        delta.w = 1.0f;
        delta.x = step.x + this->f34.x;
        delta.y = step.y + this->f34.y;
        delta.z = step.z + this->f34.z;
        acc = rate + this->f178;
        if (n > D_00275460) {
            AsmFloatToInt((float)n, &count);
            this->f1F4 = 0;
        } else {
            this->f1F4 = this->f1F4 + (float)n;
            if (this->f1F4 > D_00275460) {
                AsmFloatToInt(this->f1F4, &count);
                this->f1F4 = 0;
            } else count = 0;
        }
        count = AsmMinI(count, 4);
        {
            float fc = (float)count;
            AsmFloatToInt(AsmMaxF(this->f180, fc), &count);
        }
        i = 0;
        if (count > 0) {
            int idx = D_002EFB64;
            do {
                C_Pool *pool = this->f64;
                C_Particle *p;
                if (pool->f11C >= pool->f124) break;
                p = pool->f12C[pool->f11C];
                *(float *)&p->f2C = D_002A873C * x;
                p->f0 = delta;
                p->f28 = this->f188;
                *(float *)&p->f3C = acc;
                p->f48 = this;
                *(float *)&p->f38 = acc;
                idx++;
                p->f30 = x - (float)((idx & 3) + 2) * D_002A8748 * x;
                p->f34 = 1.0f / p->f30;
                p->f44 = this->f190;
                p->f40 = (float)(D_002A8740 * acc);
                if (p->f40 == D_00275544) p->f44 &= ~8;
                p->f4C = *(u32 *)&this->f18C;
                p->f10 = *(V4f *)((char *)this + 0x54);
                delta.x = step.x + delta.x;
                delta.y = step.y + delta.y;
                delta.z = step.z + delta.z;
                acc += rate;
                this->f64->f11C++;
                this->f188++;
                if (this->f188 >= this->f1AC) this->f188 = this->f1A8;
                i++;
            } while (i < count);
            D_002EFB64 = idx;
        }
    }
finish:
    return 1;
}

int S_0016B900_This::func_0016BDE0(int a)
{
    func_0016A3A0(a);
    C_Pool *pool = f64;
    int *p = 0;
    if (pool->f134)
        p = pool->f134[f1B0];
    int first;
    if (p) {
        f1AC = p[2];
        first = p[1];
    } else {
        f1AC = 31;
        first = 16;
    }
    f188 = first;
    f1A8 = first;
    return 1;
}

C_0016BE40 *C_0016BE40::func_0016BE40(void *param)
{
    u32 *p;
    ((C_00169C50 *)this)->func_00169C50(param);
    vtbl = (void *)&D_0028856C;
    p = (u32 *)&f1F4;
    p[2] = 0;
    p[1] = 0;
    p[0] = 0;
    p[3] = 0x3f800000;
    p = (u32 *)&f204;
    p[3] = 0x3f800000;
    p[2] = 0;
    p[1] = 0;
    p[0] = 0;
    f34 = f24;
    f194 = 0;
    f1F0 = 0;
    return this;
}

extern "C" float __cdecl sqrtf(float);

