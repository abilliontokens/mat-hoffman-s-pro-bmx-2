/* 4 functions from 0x0016AE10 to 0x0016B900, found by Ghidra. */
#include "common.h"
#include "asm_helpers.h"
#include "asm_helpers.h"

extern short D_002EFE50;
extern "C" float __cdecl fabsf(float);
float sqrtf(float);
extern float D_00278C48, D_00284ECC, D_002754B0;
int func_001E8833();
int func_00011260(int a, int b);

struct V4f_AE {
    float x, y, z, w;
    V4f_AE() {}
    V4f_AE(float a, float b, float c) { w=1.0f; x=a; y=b; z=c; }
    V4f_AE(float a, float b, float c, float d) { x=a; y=b; z=c; w=d; }
};
static __forceinline V4f_AE operator-(const V4f_AE &a,const V4f_AE &b) { return V4f_AE(a.x-b.x,a.y-b.y,a.z-b.z,1.0f); }
static __forceinline V4f_AE operator+(const V4f_AE &a,const V4f_AE &b) { return V4f_AE(a.x+b.x,a.y+b.y,a.z+b.z,1.0f); }
static __forceinline V4f_AE operator*(const V4f_AE &a,float s) { return V4f_AE(a.x*s,a.y*s,a.z*s,1.0f); }
static __forceinline V4f_AE operator*(const V4f_AE &a,const V4f_AE &b) { return V4f_AE(a.x*b.x,a.y*b.y,a.z*b.z,1.0f); }
static __forceinline float Abs_AE(float x) { volatile float input=x; int bits=*(int *)&input & 0x7fffffff; return *(float *)&bits; }
static __forceinline char *InactiveOwner_AE(void *object)
{
    if(object) {
        char *owner=*(char **)((char *)object+0x18c);
        if(owner) {
            if(D_002EFE50 == *(short *)(*(char **)(owner+4)+0x90))
                return 0;
            else return owner;
        } else return 0;
    } else return 0;
}
static __forceinline float Length_AE(const V4f_AE &v) { return AsmSqrtF(v.x*v.x+v.y*v.y+v.z*v.z); }
static __forceinline void Subtract_AE(V4f_AE &a,const V4f_AE &b) { a.x-=b.x; a.y-=b.y; a.z-=b.z; }
V4f_AE func_0001E9E0(V4f_AE *in);
V4f_AE func_0001C610(V4f_AE *a, V4f_AE *b);

struct AE_Pool {
    char pad0[0x11C];
    int f11C;
    char pad120[4];
    int f124;
    char pad128[4];
    float **f12C;
};
struct AE_Base {
    int func_00169E10(float dt);
};
struct AE_Self {
    void *vtbl;
    char pad4[0x24 - 4];
    float f24, f28, f2C;
    u32 f30;
    float f34, f38, f3C;
    char pad40[0x54 - 0x40];
    float f54, f58, f5C;
    u32 f60;
    AE_Pool *f64;
    void *f68;
    char pad6C[0x174 - 0x6C];
    float f174;
    char pad178[0x180 - 0x178];
    u32 f180;
    char pad184[4];
    u32 f188, f18C, f190;
    char pad194[0x1A8 - 0x194];
    u32 f1A8, f1AC;
    char pad1B0[0x1F0 - 0x1B0];
    float f1F0, f1F4, f1F8, f1FC, f200, f204, f208, f20C, f210, f214, f218, f21C, f220, f224, f228, f22C;
    float f230, f234, f238;
    u32 f23C;
    float f240, f244, f248;
    u32 f24C;
    int func_0016AE10(float dt);
};

extern int D_002884D4;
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

struct ParticleEmitterLoader {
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
    float f174;
    float f178;
    float f17C;
    char pad180[8];
    u32 f188;
    char pad18C[4];
    u32 f190;
    char pad194[4];
    float f198;
    char pad19C[0xC];
    u32 f1A8, f1AC;
    ParticleEmitterLoader *func_0016B7A0(void *a, char *name, void *b, u32 *c);
};

struct C_00169C50 {
    void func_00169C50(void *param);
};

struct C_0016B770 {
    void *vtbl;
    char pad4[0x1EC];
    int f1F0;
    int f1F4;
    C_0016B770 *func_0016B770(void *param);
};

struct C_Quad {
    float a;
    float b;
    float c;
    float d;
};

struct C_0016B8B0 {
    void *vtbl;
    char pad4[0x20];
    C_Quad f24;
    C_Quad f34;
    char pad44[0x1AC];
    int f1F0;
    void func_0016B8B0(int a, int b, int c, int d, int e);
};

