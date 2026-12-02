/* 17 functions from 0x00196C00 to 0x00197B90, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>

extern int D_0028B02C;
extern f32 D_00275544;

struct C_002A8490 {
    char pad0[0x124];
    int f124;
};
extern C_002A8490 *D_002A8490;

struct C_00138330 {
    void func_00138330(int a0);
};

struct C_00197680 {
    void *vtbl;
    C_00197680 *func_00197680(int a0);
};

struct C_00197260 {
    char pad0[0x74];
    unsigned count;
    char pad78[8];
    int *table;
    char pad84[0x34];
    char *buf;
    void func_00197260(int index, char *out);
};

struct C_001975A0 {
    char pad0[0x24];
    f32 f24, f28, f2C, f30, f34, f38;
    char pad3C[4];
    f32 f40, f44, f48;
    char pad4C[0x28];
    unsigned f74;
    int *f78;
    void **f7C;
    int *f80, *f84, *f88, *f8C;
    float *f90, *f94;
    int *f98;
    float *f9C, *fA0, *fA4, *fA8;
    int *fAC, *fB0, *fB4;
    unsigned char *fB8;
    char *fBC;
    union {
        u8 fC0;
        struct { unsigned char flagsLow:5; unsigned char done:1; unsigned char flagsHigh:2; };
    };
    char padC1[3];
    u32 fC4;
    void func_001963D0();
    void func_00196560();
    void func_001975A0(f32 dt);
    void func_00196C00(f32 dt);
    void func_00196290();
    int func_001968C0();
    __forceinline bool BlendFloat(unsigned i, const int &mode) {
        if (mode == 0) return true;
        if (mode == 1 && fA0[i] > f9C[i]) return true;
        if (mode == 2 && fA0[i] < f9C[i]) return true;
        return false;
    }
    __forceinline bool BlendInt(unsigned i, const int &mode) {
        if (mode == 0) return true;
        if (mode == 1 && fB4[i] > fB0[i]) return true;
        if (mode == 2 && fB4[i] < fB0[i]) return true;
        return false;
    }
    void func_00157A00(f32 dt);
    int func_00197610(f32 dt);
};
#include <string.h>
#include "asm_helpers.h"
extern "C" void *func_001E8A44(unsigned size);

struct C_001972B0 {
    char pad0[0x50];
    char *f50;
    char pad54[0x18];
    unsigned f6C;
    char pad70[8];
    int *f78, *f7C, *f80, *f84, *f88, *f8C, *f90, *f94, *f98, *f9C, *fA0, *fA4, *fA8, *fAC, *fB0, *fB4;
    char *fB8;
    char *fBC;
    u8 fC0;
    char padC1[7];
    unsigned fC8;
    char *fCC;
    void func_00196290();
    C_001972B0 *func_001972B0(unsigned a, unsigned b, u8 c);
};

extern "C" void *func_001E8A44(unsigned size);
extern "C" void *__cdecl memset(void *, int, unsigned int);
#pragma intrinsic(memset)

/* 001972B0 */
struct C_00197290 {
    undefined4 func_00197290(byte param_1);
};

struct C_00197590 {
    void func_00197590(void);
};

struct C_00197250 {
    char pad0[0x2C];
    float unk2C;
    float func_00197250(void);
};

extern "C" int func_001ADCC0(char *buf, int size, const char *fmt, ...);
extern char D_00275678[];
extern char D_002A5C90[];

struct S_00197700_Vec4 {
    float x, y, z, w;
    S_00197700_Vec4() { z = 0.0f; y = 0.0f; x = 0.0f; w = 1.0f; }
};

struct C_0012B3D0 {
    char pad0[0x170];
    float f170;
    float f174;
    float f178;
    void func_0012B3D0();
};

struct V_002EFDB8 {
    void *vtbl;
    C_0012B3D0 *f4;
};
extern V_002EFDB8 *D_002EFDB8;

struct C_001367F0 {
    void func_001367F0(void *v, int a, int b);
};

/* SkyCube */
struct C_00197700 {
    void *vtbl;
    char pad4[0x24];
    C_001367F0 *f28;
    char pad2C[0x798];
    int f7C4;
    char pad7C8[0x14];
    float f7DC;
    void func_00137E50(int a0);
    void func_00137F90();
    int func_00138480(char *name);
    void func_00197700(int a0);
    void func_00197780();
    C_00197700 *func_001976A0(char *name, float f);
};

