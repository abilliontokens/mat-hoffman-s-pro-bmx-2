/* 11 functions from 0x0009DA90 to 0x0009E680, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "asm_helpers.h"
struct C_0009DF90 {
    void func_0009DF90(float param_1);
};


extern int D_0027AA3C;
extern f32 D_002754B0;
extern f32 D_00275460;
extern int D_0027AA28;
extern int D_002A5558;
extern int D_0027AB9C;
extern int D_0027AB88;
extern f32 D_002A2528;
extern f32 D_002A252C;
extern f32 D_002A2530;
extern f32 D_002A2534;

int func_001E8833(void);

extern "C" int func_001ADCC0(char *buf, int size, const char *fmt, ...);

struct C_00169C50 {
    void func_00169C50(int param);
};

extern char D_00277298[];
extern char D_0027AC68[];
extern char D_0027AC58[];
extern char D_0027AC48[];
extern char D_0027AC30[];

struct S_0009E5F0_Stream {
    int func_00169710(const char *name);
    int func_00168C50(const char *name, int value, int *ptr);
};

struct C_0016A1D0 {
    int func_0016A1D0(int a1, int a2, int a3);
    int func_0016A330(char *buf);
    int func_0016A3A0(S_0009E5F0_Stream *stream);
};

struct S_0009E590_Sub {
    char pad0[4];
    u32 f4;
    u32 f8;
};

struct S_0009E590_Item {
    char pad0[0x18];
    S_0009E590_Sub sub;
};

struct S_0009E590_Owner {
    char pad0[0x134];
    S_0009E590_Item *f134;
};

struct C_0009DC00 {
    char pad0[0x64];
    S_0009E590_Owner *f64;
    char pad68[4];
    char buf6C[0x104];
    char pad170[0x18];
    u32 f188;
    char pad18C[0x1c];
    u32 f1A8;
    u32 f1AC;
    C_0009DC00 *func_0009DC00(int a1, int a2, int a3);
};

/* BmxSparkParticleEmitter */
struct C_0009E590 {
    void *vtbl;
    char pad4[0x60];
    S_0009E590_Owner *f64;
    char pad68[4];
    char buf6C[0x104];
    f32 f170;
    f32 f174;
    f32 f178;
    f32 f17C;
    char pad180[8];
    u32 f188;
    char pad18C[4];
    u32 f190;
    char pad194[0x14];
    u32 f1A8;
    u32 f1AC;
    char pad1B0[0x1c];
    u8 f1CC;
    char pad1CD[0x23];
    f32 f1F0;
    u32 f1F4;
    u32 f1F8;
    f32 f1FC;
    f32 f200;
    f32 f204;
    f32 f208;
    int f20C;
    int f210;
    int f214;
    int f218;
    C_0009E590 *func_0009E590(int a1, int a2, int a3);
    C_0009E590 *func_0009E480(int param_1);
    int func_0009E5F0(S_0009E5F0_Stream *stream);
};

struct S_0009E0C0_Sub {
    char pad0[4];
    u32 f4;
    u32 f8;
};

struct S_0009E0C0_Item {
    char pad0[0x30];
    S_0009E0C0_Sub sub;
};

struct V4_9E120 {
    float x, y, z, w;
    V4_9E120() {}
    V4_9E120(float a, float b, float c) : x(a), y(b), z(c), w(1.0f) {}
    __forceinline V4_9E120 operator*(double s) const { return V4_9E120(x*s, y*s, z*s); }
    __forceinline V4_9E120 operator*(const float &s) const { return V4_9E120(x*s, y*s, z*s); }
};
static __forceinline float Mul_9E120(const float &a, const float &b) { return a * b; }
static __forceinline void RoundMul_9E120(float a, int *dst, float b) { AsmFloatToIntRound(a * b, dst); }
static __forceinline void RoundMul2_9E120(int *dst, float a, const float &b) { AsmFloatToIntRound(a * b, dst); }
static __forceinline void RoundMul3_9E120(int *dst, float a, const float *pb) { AsmFloatToIntRound(a * *pb, dst); }
struct P_9E120 {
    V4_9E120 pos, velocity;
    char pad20[8];
    int f28;
    float f2c, f30, f34, f38;
    int f3c;
    float f40;
    unsigned int f44;
    void *f48;
};
struct S_0009E0C0_Owner {
    char pad0[0x11c];
    int f11c;
    int f120;
    int f124;
    int f128;
    P_9E120 **f12c;
    int f130;
    S_0009E0C0_Item *f134;
};
struct G_9E120 { char pad0[0x124]; int f124; };
extern G_9E120 *D_002A8490;
extern float D_0027AB80, D_0027AB84;
float func_00011170(const V4_9E120 *);