V4f_AE *func_0001E9E0(V4f_AE *out, const V4f_AE *in);
V4f_AE *func_0001C610(V4f_AE *out, const V4f_AE *a, const V4f_AE *b);
extern "C" void __cdecl _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
int AE_Self::func_0016AE10(float dt)
{
    if (((AE_Base*)this)->func_00169E10(dt)) return 1;
    if(InactiveOwner_AE(f68)) return 1;
    V4f_AE delta;
    delta.x=f24-f34; delta.w=1.0f; delta.y=f28-f38; delta.z=f2C-f3C;
    _ReadWriteBarrier();
    float distance=AsmSqrtF(delta.x*delta.x+delta.y*delta.y+delta.z*delta.z);
    float speed=distance/dt;
    V4f_AE direction;
    if(distance>0.25f) {
        V4f_AE temp;
        direction=*func_0001E9E0(&temp,&delta);
        V4f_AE axis;
        if(AsmAbsF(direction.x)<0.015625f && AsmAbsF(direction.z)<0.015625f) {
            axis.x=0.0f;axis.y=1.0f;
        } else {
            axis.x=1.0f;axis.y=0.0f;
        }
        axis.z=0.0f;axis.w=1.0f;
        V4f_AE side=*func_0001C610(&temp,&axis,&direction);
        side=*func_0001E9E0(&temp,&side);
        axis=*func_0001C610(&temp,&direction,&side);
        axis=*func_0001E9E0(&temp,&axis);
        direction=side*f54+axis*f58+direction*f5C;
    } else direction=*(V4f_AE*)&f54;
    if(speed<f22C) return 1;
    float size=speed*f200;
    if(size<f1F8) { size=f1F8; } else { if(size>f1FC) size=f1FC; }
    float life=speed*f214;
    if(life<f204) { life=f204; } else { if(life>f208) life=f208; }
    float rate=distance*f224+speed*f228;
    float limit=dt*f21C;
    if(rate<limit) rate=limit;
    else {
        limit=dt*f220;
        if(rate>limit) rate=limit;
    }
    float total=rate*f1F4+f1F0;
    int count=0;
    if(total>1.0f) {
        AsmFloatToInt(total,&count);
        f1F0=total-count;
    } else f1F0=total+f1F0;
    V4f_AE position=*(V4f_AE*)&f24;
    AsmFloatToInt(AsmMaxF(*(float*)&f180,(float)count),&count);
    if(count>0) {
        V4f_AE step=delta*(1.0f/count);
        for(int i=0;i<count;i++) {
            if(f64->f11C>=f64->f124) break;
            float *particle=f64->f12C[f64->f11C];
            particle[11]=life*f218;
            *(V4f_AE*)particle=position;
            *(u32*)(particle+10)=f188;
            particle[15]=size;
            *(AE_Self**)(particle+18)=this;
            particle[14]=size;
            float r=(float)func_001E8833()*0.000030517578125f;
            r=1.0f/(r*f210+1.0f);
            particle[12]=(r*(1.0f-f20C)+f20C)*life;
            particle[13]=1.0f/particle[12];
            *(u32*)(particle+17)=f190;
            particle[16]=size*f174;
            if(particle[16]==0.0f) *(u32*)(particle+17)&=~8;
            *(u32*)(particle+19)=f18C;
            float rx=(float)func_001E8833()*0.000030517578125f;
            float ry=(float)func_001E8833()*0.000030517578125f;
            float rz=(float)func_001E8833()*0.000030517578125f;
            *(V4f_AE*)(particle+4)=((*(V4f_AE*)&f240-*(V4f_AE*)&f230)*V4f_AE(rx,ry,rz,1.0f)+*(V4f_AE*)&f230)+direction;
            position.x-=step.x; position.y-=step.y; position.z-=step.z;
            ++f64->f11C;
            f188=func_00011260(f1A8,f1AC);
        }
    }
    return 1;
}
C_0016B770 *C_0016B770::func_0016B770(void *param)
{
    ((C_00169C50 *)this)->func_00169C50(param);
    f1F0 = 0;
    f1F4 = 0;
    vtbl = (void *)&D_002884D4;
    return this;
}

ParticleEmitterLoader *ParticleEmitterLoader::func_0016B7A0(void *a, char *name, void *b, u32 *c)
{
    ((C_001D3F50 *)this)->func_001D3F50();
    f64 = a;
    if (b) {
        f68 = b;
        if (c) *(V4u *)&f44 = *(V4u *)c;
    }
    if (!a) {
        f1AC = 31;
        f1A8 = 16;
        f188 = 16;
    } else {
        f64 = a;
        strcpy(&f6C, D_002A5558);
        if (!name) {
            ((ParticleEmitterResetVT *)this)->v2();
            return 0;
        }
        strcat(&f6C, name);
        if (((C_0016A330 *)this)->func_0016A330(&f6C)) return this;
    }
    u32 flags = f190 | 0x100C;
    f170 = 8000.0f;
    f198 = 1000.0f;
    f178 = 1.0f;
    f174 = 6.0f;
    f17C = 10.0f;
    f190 = flags;
    return this;
}

void C_0016B8B0::func_0016B8B0(int a, int b, int c, int d, int e)
{
    f34 = f24;
    C_Quad *p = &f24;
    p->a = *(float *)&a;
    p->b = *(float *)&b;
    p->c = *(float *)&c;
    p->d = *(float *)&d;
    f1F0 = e;
}

