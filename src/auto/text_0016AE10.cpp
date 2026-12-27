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

struct AE_Stream {
    int func_00169710(const char *);
    int func_00168C50(const char *, float, float *);
    int func_00168CB0(const char *, const float *, float *);
};
struct AE_Elem { int f0, f4, f8; };
extern char D_00277298[], D_002884BC[], D_0028849C[], D_00288488[], D_00288474[], D_0028845C[], D_00288450[], D_00288444[], D_00288430[], D_00288420[], D_00288410[], D_002883F4[], D_002883DC[], D_002883C8[], D_002883B0[], D_00288398[], D_00288380[];
extern float D_002A8754[];
struct AE_Pool {
    char pad0[0x11C];
    int f11C;
    char pad120[4];
    int f124;
    char pad128[4];
    float **f12C;
    char pad130[4];
    AE_Elem *f134;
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
    u32 f1B0;
    char pad1B4[0x1F0 - 0x1B4];
    float f1F0, f1F4, f1F8, f1FC, f200, f204, f208, f20C, f210, f214, f218, f21C, f220, f224, f228, f22C;
    float f230, f234, f238;
    u32 f23C;
    float f240, f244, f248;
    u32 f24C;
    int func_0016AE10(float dt);
    int func_0016B580(AE_Stream *stream);
    int func_0016A3A0(AE_Stream *stream);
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

float func_0001E960(float);
__declspec(noinline) V4f_AE *func_0001E9E0(V4f_AE *out, const V4f_AE *in) {
    float inv=func_0001E960(in->x*in->x+in->y*in->y+in->z*in->z);
    out->w=1.0f; out->x=inv*in->x; out->y=inv*in->y; out->z=inv*in->z;
    return out;
}
__declspec(noinline) V4f_AE *func_0001C610(V4f_AE *out, const V4f_AE *a, const V4f_AE *b) {
    out->x=b->z*a->y-b->y*a->z;
    out->y=b->x*a->z-b->z*a->x;
    out->z=b->y*a->x-b->x*a->y;
    out->w=1.0f; return out;
}
extern "C" void __cdecl _ReadWriteBarrier(void);
#pragma optimize("a", on)
int AE_Self::func_0016AE10(float dt)
{
    if (((AE_Base*)this)->func_00169E10(dt)) return 1;
    if(f68) {
        char *owner=*(char **)((char*)f68+0x18c);
        if(owner && D_002EFE50 != *(short *)(*(char **)(owner+4)+0x90)) { if(*(char **)((char*)f68+0x18c)) return 1; }
    }
    float deltaData[4];
    V4f_AE &delta=*(V4f_AE*)deltaData;
    delta.x=f24-f34; delta.w=1.0f; delta.y=f28-f38; delta.z=f2C-f3C;
    _ReadWriteBarrier();
    float distance=AsmSqrtF(delta.x*delta.x+(delta.y*delta.y+delta.z*delta.z));
    float speed=distance/dt;
    V4f_AE velocity;
    if(distance>0.25f) {
        V4f_AE direction;
        V4f_AE axis;
        V4f_AE side;
        { V4f_AE temp; direction=*func_0001E9E0(&temp,&delta); }
        if(AsmAbsF(direction.x)<0.015625f && AsmAbsF(direction.z)<0.015625f) {
            axis.x=0.0f;axis.y=0.0f;axis.z=1.0f;axis.w=1.0f;
            V4f_AE temp; side=*func_0001C610(&temp,&axis,&direction);
        } else {
            axis.x=0.0f;axis.y=1.0f;axis.z=0.0f;axis.w=1.0f;
            V4f_AE temp; side=*func_0001C610(&temp,&axis,&direction);
        }
        { V4f_AE temp; side=*func_0001E9E0(&temp,&side); }
        V4f_AE up;
        { V4f_AE temp; up=*func_0001C610(&temp,&direction,&side); }
        { V4f_AE temp; up=*func_0001E9E0(&temp,&up); }
        velocity=side*f54+up*f58+direction*f5C;
    } else velocity=*(V4f_AE*)&f54;
    if(speed<f22C) return 1;
    float size=speed*f200;
    if(size<f1F8) { size=f1F8; } else { if(size>f1FC) size=f1FC; }
    float life=speed*f214;
    if(life<f204) { life=f204; } else { if(life>f208) life=f208; }
    float rate=distance*f224+speed*f228;
    if(rate<dt*f21C) rate=dt*f21C;
    else if(rate>dt*f220) rate=dt*f220;
    rate*=f1F4;
    int count=0;
    float total=rate+f1F0;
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
            float random[4];
            random[0]=(float)func_001E8833()*0.000030517578125f;
            random[1]=(float)func_001E8833()*0.000030517578125f;
            double value=(float)func_001E8833()*0.000030517578125f;
            float value2=(float)value;
            double randomZ=value2;
            V4f_AE spread=(*(V4f_AE*)&f240-*(V4f_AE*)&f230)*V4f_AE(random[0],random[1],randomZ,1.0f)+*(V4f_AE*)&f230;
            *(V4f_AE*)(particle+4)=V4f_AE(velocity.x+spread.x,velocity.y+spread.y,velocity.z+spread.z,1.0f);
            f64->f11C++;
            position.x-=step.x; position.y-=step.y; position.z-=step.z;
            f188=func_00011260(f1A8,f1AC);
        }
    }
    return 1;
}

#pragma optimize("a", off)
int AE_Self::func_0016B580(AE_Stream *stream)
{
    register AE_Elem *e;
    unsigned int v;
    if (stream) {
        func_0016A3A0(stream);
        stream->func_00169710(D_00277298);
        stream->func_00168C50(D_002884BC, 0.5f, &f20C);
        stream->func_00168C50(D_0028849C, 1.0f, &f210);
        stream->func_00168C50(D_00288488, 0.0f, &f1F8);
        stream->func_00168C50(D_00288474, 5.0f, &f1FC);
        stream->func_00168C50(D_0028845C, 0.01f, &f200);
        stream->func_00168C50(D_00288450, 500.0f, &f204);
        stream->func_00168C50(D_00288444, 3500.0f, &f208);
        stream->func_00168C50(D_00288430, 5.0f, &f214);
        stream->func_00168C50(D_00288420, 0.0f, &f21C);
        stream->func_00168C50(D_00288410, 10.0f, &f220);
        stream->func_00168C50(D_002883F4, 0.01f, &f224);
        stream->func_00168C50(D_002883DC, 0.0f, &f228);
        stream->func_00168C50(D_002883C8, 0.0f, &f218);
        stream->func_00168C50(D_002883B0, 0.0f, &f22C);
        stream->func_00168CB0(D_00288398, D_002A8754, &f230);
        stream->func_00168CB0(D_00288380, D_002A8754, &f240);
        AE_Pool *owner = f64;
        _ReadWriteBarrier();
        e = owner->f134;
        if (e) {
            unsigned index = f1B0;
            _ReadWriteBarrier();
            e = &e[index];
        }
        if (e) {
            f1AC = e->f8;
            _ReadWriteBarrier();
            v = e->f4;
        } else {
            f1AC = 0x1f;
            v = 0x10;
        }
        f188 = f1A8 = v;
        return 1;
    }
    return 0;
}
#pragma optimize("", on)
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