struct C_00197AA0_Mat {
    void func_000264C0(void *m);
};

struct C_00197AA0 {
    char pad0[0xB0];
    char fB0[0x40];
    char fF0[0x40];
    char pad130[0x40];
    C_00197AA0 *f170;
    C_00197AA0 *f174;
    C_00197AA0 *f178;
    char pad17C[4];
    u8 f180;
    void func_00197AA0();
    void func_00197B10();
};

struct C_00197B40 {
    char pad0[0xB4];
    float fB4;
    float fB8;
    char padBC[8];
    float fC4;
    float fC8;
    char padCC[8];
    float fD4;
    float fD8;
    void func_00197B40(float *a, float *b);
};

void func_0011ACC0(void *out, void *a, void *b);

extern int D_0028B0E4;
extern char D_0028AB70[];
struct C_001BC6E0 {
    char func_001BC6E0(char *name);
};
extern C_001BC6E0 *D_002AAEC8;

struct S_00197820_Mat {
    float m[16];
};

static inline void S_00197820_Identity(S_00197820_Mat *m)
{
    _mm_store_ps(&m->m[0], _mm_setzero_ps());
    _mm_store_ps(&m->m[4], _mm_setzero_ps());
    _mm_store_ps(&m->m[8], _mm_setzero_ps());
    _mm_store_ps(&m->m[12], _mm_setzero_ps());
    m->m[0] = 1.0f;
    m->m[5] = 1.0f;
    m->m[10] = 1.0f;
    m->m[15] = 1.0f;
}

static inline void S_00197820_Zero(S_00197820_Mat *m)
{
    _mm_store_ps(&m->m[0], _mm_setzero_ps());
    _mm_store_ps(&m->m[4], _mm_setzero_ps());
    _mm_store_ps(&m->m[8], _mm_setzero_ps());
    _mm_store_ps(&m->m[12], _mm_setzero_ps());
}

static inline S_00197700_Vec4 *S_00197820_VecInit(S_00197700_Vec4 *v)
{
    v->z = 0.0f;
    v->y = 0.0f;
    v->x = 0.0f;
    v->w = 1.0f;
    return v;
}

struct S_00197820_Hdr {
    u16 f0;
    u8 f2;
    u8 f3;
};

static inline void S_00197820_HdrInit(S_00197820_Hdr *h)
{
    h->f0 = 0;
    h->f2 = 0xff;
    h->f3 &= 0xf8;
}

/* SoultreeObject */
struct C_00197820 {
    void *vtbl;
    char pad4[0x1C];
    u8 f20;
    char pad21[3];
    S_00197820_Hdr f24;
    u8 f28;
    char pad29[0xB0 - 0x29];
    S_00197820_Mat fB0;
    S_00197820_Mat fF0;
    S_00197700_Vec4 f130;
    S_00197700_Vec4 f140;
    S_00197700_Vec4 f150;
    S_00197700_Vec4 f160;
    int f170;
    int f174;
    int f178;
    int f17C;
    u8 f180;
    u8 f181;
    char pad182[0x18C - 0x182];
    int f18C;
    int f190;
    int f194;
    void func_00157600(int a0);
    C_00197820 *func_00197820(int a0);
};


