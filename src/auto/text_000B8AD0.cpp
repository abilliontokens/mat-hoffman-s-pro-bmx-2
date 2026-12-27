/* 9 functions from 0x000B8AD0 to 0x000B9AD0, found by Ghidra. */
#include "common.h"
#include <math.h>
#include <new>
#include "asm_helpers.h"
struct C_000B8C80 {
    char pad0[0x9C];
    int unk9C;
    void func_000B8C80(int a0);
};


struct BmxUIGlobalManager {
    void *vtbl;
    void *func_000B9A60(int a0);
    void func_001BC770(int a0);
    void *func_000B9AA0(int flags);
    void func_001BC7A0();
};
void func_001E891B(void *);
struct C_000B8AD0 {
    char pad0[0x50];
    int unk50;
    int unk54;
    void func_000B8AD0(int a0, int a1);
    void func_000B67C0();
};
struct Obj1A4100 {
    void func_001A4100(int a0, int a1, int a2);
};
struct C_000B9A80 {
    char pad0[0x30];
    Obj1A4100 *unk30;
    void func_000B9A80(int a0, int a1);
};
struct TireVec {
    float x,y,z,w;
    enum Uninit { UNINIT };
    TireVec() { z=0.0f; y=0.0f; x=0.0f; w=1.0f; }
    TireVec(Uninit) {}
    TireVec(float a,float b,float c,float d=1.0f):x(a),y(b),z(c),w(d) {}
    TireVec operator+(const TireVec &b) const { return TireVec(b.x+x,b.y+y,b.z+z); }
    TireVec operator-(const TireVec &b) const { return TireVec(x-b.x,y-b.y,z-b.z); }
    TireVec operator*(const float &s) const { return TireVec(s*x,s*y,s*z); }
    float dot(const TireVec &b) const { float d=x*b.x+y*b.y; d+=z*b.z; return d; }
    float Length() const { return AsmSqrtF(x*x+y*y+z*z); }
    TireVec &operator-=(const TireVec &b) { x-=b.x; y-=b.y; z-=b.z; return *this; }
    TireVec &operator+=(const TireVec &b) { x+=b.x; y+=b.y; z+=b.z; return *this; }
    void SetSum(const TireVec &a, const TireVec &b) { x=b.x+a.x; y=b.y+a.y; z=b.z+a.z; }
};
static __forceinline float TireProjectedLength(const TireVec &v, float s)
{
    float x = s*v.x, y=s*v.y, z=s*v.z;
    return AsmSqrtF(x*x+y*y+z*z);
}

