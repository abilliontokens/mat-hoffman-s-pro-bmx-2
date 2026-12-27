/* 10 functions from 0x0009E680 to 0x0009F620, found by Ghidra. */
#include "common.h"
#include "asm_helpers.h"

extern int D_0027AC78;
extern int D_002A5558;
extern f32 D_002A2528;
extern f32 D_002A252C;
extern f32 D_002A2530;
extern f32 D_002A2534;
extern int D_0027AC8C;
extern float D_00277F40, D_002A24DC, D_002756DC, D_002754B0, D_002755E8, D_00275460;
struct Root9E { char pad0[0x124]; int f124; };
extern Root9E *D_002A8490;
struct Vec4f {
    float x, y, z, w;
    Vec4f() { z=0; y=0; x=0; w=1.0f; }
    explicit Vec4f(int) {}
    Vec4f(float a, float b, float c) { x=a; y=b; z=c; w=1.0f; }
    Vec4f& operator+=(const Vec4f& b) { x+=b.x; y+=b.y; z+=b.z; return *this; }
    Vec4f(float a, float b, float c, float d) { x=a; y=b; z=c; w=d; }
    __forceinline Vec4f operator+(const Vec4f &b) const { return Vec4f(x+b.x,y+b.y,z+b.z,1.0f); }
    __forceinline Vec4f operator-(const Vec4f &b) const { return Vec4f(x-b.x,y-b.y,z-b.z,1.0f); }
    __forceinline Vec4f operator*(float s) const { Vec4f r(0); r.x=x*s; r.y=y*s; r.z=z*s; r.w=1.0f; return r; }
    __forceinline void SetX(float a) { x = a; }
    __forceinline Vec4f AddF(const Vec4f &b) const { Vec4f r(0); r.x=x+b.x; r.y=y+b.y; r.z=z+b.z; r.w=1.0f; return r; }
};
static __forceinline Vec4f Sub9E(const Vec4f&a,const Vec4f&b) { return Vec4f(a.x-b.x,a.y-b.y,a.z-b.z); }
static __forceinline Vec4f Add9E(const Vec4f&a,const Vec4f&b) { return Vec4f(a.x+b.x,a.y+b.y,a.z+b.z); }
static __forceinline Vec4f Scale9E(const Vec4f&a,float s) { return Vec4f(a.x*s,a.y*s,a.z*s); }
static __forceinline Vec4f Add9EF(const Vec4f &a, const Vec4f &b) {
    double y = a.y;
    return Vec4f(a.x + b.x, y + b.y, a.z + b.z);
}
static __forceinline Vec4f Over9E(const Vec4f &a, float s) {
    double inv = 1.0f / s;
    Vec4f r(0);
    r.x = a.x * inv;
    r.y = a.y * inv;
    r.z = a.z * inv;
    return r;
}
static __forceinline Vec4f ScaleR9E(const Vec4f &a, const float &s) {
    Vec4f r(0);
    r.x = a.x * s;
    r.y = a.y * s;
    r.z = a.z * s;
    return r;
}
static __forceinline Vec4f Over9E_R(const Vec4f &a, float s) {
    float inv = 1.0f / s;
    return ScaleR9E(a, inv);
}
static __forceinline Vec4f Div9E(const Vec4f &a, float s) {
    s = 1.0f / s;
    Vec4f r(0);
    r.x = s * a.x;
    r.y = s * a.y;
    r.z = s * a.z;
    return r;
}
static __forceinline Vec4f Div9E2(const Vec4f &a, float s) {
    s = 1.0f / s;
    return Vec4f(a.x * s, a.y * s, a.z * s);
}
static __forceinline Vec4f ScaleV9E(const Vec4f &a, float s) {
    Vec4f r(0);
    r.x = a.x * s;
    r.y = a.y * s;
    r.z = a.z * s;
    return r;
}
struct Vec4g : Vec4f {
    Vec4g(float a, float b, float c, float d) : Vec4f(0) { x=a; y=b; z=c; w=d; }
};
static __forceinline Vec4f Add9EG(const Vec4f &a, const Vec4f &b) { return Vec4g(a.x+b.x,a.y+b.y,a.z+b.z,1.0f); }
static __forceinline Vec4f AddC9E(const Vec4f &a, const Vec4f &b) {
    Vec4f r(0);
    { double x = b.x; r.x = (float)x + a.x; }
    { double y = b.y; r.y = y + a.y; }
    { double z = b.z; r.z = z + a.z; }
    r.w = 1.0f;
    return r;
}
static __forceinline Vec4f AddC9E_NoW(const Vec4f &a, const Vec4f &b) {
    Vec4f r(0);
    { double x = b.x; r.x = (float)x + a.x; }
    { double y = b.y; r.y = y + a.y; }
    { double z = b.z; r.z = z + a.z; }
    return r;
}
static __forceinline Vec4f Sub9E_NoW(const Vec4f &a, const Vec4f &b) {
    Vec4f r(0);
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
struct Pool9E {
    char pad0[0x11C];
    int count11C;
    char pad120[4];
    int cap124;
    char pad128[4];
    int **arr12C;
};
struct Particle9E {
    Vec4f v0;
    Vec4f v10;
    char pad20[8];
    int f28;
    float f2C;
    float f30;
    float f34;
    float f38;
    int pad3c;
    int f40;
    int f44;
    int f48;
};
float func_00011170(float *v);
__declspec(noinline) void func_0009DA90(float *out, const float *in) { AsmVec3Normalize(out, in); }
static __forceinline void Norm9E(Vec4f &out, const Vec4f &in) { func_0009DA90((float *)&out, (float *)&in); }
static __forceinline int FloatToInt9E(float f) { int i; AsmFloatToInt(f, &i); return i; }
float func_0014F7E0(float a);
void func_0001EAB0(float *a, float *b, float *c);
int func_001E8833();
__declspec(noinline) inline Vec4f *func_0009DA50(float *out, float *in, float s)
{
    s = D_00275460 / s;
    out[3] = 1.0f;
    out[0] = s * in[0];
    out[1] = s * in[1];
    out[2] = s * in[2];
    return (Vec4f *)out;
}
void func_00158390(Vec4f a, Vec4f b, float c, void *d);
void func_00158390(float angle, Vec4f axis, Vec4f v, void *dst);
void func_001ADCC0(void *dst, int n, void *src, void *x);

struct C_0009EDF0 {
    void *vtbl;
    char pad4[0x20];
    Vec4f v24;
    Vec4f v34;
    char pad44[0x20];
    Pool9E *f64;
    char pad68[4];
    char f6c[0x104];
    float f170, f174, f178, f17c;
    char pad180[8];
    int f188;
    char pad18c[4];
    int f190;
    char pad194[0x14];
    int f1a8, f1ac;
    char pad1b0[0x1c];
    unsigned char f1cc;
    char pad1cd[0xf];
    float f1dc;
    char pad1e0[4];
    float f1e4;
    char pad1e8[8];
    float f1f0;
    int f1f4, f1f8;
    f32 f1fc, f200, f204, f208;
    float f20c, f210, f214, f218;
    C_0009EDF0 *func_0009EDF0(int a);
    int func_0009E680(C_0009EDF0 *arg);
    int func_0009E680(float dt);
    float func_00011170(float *v);
    void func_00169C50(int a);
    C_0009EDF0 *func_0009EF00(int a, int b, int c);
    int func_0009EF60(float dt);
    void func_0016A1D0(int a, int b, int c);
    void func_0016A330(void *a);
};

struct C_0009F580 {
    int unk0;
    void func_00169DE0(void);
    void *func_0009F580(int flags);
};

void func_001E891B(void *ptr);

struct C_0009F550 {
    int unk0;
    void func_00169DE0(void);
    void *func_0009F550(int flags);
};

extern int D_0027AA3C;
extern int D_0027AAEC;

struct C_0009F4F0 {
    int unk0;
    void func_00169DE0(void);
    void *func_0009F4F0(int flags);
};

struct C_0009F520 {
    int unk0;
    void func_00169DE0(void);
    void *func_0009F520(int flags);
};

struct Vec4i {
    int x, y, z, w;
};

struct C_0009EDB0 {
    char pad0[0x24];
    Vec4i v24;
    Vec4i v34;
    char pad44[0x188];
    unsigned char b0 : 1;
    unsigned char b1 : 1;
    unsigned char b2 : 6;
    char pad1cd[0xf];
    int unk1dc;
    void func_0009EDB0(char param_1);
    void func_0009F4C0(char param_1);
};

int C_0009EDF0::func_0009E680(float dt)
{
    if (D_002A8490->f124 != 0 || !(f1cc & 2)) return 1;
    if (f1cc & 1) {
        f1cc &= 0xfe;
        v34 = v24;
        return 1;
    }
    Vec4f diff = Sub9E(v34,v24);
    float len = ::func_00011170((float*)&diff);
    Vec4f delta = diff;
    func_0009DA90((float*)&diff,(float*)&diff);
    float z = diff.z*f204;
    float angle = func_0014F7E0((diff.x*f1fc + diff.y*f200) + z);
    if (angle > 0.04f) {
        Vec4f axis;
        func_0001EAB0((float*)&axis,&f1fc,(float*)&diff);
        func_0009DA90((float*)&axis,(float*)&axis);
        func_00158390(D_002A24DC * angle,axis,*(Vec4f*)&f1fc,&f1fc);
        func_0009DA90(&f1fc,&f1fc);
    }
    Vec4f side, fwd;
    AsmVec3Cross((float*)&side,&D_002A2528,(float*)&diff);
    func_0009DA90((float*)&side,(float*)&side);
    AsmVec3Cross((float*)&fwd,(float*)&diff,(float*)&side);
    AsmVec3Cross((float*)&side,&f1fc,(float*)&fwd);
    func_0009DA90((float*)&side,(float*)&side);
    float speed = len / dt;
    if (speed < 0.1f) return 1;
    f1f0 = speed*f17c;
    int count;
    AsmFloatToInt(dt*f1f0,&count);
    if(count<1) return 1;
    float step=dt/(float)count;
    Vec4f start(0);
    { Vec4f temp(0);
      start=*func_0009DA50((float*)&temp,(float*)&delta,(float)count);
    }
    for(int i=0;i<count;i++) {
        if(f64->count11C < f64->cap124) {
            float n=(float)i;
            Vec4f vel(0,0,0);
            float r=(float)func_001E8833()*0.000030517578125f;
            vel=Scale9E(fwd,r*f218+f20c);
            r=(float)func_001E8833()*0.000030517578125f;
            { Vec4f t=Scale9E(side,f210*0.5f-r*f210); double x=vel.x; double y=vel.y; double z=vel.z; vel.x=x+t.x; vel.y=y+t.y; vel.z=z+t.z; }
            { double scale=-(speed*f214); double x=diff.x; double y=diff.y; double z=diff.z; Vec4f drag(x*scale,y*scale,z*scale); vel+=drag; }
            Particle9E *p=(Particle9E*)f64->arr12C[f64->count11C];
            { Vec4f offset=Scale9E(vel,step); double y=offset.y; double z=offset.z; Vec4f pos(start.x+offset.x,y+start.y,z+start.z); delta=Scale9E(pos,n); }
            p->f2C=((float)func_001E8833()*0.000030517578125f)*(f170*0.5f);
            p->v0=Add9E(delta,v34);
            p->f28=f188;
            p->f38=((float)func_001E8833()*0.000030517578125f+1.0f)*f178;
            *(float*)&p->f40=f174;
            p->f48=(int)this;
            float lifetime=f170;
            p->f30=lifetime;
            p->f34=1.0f/lifetime;
            p->v10=vel;
            p->f44=f190;
            f64->count11C++;
            f188++;
            if(f188>=f1ac) f188=f1a8;
        }
    }
    *(float*)&f1f8=speed;
    return 1;
}

void C_0009EDB0::func_0009EDB0(char param_1) {
    if (!(b1)) {
        v34 = v24;
    }
    b1 = param_1;
}

C_0009EDF0 *C_0009EDF0::func_0009EDF0(int a) {
    func_00169C50(a);
    vtbl = &D_0027AC8C;
    f32 *p = &f1fc;
    p[2] = 0;
    p[1] = 0;
    p[0] = 0;
    p[3] = 1.0f;
    f1ac = 0;
    f1a8 = 0;
    f188 = 0;
    f170 = 1000.0f;
    f178 = 0.015f;
    f174 = 0.5f;
    f190 = 0x26;
    f1cc |= 1;
    f1f0 = 1000.0f;
    f1f4 = 0;
    f1f8 = 0;
    f17c = 5.0f;
    f1fc = D_002A2528;
    f200 = D_002A252C;
    f204 = D_002A2530;
    f208 = D_002A2534;
    f218 = 5.0f;
    f20c = 10.0f;
    f210 = 6.0f;
    f214 = 0.8f;
    func_001ADCC0(f6c, 0x104, &D_0027AC78, &D_002A5558);
    return this;
}

C_0009EDF0 *C_0009EDF0::func_0009EF00(int a, int b, int c)
{
    char *p;
    char *q;
    func_0016A1D0(a, b, c);
    p = *(char **)((char *)f64 + 0x134);
    q = p ? p + 0x24 : 0;
    if (q) {
        f1ac = *(int *)(q + 8);
        f1a8 = *(int *)(q + 4);
        f188 = f1a8;
        func_0016A330(f6c);
    }
    return this;
}

int C_0009EDF0::func_0009EF60(float dt)
{
    if (D_002A8490->f124 != 0 || !(f1cc & 2)) return 1;
    if (f1cc & 1) {
        f1cc &= 0xfe;
        v34 = v24;
        return 1;
    }
    if (f1dc > f1e4) f1cc &= 0xfd;
    f1dc += dt;
    Vec4f diff = Sub9E(v34, v24);
    ::func_00011170((float *)&diff);
    Vec4f delta(0);
    delta.x = diff.x;
    delta.y = diff.y;
    delta.z = diff.z;
    delta.w = diff.w;
    func_0009DA90((float *)&diff, (float *)&diff);
    float speed = f214;
    f1f0 = speed * f17c;
    int count;
    AsmFloatToInt(dt * f1f0, &count);
    if (count >= 1) {
    int total = count;
    float step = dt / (float)count;
    Vec4f start(0);
    {
        Vec4f temp(0);
        start = *func_0009DA50((float *)&temp, (float *)&delta, (float)count);
    }
    int i = 0;
    if (total > 0) do {
        if (f64->count11C < f64->cap124) {
            float n = (float)i;
            Vec4f vel = *(Vec4f *)&f1fc;
            { float r = (float)func_001E8833() * D_002754B0;
              r *= *(volatile float *)&f210; r *= f1fc; vel.x += r; }
            { float r = (float)func_001E8833() * D_002754B0;
              r *= f210; r *= f200; vel.y += r; }
            { float r = (float)func_001E8833() * D_002754B0;
              r *= f210; r *= f204; vel.z += r; }
            double inv = 1.0f / dt;
            Vec4f di(0);
            di.x = delta.x * inv;
            di.y = delta.y * inv;
            di.z = delta.z * inv;
            Vec4f velocity = vel * speed - di;
            Vec4f offset = AddC9E(start, Scale9E(velocity, step)) * n - vel * speed * dt;
            Particle9E *p = (Particle9E *)f64->arr12C[f64->count11C];
            p->f2C = ((float)func_001E8833() * D_002754B0) * (f170 * 0.5f);
            p->v0 = offset + v34;
            p->f28 = f188;
            p->f38 = ((float)func_001E8833() * D_002754B0 + 1.0f) * f178;
            *(float *)&p->f40 = f174;
            p->f48 = (int)this;
            float lifetime = f170;
            p->f30 = lifetime;
            p->f34 = 1.0f / lifetime;
            p->v10 = velocity;
            p->f44 = f190;
            f64->count11C++;
            f188++;
            if (f188 >= f1ac) f188 = f1a8;
        }
    } while (++i < count);
    *(float *)&f1f8 = speed;
    }
    return 1;
}

void C_0009EDB0::func_0009F4C0(char param_1) {
    b1 = param_1;
    unk1dc = 0;
}

void *C_0009F4F0::func_0009F4F0(int flags) {
    unk0 = (int)&D_0027AA3C;
    func_00169DE0();
    if (flags & 1) {
        func_001E891B(this);
    }
    return this;
}

void *C_0009F520::func_0009F520(int flags) {
    unk0 = (int)&D_0027AAEC;
    func_00169DE0();
    if (flags & 1) {
        func_001E891B(this);
    }
    return this;
}

void *C_0009F550::func_0009F550(int flags) {
    extern int D_0027AB9C;
    void func_001E891B(void *);
    unk0 = (int)&D_0027AB9C;
    func_00169DE0();
    if (flags & 1) {
        func_001E891B(this);
    }
    return this;
}

void *C_0009F580::func_0009F580(int flags) {
    extern int D_0027AC8C;
    unk0 = (int)&D_0027AC8C;
    func_00169DE0();
    if (flags & 1) {
        func_001E891B(this);
    }
    return this;
}

void func_0009F5B0(float *out, float *in) {
    AsmVec3Normalize(out, in);
}