__declspec(noinline) void C_001975A0::func_00196290()
{
    C_001972B0 *o = (C_001972B0 *)this;
    int *data = (int *)this;
    fC0 &= 0xdf;
    data[0x5c/4] = o->f6C * 4 + 8;
    data[0x60/4] = o->f6C * 5 + 8;
    data[0x68/4] = 0;
    data[0x24/4] = 0;
    data[0x34/4] = 0;
    data[0x38/4] = 0;
    data[0x28/4] = 0;
    data[0x48/4] = 0;
    data[0x4c/4] = 0x80000000;
    data[0x64/4] = 0;
    data[0x54/4] = (int)o->f50;
    if (fC0 & 1) data[0x58/4] = (int)o->fCC;
    else data[0x58/4] = (int)o->f50;
    for (unsigned i=0; i<o->f6C; ++i) {
        o->f98[i]=0; o->fA0[i]=0; o->f9C[i]=0; o->fAC[i]=0;
        o->fB4[i]=0; o->fB0[i]=0; o->fB8[i]=0;
    }
}
extern float func_00196290(float v);
extern int func_001968C0(void *self);
extern void func_00195D40(float *out, float a, float b, float c, float d);
extern void func_0015C7D0(float *out, float *a, float *b, float *c, float *d);
extern int func_00016CF0(float v);
struct V_00196C00 { int x,y,z,w; };
extern V_00196C00 *func_00195D40(V_00196C00 *out, int a, int b, int c, int d);
extern void func_0015C7D0(V_00196C00 *out, V_00196C00 *a, V_00196C00 *b, float t);
#pragma optimize("a", off)
void C_001975A0::func_00196C00(float dt)
{
    f2C = f28;
    if (fC0 & 8) {
        double v = f28;
        func_00196290();
        f28 = v - dt * f44;
        f28 = AsmMaxF(f28, 0.0f);
    } else {
        f28 += dt * f44;
    }
    if (fC0 & 0x20) return;
    do {
        if (f28 >= f48) done = func_001968C0();
        else break;
    } while (!done);
    if (f48 == f30) return;
    float value;
    float t = (f28 - f30) / (f48 - f30);
    for (unsigned i = 0; i < f74; ++i) {
        void *p = f7C[i];
        if (!p || !f84[i]) continue;
        if (f80[i] == 0) {
            if (f8C[i]) {
                *(float *)p = fA0[i];
            } else {
                int mode = f88[i];
                if (mode == 3) {
                    V_00196C00 q1, q2, result, temp1, temp2;
                    q1 = *func_00195D40(&temp1, ((int *)f9C)[i], ((int *)f9C)[i+1], ((int *)f9C)[i+2], ((int *)f9C)[i+3]);
                    q2 = *func_00195D40(&temp2, ((int *)fA0)[i], ((int *)fA0)[i+1], ((int *)fA0)[i+2], ((int *)fA0)[i+3]);
                    func_0015C7D0(&q1, &q2, &result, t);
                    *(int *)f7C[i] = result.x;
                    *(int *)f7C[i+1] = result.y;
                    *(int *)f7C[i+2] = result.z;
                    *(int *)f7C[i+3] = result.w;
                    i += 3;
                } else {
                    if (BlendFloat(i, f88[i]) == false) {
                    if (mode == 1 && fA0[i] < f9C[i] && (fA4[i] != 0.0f || fA8[i] != 0.0f)) {
                    float span = fA8[i] - fA4[i];
                    float v = (span + fA0[i] - f9C[i]) * t + f9C[i];
                    if (v > fA8[i]) v -= span;
                    *(float *)p = v;
                    continue;
                }
                if (mode == 2 && fA0[i] < f9C[i] && (fA4[i] != 0.0f || fA8[i] != 0.0f)) {
                    float span = fA8[i] - fA4[i];
                    float v = (fA0[i] - f9C[i] - span) * t + f9C[i];
                    if (v < fA4[i]) v += span;
                    *(float *)p = v;
                    goto nextChannel;
                }
                *(float *)p = fA0[i];
                } else {
                *(float *)p = (fA0[i] - f9C[i]) * t + f9C[i];
                }
                }
            }
        } else if (f80[i] == 1) {
            if (f8C[i]) {
                *(int *)p = fB4[i];
            } else {
                int mode = f88[i];
                if (BlendInt(i, f88[i]) == false) {
                if (mode == 1 && fB4[i] < fB0[i] && (fA4[i] != 0.0f || fA8[i] != 0.0f)) {
                    double span = fA8[i] - fA4[i];
                    value = (fB4[i] + span - fB0[i]) * t + fB0[i];
                    if (value > fA8[i]) value -= span;
                    *(int *)f7C[i] = func_00016CF0(value);
                    goto nextChannel;
                }
                if (mode == 2 && fB4[i] < fB0[i] && (fA4[i] != 0.0f || fA8[i] != 0.0f)) {
                    double span = fA8[i] - fA4[i];
                    value = ((fB4[i] - fB0[i]) - span) * t + fB0[i];
                    if (value < fA4[i]) value += span;
                    *(int *)f7C[i] = func_00016CF0(value);
                    goto nextChannel;
                }
                *(int *)p = fB4[i];
                } else {
                value = (float)(fB4[i] - fB0[i]) * t + fB0[i];
                *(int *)f7C[i] = func_00016CF0(value);
                }
            }
        } else if (f80[i] == 2) {
            *(unsigned char *)p = fB8[i];
        }
nextChannel:;
    }
}
float C_00197250::func_00197250(void) {
    return unk2C;
}

