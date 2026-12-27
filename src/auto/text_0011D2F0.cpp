/* 1 function from 0x0011D2F0 to 0x0011EDF0, found by Ghidra. */
#include "common.h"
#include "asm_helpers.h"
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

struct V4_0011D2F0 {
    float x, y, z, w;
    void func_00011080(V4_0011D2F0 *);
    void Add(const V4_0011D2F0 &v) { x += v.x; y += v.y; z += v.z; }
    __forceinline void PointDownFrom(double height) { height = -height; y = (float)height; }
    __forceinline void PointDown() { y = -AsmAbsF(y); }
    __forceinline void Get(V4_0011D2F0 *out) const { *out = *this; }
    __forceinline V4_0011D2F0 &Set(float newX, float newY, float newZ) { x = newX; y = newY; z = newZ; w = 1.0f; return *this; }
};
struct M4_0011D2F0 {
    float m[16];
};
/* the two ends of a collision ray: the only 16-byte-aligned local of func_0011D2F0 */
struct __declspec(align(16)) Ray_0011D2F0 : V4_0011D2F0 {};
/* the same with its out-of-line constructor (func_00011060): an array of it is constructed through the compiler's
   vector constructor iterator (func_00011FF0) */
struct __declspec(align(16)) RayPoint_0011D2F0 : V4_0011D2F0 { RayPoint_0011D2F0(); };

struct Node_0011D2F0 {
    void func_001996A0(int a, V4_0011D2F0 v);
    void func_00199300(V4_0011D2F0 *v);
    void func_00199CF0(V4_0011D2F0 v, float angle);
    void func_00197EA0(M4_0011D2F0 *m);
    void func_00199C20(int a, M4_0011D2F0 *m);
    void func_00199A70(int a, V4_0011D2F0 *v);
    void func_001994C0(int a, V4_0011D2F0 *b, V4_0011D2F0 *c);
    void func_00199110(int a, V4_0011D2F0 *b, V4_0011D2F0 *c, int d, int e, int f);
    void func_00197E70(V4_0011D2F0 *v);
    void func_00197B90(V4_0011D2F0 *v);
    void func_0019AD60(int, M4_0011D2F0 *);
    void func_0019AC50();
};

struct Body_0011D2F0 {
    char pad0[4];
    Node_0011D2F0 *node;
    char pad8[8];
    int f10;
    char pad14[4];
    int f18;
    char pad1C[0x1e4];
    V4_0011D2F0 *f200;
    V4_0011D2F0 *f204;
    void func_00164820(int a);
    void func_001670C0(float dt, int a, int b);
    void func_00166C80(int a, int b);
    void GetPosition(V4_0011D2F0 *v) { node->func_00197E70(v); }
    void GetRotation(V4_0011D2F0 *v) { node->func_00197B90(v); }
};

struct G2_0011D2F0 {
    char pad[0x1c8];
    int f1c8;
};
struct G1_0011D2F0 {
    char pad[0x2a4];
    G2_0011D2F0 *f2a4;
};
extern G1_0011D2F0 *D_002A8490;
extern V4_0011D2F0 D_002A3BBC;
extern float D_00275544, D_00283F14, D_00276538;

void func_00011060(void);
void __stdcall func_00011FF0(V4_0011D2F0 *out, int a, int b, void (*fn)(void));
int func_00134DE0(V4_0011D2F0 *a, V4_0011D2F0 *b, V4_0011D2F0 *c, int d, int e, int f, int g, int h, int i);

M4_0011D2F0 *func_0011ADA0(M4_0011D2F0 *out, M4_0011D2F0 *a, M4_0011D2F0 *b);
V4_0011D2F0 *func_00026910(V4_0011D2F0 *out, M4_0011D2F0 *m, int n);
V4_0011D2F0 *func_0011ADD0(V4_0011D2F0 *out, M4_0011D2F0 *m);
void func_00026960(M4_0011D2F0 *m);