/* BmxTireFireParticleEmitter */
struct C_0009E0C0 {
    char pad0[0x64];
    S_0009E0C0_Owner *f64;
    char pad68[0x120];
    u32 f188;
    char pad18C[0x1c];
    u32 f1A8;
    u32 f1AC;
    C_0009E0C0 *func_0009E0C0(int a1, int a2, int a3);
};

struct BmxSmokeParticleEmitter {
    void *vtbl;
    char pad4[0x16C];
    f32 f170;
    f32 f174;
    f32 f178;
    char pad17C[0xC];
    u32 f188;
    char pad18C[4];
    u32 f190;
    char pad194[0x14];
    u32 f1A8;
    u32 f1AC;
    char pad1B0[0x40];
    u32 f1F0;
    f32 f1F4[0x40][4];
    u32 f5F4;
    u32 f5F8;
    u32 f5FC;
    u32 f600;
    f32 f604;
    f32 f608;
    BmxSmokeParticleEmitter *func_0009DB00(int param_1);
    int func_0009E400(S_0009E5F0_Stream *stream);
    int func_0009E470(void);
};

extern int D_0027AAEC;
extern int D_0027AAD0;

/* BmxTireFireParticleEmitter: same layout as BmxSmokeParticleEmitter */
struct C_0009DFC0 {
    void *vtbl;
    char pad4[0x20];
    V4_9E120 pos, previous, f44, velocity;
    S_0009E0C0_Owner *f64;
    char pad68[0x108];
    f32 f170;
    f32 f174;
    f32 f178;
    f32 f17C;
    char pad180[8];
    u32 f188;
    char pad18C[4];
    u32 f190;
    char pad194[0x14];
    u32 f1A8;
    u32 f1AC;
    char pad1B0[0x40];
    u32 f1F0;
    f32 f1F4[0x40][4];
    u32 f5F4;
    u32 f5F8;
    u32 f5FC;
    u32 f600;
    f32 f604;
    f32 f608;
    C_0009DFC0 *func_0009DFC0(int param_1);
    int func_0009E120(float dt);
    int func_0009DC50(float dt);
    float GetEmissionRate() const { return f608; }
    float GetEmission(float t) const { return t * f608; }
    const float &EmissionRateRef() const { return f608; }
};

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
void func_0009DA90(float *out, float *in) {
    AsmVec3Normalize(out, in);
}

BmxSmokeParticleEmitter *BmxSmokeParticleEmitter::func_0009DB00(int param_1)
{
 ((C_00169C50 *)this)->func_00169C50(param_1);
 vtbl=&D_0027AA3C;
 f600=0; f5FC=0; f5F8=0; f604=1.0f;
 f170=1000.0f; f178=0.2f; f174=2.75f; f1F0=0; f190=0x80e;
 int i=0x40; int n=0;
 do {
 int j=4;
 do {f32 v=(f32)func_001E8833()*D_002754B0; f1F4[0][n++]=v*2.0f+D_00275460;}while(--j);
 }while(--i);
 f5F4=0; f1AC=0; f1A8=0; f188=0; f608=100.0f;
 func_001ADCC0((char *)this+0x6C,0x104,(const char *)&D_0027AA28,(const char *)&D_002A5558);
 return this;
}
C_0009DC00 *C_0009DC00::func_0009DC00(int a1, int a2, int a3)
{
    ((C_0016A1D0 *)this)->func_0016A1D0(a1, a2, a3);
    S_0009E590_Sub *item = (S_0009E590_Sub *)f64->f134;
    if (item != 0) {
        f1AC = item->f8;
        f1A8 = item->f4;
        f188 = f1A8;
        ((C_0016A1D0 *)this)->func_0016A330(buf6C);
    }
    return this;
}