static __forceinline float TireDot(const TireVec &a, const TireVec &b)
{
    float d = a.x * b.x;
    d += a.y * b.y;
    d += a.z * b.z;
    return d;
}
/* out += b, where out still holds start's x */
static __forceinline void TireAddTo(TireVec &out, const TireVec &start, const TireVec &b)
{
    out.x = start.x;
    out.x += b.x;
    out.y += b.y;
    out.z += b.z;
}
/* x of v turned by the angle whose sine and cosine are s and c */
static __forceinline float TireTurnX(const TireVec &v, const float &s, const float &c)
{
    float x = v.x * c;
    x -= v.z * s;
    return x;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
/* scheduling padding: each barrier takes one place in the compiler's window and emits nothing */
#define TIRE_PAD1 _ReadWriteBarrier();
#define TIRE_PAD5 TIRE_PAD1 TIRE_PAD1 TIRE_PAD1 TIRE_PAD1 TIRE_PAD1
#define TIRE_PAD10 TIRE_PAD5 TIRE_PAD5
/* TireDot with the z product carried as a double */
static __forceinline float TireDotWide(const TireVec &a, const TireVec &b)
{
    float d = a.x * b.x;
    d += a.y * b.y;
    d += (float)(double)(a.z * b.z);
    return d;
}
/* TireDot with the sum of x and y, and the z product, carried as doubles */
static __forceinline float TireDotWideSum(const TireVec &a, const TireVec &b)
{
    float d = a.x * b.x;
    d += a.y * b.y;
    d = (float)(double)d;
    d += (float)(double)(a.z * b.z);
    return d;
}
/* TireDot with the y and z products carried as doubles */
static __forceinline float TireDotSum(const TireVec &a, const TireVec &b)
{
    float d = a.x * b.x;
    d += (float)(double)(a.y * b.y);
    d += (float)(double)(a.z * b.z);
    return d;
}
/* TireDot with the z term kept apart from the loads before it */
static __forceinline float TireDotSplit(const TireVec &a, const TireVec &b)
{
    float d = a.x * b.x;
    d += a.y * b.y;
    _ReadWriteBarrier();
    d += a.z * b.z;
    return d;
}
static __forceinline float TireAbs(float x)
{
    volatile float result;
    _ReadWriteBarrier();
    *(unsigned int *)&result = *(unsigned int *)&x & 0x7fffffff;
    _ReadWriteBarrier();
    return result;
}

struct TireTransform {
    TireVec *func_00197F70(TireVec *,const TireVec *);
    TireVec *func_00198040(TireVec *,const TireVec *);
    TireVec func_00197F70(const TireVec &);
    TireVec func_00198040(const TireVec &);
    void func_001994C0(int,TireVec *,TireVec *);
};
struct TireBody {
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
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual TireVec ReadVelocity();
    virtual void v43();
    virtual TireVec ReadAngularVelocity();
    void GetVelocity(TireVec *);
    void GetAngularVelocity(TireVec *);
    char pad4[0x24]; float f28;
    char pad2C[0x104]; TireVec f130;
    char pad140[0x50]; TireVec f190;
    char pad1A0[0x70]; float f210;
    char pad214[0x18]; TireTransform *f22C;
    char pad230[8]; TireVec f238,f248;
    char pad258[0x10]; TireVec f268;
    void func_0001C710(TireVec);
    void func_0001E0A0(TireVec);
    __forceinline void AddLift(const TireVec &lift) { func_0001C710(lift); }
    void func_0001C750(TireVec,TireVec);
};
float func_0001C870(float,float,float,float,float);
/* out += b, where out still holds start's x; y and z are summed as doubles */
static __forceinline void TireAddWide(TireVec &out, const TireVec &start, const TireVec &b)
{
    out.x = start.x;
    out.x += b.x;
    double y = out.y;
    out.y = (float)(y + b.y);
    double z = out.z;
    out.z = (float)(z + b.z);
}
float func_0014F7E0(float);
float func_0014FB30(float);
void func_0014F760(int,float *,float *,float *);
extern float D_00275BF4,D_00275AEC,D_0027D5E0,D_00275BF8,D_00275544;
/* BmxTireModel, vtable slot 13 (SIMD-heavy tire/contact update) */
struct C_000B8C90 {
    char pad0[0x28];
    int f28;
    int f2C;
    int f30;
    int f34;
    float f38;
    float f3C;
    float f40;
    float f44;
    char pad48[0x1C];
    float f64[4];
    float f74[4];
    float f84[4];
    char pad94[8];
    unsigned char *f9C;
    unsigned char *fA0;
    float fA4, fA8, fAC, fB0, fB4;
    int func_000B8C90(float dt);
    TireBody *Body() const { return (TireBody *)f9C; }
    TireBody *Ground() const { return (TireBody *)fA0; }
    const TireVec &Up() const { return *(const TireVec *)f64; }
    __forceinline void BrakeScale(float &x, float &y) const {
        if (f30 && f2C) {
            float scale = func_0001C870(Body()->f28, 0, 1, 10, f40);
            y = scale * -45.0f;
            x = scale * f44 * -45.0f;
        }
    }
};

extern int D_0027D5FC;

struct C_000B8B60 {
    void *vtbl;
    char pad4[0x20];
    int u[32];
    C_000B8B60 *func_000B8B60(int a0);
    void func_00157600(int a0);
};
/* up and zero vectors: this file's own copies (other files have theirs, e.g. D_002A14F4) */
static struct { int x, y, z, w; } D_002A3084_v, D_002A3064_v;
#define D_002A3084 D_002A3084_v.x
#define D_002A3088 D_002A3084_v.y
#define D_002A308C D_002A3084_v.z
#define D_002A3090 D_002A3084_v.w
#define D_002A3064 D_002A3064_v.x
#define D_002A3068 D_002A3064_v.y
#define D_002A306C D_002A3064_v.z
#define D_002A3070 D_002A3064_v.w

struct C_000B9A30 {
    void *vtbl;
    void *func_000B9A30(int flags);
};

void C_000B8AD0::func_000B8AD0(int a0, int a1)
{
    unk50 = a0;
    unk54 = a1;
    func_000B67C0();
}

static inline void func_000B8AF0(float *out, float *in) {
    AsmVec3Normalize(out, in);
}

C_000B8B60 *C_000B8B60::func_000B8B60(int a0)
{
    extern int D_0027D574;
    int *p;
    func_00157600(a0);
    vtbl = (void *)&D_0027D574;
    p = &u[16]; p[2] = 0; p[1] = 0; p[0] = 0; p[3] = 0x3f800000;
    p = &u[20]; p[2] = 0; p[1] = 0; p[0] = 0; p[3] = 0x3f800000;
    p = &u[24]; p[2] = 0; p[1] = 0; p[0] = 0; p[3] = 0x3f800000;
    u[10] = 0x3f800000; u[11] = 0x3f800000; u[12] = 0x3f800000;
    u[5] = 0x3f800000; u[6] = 0x3f800000; u[7] = 0x3f800000;
    u[0] = 0; u[1] = 0; u[2] = 0; u[4] = 0; u[3] = 0;
    u[14] = 0; u[15] = 0; u[13] = 0x40400000;
    u[8] = 0x3e800000; u[9] = 0x3e800000;
    u[16] = D_002A3084; u[17] = D_002A3088; u[18] = D_002A308C; u[19] = D_002A3090;
    u[20] = D_002A3064; u[21] = D_002A3068; u[22] = D_002A306C; u[23] = D_002A3070;
    u[24] = D_002A3064; u[25] = D_002A3068; u[26] = D_002A306C; u[27] = D_002A3070;
    u[30] = 0; u[31] = 0; u[28] = 0; u[29] = 0;
    return this;
}

void C_000B8C80::func_000B8C80(int a0) {
    unk9C = a0;
}

int __fastcall func_000B8C90(C_000B8C90 *self, int unused, float dt)
{
    if (self->f28) {
        float sx,sy;
        sy=-45.0f; sx=-45.0f;
        TireVec v,w;
        TireVec velocity=((TireBody *)self->f9C)->f248;
        TireVec p=*(TireVec *)self->f74+((TireBody *)self->f9C)->f190;
        TireVec q=*(TireVec *)self->f84+((TireBody *)self->f9C)->f190;
        TireVec cross;
        AsmVec3Cross(&cross.x,(float *)(self->f9C+0x268),self->f74);
        v.SetSum(velocity,cross);
        AsmVec3Cross(&cross.x,(float *)(self->f9C+0x268),self->f84);
        double wx=cross.x+velocity.x;
        _ReadWriteBarrier();
        C_000B8C90 *tire=self;
        w.x=wx;
        w.y=cross.y+velocity.y;
        w.z=cross.z+velocity.z;
        if(tire->Ground()) {
            TireVec transformed=tire->Body()->f22C->func_00197F70(p);
            TireVec otherPos=((TireBody *)self->fA0)->f22C->func_00197F70(((TireBody *)self->fA0)->f190);
            TireVec relative(transformed.x-otherPos.x,transformed.y-otherPos.y,transformed.z-otherPos.z);
            TireVec angular = ((TireBody *)self->fA0)->ReadAngularVelocity();
            TireVec otherVel = ((TireBody *)self->fA0)->ReadVelocity();
            AsmVec3Cross(&cross.x,&angular.x,&relative.x);
            TireVec point(cross.x+otherVel.x,cross.y+otherVel.y,cross.z+otherVel.z);
            TireVec otherVelocity=((TireBody *)self->f9C)->f22C->func_00198040(point);
            v=v-otherVelocity;
            transformed=((TireBody *)self->f9C)->f22C->func_00197F70(q);
            relative=transformed-otherPos;
            AsmVec3Cross(&cross.x,&angular.x,&relative.x);
            point=otherVel+cross;
            otherVelocity=((TireBody *)self->f9C)->f22C->func_00198040(point);
            tire=self;
            w=w-otherVelocity;
            _ReadWriteBarrier();
        }
        if(tire->f30 && tire->f2C) {
            float scale=func_0001C870(((TireBody *)tire->f9C)->f28,0,1,10,tire->f40);
            sy=scale*-45.0f;
            sx=scale*tire->f44*-45.0f;
        }
        TireVec side; TireVec forward;
        AsmVec3Cross(&side.x,tire->f64,(float *)&D_002A3084);
        func_000B8AF0(&side.x,&side.x);
        AsmVec3Cross(&forward.x,(float *)&D_002A3084,&side.x);
        float dot=side.dot(((TireBody *)self->f9C)->f238);
        TireVec projected = side * dot;
        float length = AsmSqrtF(projected.y*projected.y+projected.z*projected.z+projected.x*projected.x);
        float angle;
        if(*(float *)(self->f9C+0x28)<10.0f) {
            TireVec angular;
            ((TireBody *)self->f9C)->f22C->func_001994C0(0,0,&angular);
            angle=func_0014F7E0(angular.y);
        } else {
            angle=AsmAbsF(func_0014FB30(length/ *(float *)(self->f9C+0x23C)));
        }
        float camber=func_0014F7E0(self->f64[1]);
        if(camber>self->fA8 && angle>self->fA4 && self->f34) {
            TireBody *body=(TireBody *)self->f9C;
            TireVec lift(TireVec::UNINIT);
            lift.x=0;
            double pull=func_0001C870(camber,self->fA8,0,self->fAC,self->fB4);
            float pullF=(float)pull;
            double pullD=pullF;
            lift.y=(float)pullD*body->f210*-32.2f;
            lift.z=0; lift.w=1.0f;
            body->func_0001C710(lift);
            sy*=self->fB0; sx*=self->fB0;
            ((TireBody *)self->f9C)->func_0001E0A0(TireVec(0,*(float *)(self->f9C+0x248)* *(float *)((char *)self+0xB8),0));
        } else {
            double mass=*(float *)(self->f9C+0x210)*32.2f;
            TireVec gravity = *(TireVec *)&D_002A3084 * mass;
            double projection = gravity.dot(*(TireVec *)self->f64);
            gravity = gravity - *(TireVec *)self->f64 * projection;
            TireVec point;
            ((TireBody *)self->f9C)->f22C->func_001994C0(0,&point,0);
            TIRE_PAD1
            double projection2=point.dot(*(TireVec *)self->f64);
            point -= *(TireVec *)self->f64 * projection2;
            func_000B8AF0(&point.x,&point.x);
            const TireVec &g=gravity; const TireVec &h=point; float along=gravity.x*point.x; along+=(float)(double)(g.y*h.y); along+=(float)(double)(g.z*h.z);
            TireVec transformed=*(TireVec *)&D_002A3064;
            TireVec otherPos=point*along;
            TireVec relative(gravity.x-otherPos.x,gravity.y-otherPos.y,gravity.z-otherPos.z);
            TireBody *body=self->Body();
            float scale=func_0001C870(body->f248.z,0,1,20,0);
            TireVec push(scale*relative.x,scale*relative.y,(float)(double)(scale*relative.z));
            TireAddWide(transformed,*(TireVec *)&D_002A3064,push);
            if(AsmAbsF(body->f248.z)< *(float *)((char *)self+0x58) && *(float *)((char *)self+0x60)!=0.0f) {
                double x=transformed.x;
                transformed.x=(float)(x+otherPos.x);
                transformed.y+=otherPos.y;
                transformed.z+=otherPos.z;
            }
            ((TireBody *)self->f9C)->f130+=transformed;
        }
        float c,s,t;
        func_0014F760(*(int *)((char *)self+0x5C),&s,&c,&t);
        v.x=v.x*c-v.z*s;
        float fz=w.x*(self->f3C*self->f38)*sx;
        float fx=(float)(double)(v.x*(self->f3C*self->f38)*sy);
        TireVec force(fx,0,0);
        ((TireBody *)self->f9C)->func_0001C750(force,p);
        force.x=fz; force.y=0; force.z=0;
        ((TireBody *)self->f9C)->func_0001C750(force,q);
    }
    return 1;
}

void *C_000B9A30::func_000B9A30(int flags) {
    extern int D_0027D574;
    void func_00157660();
    void func_001E891B(void *);
    vtbl = (void *)&D_0027D574;
    func_00157660();
    if (flags & 1) {
        func_001E891B(this);
    }
    return this;
}

void *BmxUIGlobalManager::func_000B9A60(int a0)
{
    func_001BC770(a0);
    vtbl = (void *)&D_0027D5FC;
    return this;
}

void C_000B9A80::func_000B9A80(int a0, int a1)
{
    if (unk30 != 0) {
        unk30->func_001A4100(a0, a1, 0);
    }
}

void *BmxUIGlobalManager::func_000B9AA0(int flags)
{
    vtbl = (void *)&D_0027D5FC;
    func_001BC7A0();
    if (flags & 1) {
        func_001E891B(this);
    }
    return this;
}