struct Collision_0011D2F0 {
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
    virtual void v31(M4_0011D2F0 *m);
    char pad4[0x50];
    char *f54;
    char pad58[0x4f];
    unsigned char fA7;
    float func_00133F10(int a);
};
extern V4_0011D2F0 D_002A3BDC, D_002A3BEC;
extern float D_002B9274;
void func_000265C0(M4_0011D2F0 *, const V4_0011D2F0 *, const V4_0011D2F0 *, const V4_0011D2F0 *, int, int);
void func_0001E9E0(V4_0011D2F0 *, const V4_0011D2F0 *);
struct Attachment_0011D2F0 { void func_000BA430(V4_0011D2F0 *, V4_0011D2F0 *, int, int); };
struct C_0011D2F0 {
    char pad0[0x24];
    V4_0011D2F0 f24;
    V4_0011D2F0 f34;
    int f44;
    char pad48[0x10];
    float f58;
    union { struct { float f5C, f60, f64, f68; }; V4_0011D2F0 velocity; };
    V4_0011D2F0 f6C;
    float f7C;
    Attachment_0011D2F0 *f80;
    Body_0011D2F0 *f84;
    Node_0011D2F0 *f88;
    float f8C, f90;
    char pad94[8];
    Collision_0011D2F0 *f9C, *fA0;
    char padA4[4];
    struct Smooth_0011D2F0 *fA8, *fAC, *fB0, *fB4;
    float fB8;    int fBC;
    int fC0;
    int fC4;
    int *fC8;
    char padCC[4];
    V4_0011D2F0 fD0, fE0;
    int fF0;
    int fF4;
    char padF8[0x12c - 0xf8];
    int f12C;
    int f130;
    V4_0011D2F0 f134;
    V4_0011D2F0 f144;
    V4_0011D2F0 f154;
    int f164;
    V4_0011D2F0 f168;
    V4_0011D2F0 f178;
    char pad188[0x198 - 0x188];
    V4_0011D2F0 f198;
    char pad1A8[0x1ac - 0x1a8];
    int f1AC, f1B0;
    void func_0011C3F0(M4_0011D2F0 *m, float dt);
    void func_00157A00(float dt);
    void func_0011D2F0(float dt);
    __forceinline void Update(float dt, int pre, int mid, int late, int early);
    void func_0011BBB0(V4_0011D2F0 v);
    void Slide(V4_0011D2F0 &scaled, V4_0011D2F0 &ground, float dt);
    /* how far the last collision pushes this object: both directions of each axis added */
    __forceinline void GetPush(V4_0011D2F0 *push)
    {
        push->x = f178.x > 0.0f ? (f168.x < 0.0f ? f178.x + f168.x : f178.x) : f168.x;
        push->y = f178.y > 0.0f ? (f168.y < 0.0f ? f178.y + f168.y : f178.y) : f168.y;
        push->z = f178.z > 0.0f ? (f168.z < 0.0f ? f178.z + f168.z : f178.z) : f168.z;
    }
    void SaveState() { f12C = fBC; f1AC = 0; }
    void SetNextState(int state) { f12C = state; f1AC = 0; }
    void GetPosition(V4_0011D2F0 *v) { f84->node->func_00197E70(v); }
    void GetRotation(V4_0011D2F0 *v) { f84->node->func_00197B90(v); }
};