int C_0009DFC0::func_0009DC50(float dt) {
 if (D_002A8490->f124 == 0 && (*(unsigned char*)((char*)this+0x1cc)&2)) {
 if (*(unsigned char*)((char*)this+0x1cc)&1) { *(unsigned char*)((char*)this+0x1cc)&=~1; previous=pos; return 1; }
 V4_9E120 step; int count; float interval;
 { V4_9E120 delta;
 delta.x=pos.x-previous.x;
 { float y=pos.y-previous.y; delta.w=1.0f; delta.y=y; }
 delta.z=pos.z-previous.z;
 f608=(func_00011170(&delta)/dt)*f17C;
 float emission=dt*f608; AsmFloatToIntRound(emission,&count);
 long double number=count;
 double reciprocal=D_00275460/(float)number;
 step.x=delta.x*reciprocal; step.y=delta.y*reciprocal; step.z=delta.z*reciprocal;
 interval=dt/number;
 }
 V4_9E120 vel=velocity;
 for(int i=0;i<count;i++){
 if(f64->f11c<f64->f124){
 float index=(float)i;
 float r=(float)func_001E8833()*D_002754B0;
 P_9E120 *p=f64->f12c[f64->f11c];
 V4_9E120 random; random.x=vel.x*r; { double y=vel.y; *(unsigned int *)&p->f2c = f1F0; random.y=(float)y*r; } random.z=vel.z*r; random.w=1.0f;
 V4_9E120 scaled=random*interval;
 V4_9E120 displacement=V4_9E120(step.x+scaled.x,step.y+scaled.y,step.z+scaled.z)*index;
 p->pos=V4_9E120(pos.x+displacement.x,pos.y+displacement.y,pos.z+displacement.z);
 p->f28=f188; p->f38=f178; p->f40=f174; p->f48=this;
 float lifetime=f170; p->f30=lifetime; p->f34=1.0f/lifetime; p->velocity=vel; p->f44=f190; f64->f11c++;
 }
 f188++; if((int)f188>=(int)f1AC) f188=f1A8;
 f5F4++; if((int)f5F4>=256) f5F4=0;
 }
 } return 1;
}

void C_0009DF90::func_0009DF90(float param_1)
{
  int in_ECX = (int)this;
  float fVar1;
  
  fVar1 = D_00275460 - *(float *)(in_ECX + 0x198);
  *(byte *)(in_ECX + 0x1cc) = *(byte *)(in_ECX + 0x1cc) | 2;
  *(float *)(in_ECX + 0x1f0) = D_00275460 - fVar1 * param_1;
  return;
}

C_0009DFC0 *C_0009DFC0::func_0009DFC0(int param_1)
{
 ((C_00169C50 *)this)->func_00169C50(param_1);
 vtbl=&D_0027AAEC;
 f600=0; f5FC=0; f5F8=0; f604=1.0f;
 f170=1000.0f; f178=0.2f; f174=2.75f; f1F0=0; f190=0x80e;
 int i=0x40; int n=0;
 do {
 int j=4;
 do {f32 v=(f32)func_001E8833()*D_002754B0; f1F4[0][n++]=v*2.0f+D_00275460;}while(--j);
 }while(--i);
 f5F4=0; f1AC=0; f1A8=0; f188=0; f608=100.0f;
 func_001ADCC0((char *)this+0x6C,0x104,(const char *)&D_0027AAD0,(const char *)&D_002A5558);
 return this;
}

C_0009E0C0 *C_0009E0C0::func_0009E0C0(int a1, int a2, int a3)
{
    ((C_0016A1D0 *)this)->func_0016A1D0(a1, a2, a3);
    S_0009E0C0_Item *item = f64->f134;
    if (item != 0) {
        S_0009E0C0_Sub *sub = &item->sub;
        if (sub != 0) {
            f1AC = sub->f8;
            f188 = f1A8 = sub->f4;
            ((C_0016A1D0 *)this)->func_0016A330((char *)this + 0x6C);
        }
    }
    return this;
}