void C_00197260::func_00197260(int index, char *out)
{
    if (index < 0 || index >= count || table[index] != 2)
        return;
    *out = buf[index];
}

undefined4 C_00197290::func_00197290(byte param_1)
{
  int func_00195E70(...);
  int func_001E891B(...);
  undefined4 in_ECX = (undefined4)this;
  
  func_00195E70();
  if ((param_1 & 1) != 0) {
    func_001E891B(in_ECX);
  }
  return in_ECX;
}

C_001972B0 *C_001972B0::func_001972B0(unsigned a,unsigned b,u8 c)
{
fC0 ^= (fC0 ^ c) & 1; fC8=b; f6C=a;
f50=(char *)func_001E8A44(fC8);
f78=(int *)func_001E8A44(f6C*4);
f7C=(int *)func_001E8A44(f6C*4);
f80=(int *)func_001E8A44(f6C*4);
memset(f50,0,fC8);
if(fC0&1){fCC=(char *)func_001E8A44(fC8);memset(fCC,0,fC8);}
f84=(int *)func_001E8A44(f6C*4);
f88=(int *)func_001E8A44(f6C*4);
f8C=(int *)func_001E8A44(f6C*4);
for(unsigned i=0;i<f6C;i++)f8C[i]=0;
f90=(int *)func_001E8A44(f6C*4);
f94=(int *)func_001E8A44(f6C*4);
f98=(int *)func_001E8A44(f6C*4);
fA0=(int *)func_001E8A44(f6C*4);
f9C=(int *)func_001E8A44(f6C*4);
fAC=(int *)func_001E8A44(f6C*4);
fB0=(int *)func_001E8A44(f6C*4);
fB4=(int *)func_001E8A44(f6C*4);
fA4=(int *)func_001E8A44(f6C*4);
fA8=(int *)func_001E8A44(f6C*4);
fB8=(char *)func_001E8A44(f6C);
fBC=(char *)func_001E8A44(f6C);
for(unsigned j=0;j<f6C;j++){
f78[j]=0;f7C[j]=0;f84[j]=1;f88[j]=0;f90[j]=0;f94[j]=0;f98[j]=0;fA0[j]=0;f9C[j]=0;fAC[j]=0;fB4[j]=0;fB0[j]=0;fA4[j]=0;fA8[j]=0;fB8[j]=0;
}
func_00196290();return this;
}

void C_00197590::func_00197590(void)
{
  int func_00196290(...);
  int in_ECX = (int)this;
  
  *(byte *)(in_ECX + 0xc0) = *(byte *)(in_ECX + 0xc0) & 0x51;
  func_00196290();
  return;
}

void C_001975A0::func_001975A0(f32 dt)
{
    f24 = f24 + dt;
    if (f34 == D_00275544) {
        func_001963D0();
        f38 = f40;
    } else if (f38 <= D_00275544 || fC4 != 0) {
        func_00196560();
        f38 = f40;
    }
    f34 = f34 - dt;
    f38 = f38 - dt;
}

int C_001975A0::func_00197610(f32 dt)
{
    if (D_002A8490->f124 != 0)
        return 1;
    fC0 = fC0 | 0x10;
    if (fC0 & 2)
        func_001975A0(dt);
    if (fC0 & 4)
        func_00196C00(dt);
    fC4 = 0;
    func_00157A00(dt);
    return 1;
}

C_00197680 *C_00197680::func_00197680(int a0)
{
    ((C_00138330 *)this)->func_00138330(a0);
    vtbl = &D_0028B02C;
    return this;
}

C_00197700 *C_00197700::func_001976A0(char *name, float f)
{
    char buf[0x104];

    func_001ADCC0(buf, 0x104, D_00275678, D_002A5C90, name);
    if (func_00138480(buf)) {
        f7DC = f;
        return this;
    }
    return 0;
}

void C_00197700::func_00197700(int a0)
{
    S_00197700_Vec4 v;

    v.x = D_002EFDB8->f4->f170;
    v.y = f7DC + D_002EFDB8->f4->f174;
    v.z = D_002EFDB8->f4->f178;
    f28->func_001367F0(&v, 0, 0);
    func_00137E50(a0);
}

void C_00197700::func_00197780()
{
    if (f7C4 != 0) {
        D_002EFDB8->f4->func_0012B3D0();
    }
    func_00137F90();
}

void func_001977B0(float *out, float *in) {
    AsmVec3Normalize(out, in);
}