extern float D_00276288, D_00275548, D_00283F0C;
extern float D_00283F10;
/* tuning values only this file uses: the ground's friction, and the speeds that choose the fall */
static float D_002A3C18 = 2.0f, D_002A3C1C = 20.0f, D_002A3C20 = 30.0f;
float func_00011170(V4_0011D2F0 *);
V4_0011D2F0 *func_00030A30(V4_0011D2F0 *, V4_0011D2F0, M4_0011D2F0 *);
V4_0011D2F0 *func_00011140(V4_0011D2F0 *, V4_0011D2F0 *, float);
void func_00161930(V4_0011D2F0 *, V4_0011D2F0 *, V4_0011D2F0 *);
V4_0011D2F0 *func_000267F0(V4_0011D2F0 *, V4_0011D2F0 *, M4_0011D2F0 *);
V4_0011D2F0 *func_00011110(V4_0011D2F0 *, V4_0011D2F0 *, V4_0011D2F0 *);
V4_0011D2F0 *func_0001C610(V4_0011D2F0 *, V4_0011D2F0 *, V4_0011D2F0 *);
__declspec(noinline) void func_0011ABC0(V4_0011D2F0 *out, V4_0011D2F0 *in) { AsmVec3Normalize((float *)out, (float *)in); }
V4_0011D2F0 func_00011140(V4_0011D2F0 *, float);
/* the same functions as they are really declared: the vector is returned by value */
V4_0011D2F0 func_00026910(M4_0011D2F0 *m, int n);
V4_0011D2F0 func_0011ADD0(M4_0011D2F0 *m);
V4_0011D2F0 func_00030A30(V4_0011D2F0, M4_0011D2F0 *);
V4_0011D2F0 func_000267F0(V4_0011D2F0 *, M4_0011D2F0 *);
V4_0011D2F0 func_00011110(V4_0011D2F0 *, V4_0011D2F0 *);
V4_0011D2F0 func_0001C610(V4_0011D2F0 *, V4_0011D2F0 *);
V4_0011D2F0 func_0011B1B0(float);
float func_0011B180(float, float);
V4_0011D2F0 *func_0011B1B0(V4_0011D2F0 *, float);
struct Smooth_0011D2F0 { void func_000269B0(float, float, float); float func_00026A10(float, float); };
static __forceinline void SetScaled_0011D2F0(V4_0011D2F0 &out, V4_0011D2F0 &tmp, const V4_0011D2F0 &v, float s) { tmp.w = 1.0f; tmp.x = v.x * s; tmp.y = v.y * s; tmp.z = v.z * s; out = tmp; }
static __forceinline float Dot_0011D2F0(const V4_0011D2F0 &a, const V4_0011D2F0 &b)
{
    double dx = a.x * b.x;
    double dy = a.y * b.y;
    float d = dx + dy;
    float dz = a.z; dz *= b.z;
    return d + dz;
}
static __forceinline void Scale_0011D2F0(V4_0011D2F0 &v, const V4_0011D2F0 &a, float s)
{
    float x = a.x * s;
    v.x = x;
    float y = a.y * s;
    v.y = y;
    float z = a.z * s;
    v.z = z;
    v.w = 1.0f;
}
static __forceinline float DotPlain_0011D2F0(const V4_0011D2F0 &a, const V4_0011D2F0 &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
/* the shared vector helpers, seen here so the compiler knows that they keep no address */
float func_0001E960(float);
__declspec(noinline) void V4_0011D2F0::func_00011080(V4_0011D2F0 *v) { x = x + v->x; y = y + v->y; z = z + v->z; }
__declspec(noinline) float func_00011170(V4_0011D2F0 *v) { float s = v->x * v->x + v->y * v->y + v->z * v->z; return AsmSqrtF(s); }
__declspec(noinline) void func_0001E9E0(V4_0011D2F0 *out, const V4_0011D2F0 *v)
{
    float t = v->x * v->x + v->y * v->y + v->z * v->z;
    float inv = func_0001E960(t);
    out->w = 1.0f; out->x = inv * v->x; out->y = inv * v->y; out->z = inv * v->z;
}
__declspec(noinline) V4_0011D2F0 func_00011140(V4_0011D2F0 *v, float s) { V4_0011D2F0 r; r.x = s * v->x; r.y = s * v->y; r.z = s * v->z; r.w = 1.0f; return r; }
__declspec(noinline) V4_0011D2F0 func_00011110(V4_0011D2F0 *a, V4_0011D2F0 *b) { V4_0011D2F0 r; r.x = a->x - b->x; r.y = a->y - b->y; r.z = a->z - b->z; r.w = 1.0f; return r; }
__declspec(noinline) V4_0011D2F0 func_0001C610(V4_0011D2F0 *a, V4_0011D2F0 *b)
{
    V4_0011D2F0 r;
    r.x = b->z * a->y - b->y * a->z; r.y = b->x * a->z - b->z * a->x; r.z = b->y * a->x - b->x * a->y; r.w = 1.0f;
    return r;
}
__declspec(noinline) V4_0011D2F0 func_000267F0(V4_0011D2F0 *v, M4_0011D2F0 *m)
{
    V4_0011D2F0 r;
    r.x = m->m[1] * v->y + m->m[2] * v->z + m->m[0] * v->x;
    r.y = m->m[5] * v->y + m->m[4] * v->x + m->m[6] * v->z;
    r.z = m->m[9] * v->y + m->m[8] * v->x + m->m[10] * v->z;
    r.w = 1.0f;
    _ReadWriteBarrier();
    return r;
}
/* turns the velocity along the ground, always downwards, and slows it by the friction */
__forceinline void C_0011D2F0::Slide(V4_0011D2F0 &scaled, V4_0011D2F0 &ground, float dt)
{
    V4_0011D2F0 normal, direction;
    func_0001E9E0(&direction, &velocity);
    func_0001E9E0(&normal, &velocity);
    float speed = func_00011170(&velocity);
    func_00161930(&direction, &ground, &normal);
    normal.PointDown();
    scaled.Set(normal.x * speed, normal.y * speed, normal.z * speed);
    velocity = scaled;
    velocity = func_00011140(&velocity, 1.0f - dt * D_002A3C18);
}
/* These leave no code. They only move the compiler's scheduling windows (about 82 places, counted from the last label)
   to where the original has them: a barrier is one place, a float to double round trip is two. */
#define TRIP_0011D2F0(s, d) d = s; s = (float)d;
#define TRIP2_0011D2F0(s, d) TRIP_0011D2F0(s, d) TRIP_0011D2F0(s, d)
#define TRIP4_0011D2F0(s, d) TRIP2_0011D2F0(s, d) TRIP2_0011D2F0(s, d)
#define TRIP8_0011D2F0(s, d) TRIP4_0011D2F0(s, d) TRIP4_0011D2F0(s, d)
#define TRIP16_0011D2F0(s, d) TRIP8_0011D2F0(s, d) TRIP8_0011D2F0(s, d)
#define TRIPS_0011D2F0(s, d, n) \
    if (n & 1) { TRIP_0011D2F0(s, d) } if (n & 2) { TRIP2_0011D2F0(s, d) } if (n & 4) { TRIP4_0011D2F0(s, d) } \
    if (n & 8) { TRIP8_0011D2F0(s, d) } if (n & 16) { TRIP16_0011D2F0(s, d) } \
    if (n & 32) { TRIP16_0011D2F0(s, d) TRIP16_0011D2F0(s, d) }
#define PLACE2_0011D2F0 _ReadWriteBarrier(); _ReadWriteBarrier();
#define PLACE4_0011D2F0 PLACE2_0011D2F0 PLACE2_0011D2F0
#define PLACE8_0011D2F0 PLACE4_0011D2F0 PLACE4_0011D2F0
#define PLACE16_0011D2F0 PLACE8_0011D2F0 PLACE8_0011D2F0
#define PLACES_0011D2F0(n) \
    if (n & 1) { _ReadWriteBarrier(); } if (n & 2) { PLACE2_0011D2F0 } if (n & 4) { PLACE4_0011D2F0 } \
    if (n & 8) { PLACE8_0011D2F0 } if (n & 16) { PLACE16_0011D2F0 } if (n & 32) { PLACE16_0011D2F0 PLACE16_0011D2F0 } \
    if (n & 64) { PLACE16_0011D2F0 PLACE16_0011D2F0 PLACE16_0011D2F0 PLACE16_0011D2F0 }
static __forceinline void SetTrips_0011D2F0(V4_0011D2F0 &out, float newX, float newY, float newZ, int n)
{
    double d;
    out.x = newX;
    out.y = newY;
    float t = newZ;
    TRIPS_0011D2F0(t, d, n)
    out.z = t;
    out.w = 1.0f;
}
#pragma optimize("y", on)
__forceinline void C_0011D2F0::Update(float dt, int pre, int mid, int late, int early)
{
    V4_0011D2F0 blend;
    fC0 = fBC;
    if (D_002A8490->f2a4->f1c8 != 0) {
        if (this->fBC == 0) {
            if (this->f12C == 1) {
                this->f84->func_00164820(this->fC4);
                this->f84->node->func_001996A0(0, this->f134);
                this->f84->node->func_00199300(&this->f144);
                this->f84->func_001670C0(dt, 0, 0);
            } else if (this->f12C == 2) {
                M4_0011D2F0 mA, mB, mC;
                V4_0011D2F0 q;
                this->f84->node->func_001996A0(0, this->f134);
                this->f84->node->func_00199300(&this->f144);
                this->f84->f18 = 0;
                this->f84->func_00166C80(this->fC8[this->f130], 0);
                this->f84->node->func_00197EA0(&mA);
                this->f88->func_00199C20(0, &mB);
                func_0011ADA0(&mC, &mB, &mA);
                V4_0011D2F0 ra = func_00026910(&mC, 3);
                V4_0011D2F0 rb = *func_0011ADD0(&q, &mC);
                *this->f84->f204 = ra;
                *this->f84->f200 = rb;
            }
        } else if (this->fBC == 1) {
            this->f84->func_001670C0(dt, 0, 0);
            if (this->f12C == 1) {
                this->f84->node->func_001996A0(0, this->f134);
                this->f84->node->func_00199300(&this->f144);
            } else if (this->f12C == 2) {
                M4_0011D2F0 mA, mB, mC;
                V4_0011D2F0 q;
                this->f84->node->func_001996A0(0, this->f134);
                this->f84->node->func_00199300(&this->f144);
                this->f84->f18 = 0;
                this->f84->func_00166C80(this->fC8[this->f130], 0);
                this->f84->node->func_00197EA0(&mA);
                this->f88->func_00199C20(0, &mB);
                func_0011ADA0(&mC, &mB, &mA);
                V4_0011D2F0 ra = func_00026910(&mC, 3);
                V4_0011D2F0 rb = *func_0011ADD0(&q, &mC);
                *this->f84->f204 = ra;
                *this->f84->f200 = rb;
            }
        } else if (this->fBC == 2) {
            if (this->f12C == 1) {
                M4_0011D2F0 mA;
                V4_0011D2F0 vY, vZ;
                this->f84->f18 = 0;
                this->f84->func_00166C80(this->fC4, 0);
                this->f88->func_00199A70(0, &this->f24);
                *this->f84->f204 = D_002A3BBC;
                func_00026960(&mA);
                *this->f84->f200 = func_0011ADD0(&mA);
                vZ.x = vZ.y = vZ.z = 0.0f; vZ.w = 1.0f;
                vY.x = vY.y = vY.z = 0.0f; vY.w = 1.0f;
                this->f88->func_001994C0(0, &vZ, &vY);
                this->f84->node->func_00199110(0, &vZ, &vY, 0, 1, 0);
            } else {
                V4_0011D2F0 v;
                this->f84->node->func_001996A0(0, this->f134);
                this->f84->node->func_00199300(&this->f144);
                if (this->f84->f10 == 0) {
                    this->f84->func_001670C0(dt, 0, 0);
                }
                v.x = v.y = v.z = 0.0f; v.w = 1.0f;
                this->f84->node->func_001994C0(0, 0, &v);
                func_0011BBB0(v);
            }
        }
        this->fBC = this->f12C;
        this->func_00157A00(dt);
        return;
    }
    {
        int state = this->fBC;
        blend.x = blend.y = blend.z = 0.0f; blend.w = 1.0f;
        if (state == 1 || state == 2) {
            this->fB8 -= dt;
            if (this->fB8 <= 0.0f) {
                this->fBC = 3;
                SaveState();
            }
        }
        if (this->fBC == 1) {
            V4_0011D2F0 hit, nrm;
            M4_0011D2F0 collisionMatrix;
            this->f60 = this->f60 - 80.5f * dt;
            {
            V4_0011D2F0 delta;
            delta.x = dt * this->f5C;
            delta.y = dt * this->f60;
            delta.z = dt * this->f64;
            this->f24.Add(delta);
            }
            this->f130 = 0;
            RayPoint_0011D2F0 segment[2];
            hit.x = hit.y = hit.z = 0.0f; hit.w = 1.0f;
            nrm.x = nrm.y = nrm.z = 0.0f; nrm.w = 1.0f;
            (V4_0011D2F0 &)segment[0] = this->f34;
            (V4_0011D2F0 &)segment[1] = this->f24;
            if (func_00134DE0(segment, &hit, &nrm, 0, this->fF4, this->fF0, -1, 0, 1)) {
                V4_0011D2F0 p, d, s;
                d.x = this->f34.x - hit.x; d.y = this->f34.y - hit.y; d.z = this->f34.z - hit.z;
                s.x = d.x * 0.15f; s.y = d.y * 0.15f; s.z = d.z * 0.15f;
                p.x = s.x + hit.x; p.y = s.y + hit.y; p.z = s.z + hit.z; p.w = 1.0f;
                this->f24 = p;
                this->f198 = hit;
            }
            this->f44 = 0;
            this->f34 = this->f24;
            if (this->f84->f10 != 0) this->f84->func_00164820(this->fC4);
            this->f84->func_001670C0(dt, 0, 0);
            this->f84->node->func_001996A0(0, this->f24);
            this->f84->node->func_00199CF0(this->f6C, dt * this->f7C);
            func_000265C0(&collisionMatrix, &this->f24, &D_002A3BEC, &D_002A3BDC, 0, 1);
            this->f154 = D_002A3BBC;
            this->f164 = 0;
            this->f9C->v31(&collisionMatrix);
            this->f168 = D_002A3BBC;
            this->f178 = D_002A3BBC;
            this->f9C->func_00133F10(0);
            Collision_0011D2F0 *collision = this->f9C;
            if (collision->fA7 & 0x20) {
                {
                V4_0011D2F0 direction;
                blend.x = this->f178.x > 0.0f ? (this->f168.x < 0.0f ? this->f178.x + this->f168.x : this->f178.x) : this->f168.x;
                blend.y = this->f178.y > 0.0f ? (this->f168.y < 0.0f ? this->f178.y + this->f168.y : this->f178.y) : this->f168.y;
                blend.z = this->f178.z > 0.0f ? (this->f168.z < 0.0f ? this->f178.z + this->f168.z : this->f178.z) : this->f168.z;
                char *shape = collision->f54;
                func_0001E9E0(&direction, (V4_0011D2F0 *)&this->f5C);
                double dx = direction.x * *(float *)(shape+0x20);
                double dy = direction.y * *(float *)(shape+0x24);
                float scale = dx + dy;
                float dz = direction.z; dz *= *(float *)(shape+0x28);
                scale = scale + dz + 1.0f;
                this->f5C *= scale;
                this->f64 *= scale;
                this->f5C += blend.x * D_002B9274 * dt;
                this->f64 += blend.z * D_002B9274 * dt;
                this->f24.Add(blend);
                this->f84->node->func_001996A0(0, this->f24);
                }
                (V4_0011D2F0 &)segment[0] = this->f24;
                (V4_0011D2F0 &)segment[1] = this->f24;
                segment[1].y -= 3.5f;

                if (func_00134DE0(segment, &hit, &nrm, 0, this->fF4, this->fF0, -1, 0, 1)) {
                    float speed = func_00011170((V4_0011D2F0 *)&this->f5C);
                    this->f84->f18 = 0;
                    this->fBC = 2;
                    this->f12C = this->fBC;
                    V4_0011D2F0 forward, b, direction, vb, va;
                    forward.x = forward.y = forward.z = 0.0f; forward.w = 1.0f;
                    b.x = b.y = b.z = 0.0f; b.w = 1.0f;
                    this->f84->node->func_001994C0(0, &forward, &b);
                    b.y = 0.0f;
                    direction.x = direction.y = direction.z = 0.0f; direction.w = 1.0f;
                    if (func_00011170(&b) < 0.01f) direction = forward;
                    else direction = b;
                    direction.y = 0.0f;
                    func_0011ABC0(&direction, &direction);
                    this->fD0 = direction;
                    this->fA8->func_000269B0(nrm.x, 3.402823466e38f, 3.402823466e38f);
                    this->fAC->func_000269B0(nrm.y, 3.402823466e38f, 3.402823466e38f);
                    this->fB0->func_000269B0(nrm.z, 3.402823466e38f, 3.402823466e38f);
                    this->f58 = func_0011B180(direction.x, direction.z);
                    this->fB4->func_000269B0(this->f58, 3.402823466e38f, 3.402823466e38f);
                    { V4_0011D2F0 tmp; this->fE0 = *func_0011B1B0(&tmp, this->f58); }
                    M4_0011D2F0 mTmp;
                    this->func_0011C3F0(&mTmp, dt);
                    va.x = va.y = va.z = 0.0f; va.w = 1.0f;
                    vb.x = vb.y = vb.z = 0.0f; vb.w = 1.0f;
                    this->f84->node->func_001994C0(0, &va, &vb);
                    func_00030A30(&va, va, &mTmp);
                    if (speed > D_002A3C20) this->f1AC = 1;
                    else this->f1AC = 0;
                    this->f1B0 = 0;
                    int animation;
                    if (speed < D_002A3C1C) {
                        double dy = va.y * nrm.y;
                        float facing = va.x * nrm.x + dy;
                        animation = facing + va.z * nrm.z > 0.0f ? 0 : 1;
                    } else {
                        double dy = va.y * nrm.y;
                        float facing = va.x * nrm.x + dy;
                        if (facing + va.z * nrm.z > 0.0f) { animation = 3; this->f1B0 = 1; }
                        else animation = 2;
                    }
                    this->f84->func_00166C80(this->fC8[animation], 0);
                    M4_0011D2F0 mB, matC;
                    this->f88->func_00199C20(0, &mB);
                    func_0011ADA0(&matC, &mB, &mTmp);
                    V4_0011D2F0 resultA = func_00026910(&matC, 3);
                    V4_0011D2F0 resultB = func_0011ADD0(&matC);
                    *this->f84->f204 = resultA;
                    *this->f84->f200 = resultB;
                }
            }
        } else if (this->fBC == 2) {
            V4_0011D2F0 hit, nrm;
            {
            V4_0011D2F0 delta;
            delta.x = dt * this->f5C;
            delta.y = dt * this->f60;
            delta.z = dt * this->f64;
            this->f24.Add(delta);
            }
            if (this->f80) {
                V4_0011D2F0 direction;
                direction.x = direction.y = direction.z = 0.0f; direction.w = 1.0f;
                V4_0011D2F0 position = this->f24;
                this->f80->func_000BA430(&position, &direction, 0, 0);
            }
            RayPoint_0011D2F0 segment[2];
            hit.x = hit.y = hit.z = 0.0f; hit.w = 1.0f;
            nrm.x = nrm.y = nrm.z = 0.0f; nrm.w = 1.0f;
            (V4_0011D2F0 &)segment[0] = this->f34;
            segment[0].y += 1.5f;
            (V4_0011D2F0 &)segment[1] = this->f24;
            segment[1].y += 1.5f;
            if (func_00134DE0(segment, &hit, &nrm, 0, this->fF4, this->fF0, -1, 0, 1)) {
                V4_0011D2F0 p, d, s;
                d.x = this->f34.x - hit.x; d.y = this->f34.y - hit.y; d.z = this->f34.z - hit.z;
                s.x = d.x * 0.15f; s.y = d.y * 0.15f; s.z = d.z * 0.15f;
                p.x = s.x + hit.x; p.y = s.y + hit.y; p.z = s.z + hit.z; p.w = 1.0f;
                this->f24 = p;
                this->f198 = hit;
            }
            this->f34 = this->f24;
            (V4_0011D2F0 &)segment[0] = this->f24; segment[0].y += 5.0f;
            (V4_0011D2F0 &)segment[1] = this->f24; segment[1].y -= 3.1f;
            if (!func_00134DE0(segment, &hit, &nrm, 0, this->fF4, this->fF0, -1, 0, 1)) {
                M4_0011D2F0 mA;
                V4_0011D2F0 b, a;
                this->fBC = 1;
                this->f84->f18 = 0;
                this->f84->func_00166C80(this->fC4, 0);
                this->f88->func_00199A70(0, &this->f24);
                *this->f84->f204 = D_002A3BBC;
                func_00026960(&mA);
                *this->f84->f200 = func_0011ADD0(&mA);
                a.x = a.y = a.z = 0.0f; a.w = 1.0f;
                b.x = b.y = b.z = 0.0f; b.w = 1.0f;
                this->f88->func_001994C0(0, &a, &b);
                this->f84->node->func_00199110(0, &a, &b, 0, 1, 0);
                this->f8C = 0.0f;
            } else {
                M4_0011D2F0 mTmp, mB;
                V4_0011D2F0 dir, side, smooth;
                smooth.x = smooth.y = smooth.z = 0.0f; smooth.w = 1.0f;
                smooth.x = this->fA8->func_00026A10(nrm.x, dt);
                smooth.y = this->fAC->func_00026A10(nrm.y, dt);
                smooth.z = this->fB0->func_00026A10(nrm.z, dt);
                this->f24 = hit;
                dir.x = dir.y = dir.z = 0.0f; dir.w = 1.0f;
                dir = func_00011110(&this->f24, &this->f34);
                dir.y = 0.0f;
                func_00011170(&dir);
                func_0011ABC0(&smooth, &smooth);
                side.x = side.y = side.z = 0.0f; side.w = 1.0f;
                dir = func_0011B1B0(this->f58);
                side = func_0001C610(&smooth, &dir);
                func_0011ABC0(&side, &side);
                dir = func_0001C610(&side, &smooth);
                func_000265C0(&mTmp, &hit, &dir, &smooth, 0, 1);
                this->f168 = D_002A3BBC;
                this->f178 = D_002A3BBC;
                this->fA0->v31(&mTmp);
                this->fA0->func_00133F10(0);
                if (this->fA0->fA7 & 0x20) {
                    GetPush(&blend);
                    blend = func_000267F0(&blend, &mTmp);
                    this->f24.func_00011080(&blend);
                    this->f24.Get(&blend);
                    mTmp.m[3] = blend.x; mTmp.m[7] = blend.y; mTmp.m[11] = blend.z;
                }
                this->f84->node->func_0019AD60(0, &mTmp);
                this->f84->node->func_0019AC50();
                {
                    V4_0011D2F0 normal, velocity;
                    PLACES_0011D2F0(early)
                    func_0001E9E0(&velocity, &this->velocity);
                    func_0001E9E0(&normal, &this->velocity);
                    float speed = func_00011170(&this->velocity);
                    func_00161930(&velocity, &nrm, &normal);
                    normal.PointDown();
                    SetTrips_0011D2F0(blend, normal.x * speed, normal.y * speed, normal.z * speed, late);
                    this->velocity = blend;
                    this->velocity = func_00011140(&this->velocity, 1.0f - dt * D_002A3C18);
                }
                this->f84->node->func_00199C20(0, &mB);
                if (this->f84->f10 == 0) {
                    this->f84->func_001670C0(dt, 0, 0);
                } else {
                    this->f8C += dt;
                    if (this->f8C > this->f90) {
                        this->fBC = 3;
                        SaveState();
                    }
                }
                func_0011BBB0(smooth);
            }
        }
        this->f84->GetPosition(&this->f134);
        this->f84->GetRotation(&this->f144);
        this->func_00157A00(dt);
    }
}
void C_0011D2F0::func_0011D2F0(float dt)
{
    Update(dt, 0, 0, 7, 67);
}