int C_0009DFC0::func_0009E120(float dt)
{
    if (D_002A8490->f124 == 0 && (*(unsigned char *)((char *)this + 0x1cc) & 2)) {
        if (*(unsigned char *)((char *)this + 0x1cc) & 1) {
            *(unsigned char *)((char *)this + 0x1cc) &= ~1;
            previous = pos;
            return 1;
        }
        V4_9E120 step;
        int count;
        { V4_9E120 delta;
        delta.x = pos.x - previous.x;
        { float y = pos.y; delta.w = 1.0f; delta.y = y - previous.y; }
        delta.z = pos.z - previous.z;
        f608 = (func_00011170(&delta) / dt) * f17C;
        float emission = dt * f608;
        AsmFloatToIntRound(emission, &count);
        { double reciprocal = D_00275460 / count;
          step.x = delta.x * reciprocal;
          step.y = delta.y * reciprocal;
          step.z = delta.z * reciprocal;
          step.w = 1.0f; } }
        V4_9E120 vel = velocity;
        for (int i = 0; i < count; i++) {
            if (f64->f11c < f64->f124) {
                func_001E8833();
                func_001E8833();
                float r = (float)func_001E8833() * D_002754B0;
                int frame = 0;
                if (r > D_0027AB84) frame = 1;
                if (r > D_0027AB80) frame = 2;
                P_9E120 *p = f64->f12c[f64->f11c];
                p->f2c = *(float *)&f1F0;
                { V4_9E120 scaled = step * (double)i;
                  p->pos = V4_9E120(pos.x-scaled.x, pos.y-scaled.y, pos.z-scaled.z); }
                p->f28 = (int)(frame * *(float *)((char *)this + 0x1b4) + (int)f1A8);
                p->f38 = f178;
                p->f40 = f174;
                p->f48 = this;
                float lifetime = f170;
                p->f30 = lifetime;
                p->f34 = D_00275460 / lifetime;
                p->velocity = vel;
                p->f44 = f190;
                f64->f11c++;
            }
            f5F4++;
            if ((int)f5F4 >= 256) f5F4 = 0;
        }
    }
    return 1;
}

int BmxSmokeParticleEmitter::func_0009E400(S_0009E5F0_Stream *stream) {
    ((C_0016A1D0 *)this)->func_0016A3A0(stream);
    int n = 0;
    int i = 0x40;
    do {
        int j = 4;
        do {
            float v = (float)func_001E8833() * D_002754B0;
            f1F4[0][n++] = v * f174 + D_00275460;
        } while (--j);
    } while (--i);
    return 0;
}

int BmxSmokeParticleEmitter::func_0009E470(void) {
    ((C_0016A1D0 *)this)->func_0016A330((char *)this + 0x6C);
    return 1;
}

C_0009E590 *C_0009E590::func_0009E480(int param_1)
{
    ((C_00169C50 *)this)->func_00169C50(param_1);
    vtbl = &D_0027AB9C;
    f32 *p = &f1FC;
    p[2] = 0;
    p[1] = 0;
    p[0] = 0;
    p[3] = 1.0f;
    f1AC = 0;
    f1A8 = 0;
    f188 = 0;
    f1F4 = 0;
    f1F8 = 0;
    f170 = 400.0f;
    f178 = 0.015f;
    f174 = 0.5f;
    f190 = 0x2826;
    f1CC |= 1;
    f1F0 = 1000.0f;
    f17C = 5.0f;
    f1FC = D_002A2528;
    f200 = D_002A252C;
    f204 = D_002A2530;
    f208 = D_002A2534;
    *(f32 *)&f218 = 5.0f;
    *(f32 *)&f20C = 10.0f;
    *(f32 *)&f210 = 6.0f;
    *(f32 *)&f214 = 0.8f;
    func_001ADCC0(buf6C, 0x104, (const char *)&D_0027AB88, (const char *)&D_002A5558);
    return this;
}

C_0009E590 *C_0009E590::func_0009E590(int a1, int a2, int a3) {
    ((C_0016A1D0 *)this)->func_0016A1D0(a1, a2, a3);
    S_0009E590_Item *item = f64->f134;
    if (item != 0) {
        S_0009E590_Sub *sub = &item->sub;
        if (sub != 0) {
            f1AC = sub->f8;
            f188 = f1A8 = sub->f4;
            ((C_0016A1D0 *)this)->func_0016A330(buf6C);
        }
    }
    return this;
}

int C_0009E590::func_0009E5F0(S_0009E5F0_Stream *stream) {
    ((C_0016A1D0 *)this)->func_0016A3A0(stream);
    if (stream != 0) {
        stream->func_00169710(D_00277298);
        stream->func_00168C50(D_0027AC68, f20C, &f20C);
        stream->func_00168C50(D_0027AC58, f210, &f210);
        stream->func_00168C50(D_0027AC48, f214, &f214);
        stream->func_00168C50(D_0027AC30, f218, &f218);
        return 1;
    }
    return 0;
}

