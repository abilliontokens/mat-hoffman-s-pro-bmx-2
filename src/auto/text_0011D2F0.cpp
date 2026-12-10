/* 1 function from 0x0011D2F0 to 0x0011EDF0, found by Ghidra. */
#include "common.h"
#include "asm_helpers.h"

struct V4_0011D2F0 {
    float x, y, z, w;
    void func_00011080(V4_0011D2F0 *);
    void Add(const V4_0011D2F0 &v) { x += v.x; y += v.y; z += v.z; }
};
struct M4_0011D2F0 {
    float m[16];
};
/* the two ends of a collision ray: the only 16-byte-aligned local of func_0011D2F0 */
struct __declspec(align(16)) Ray_0011D2F0 : V4_0011D2F0 {};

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
    void func_0011BBB0(V4_0011D2F0 v);
};

extern float D_00276288, D_00275548, D_00283F0C;
extern float D_00283F10, D_002A3C18, D_002A3C1C, D_002A3C20;
float func_00011170(V4_0011D2F0 *);
V4_0011D2F0 *func_00030A30(V4_0011D2F0 *, V4_0011D2F0, M4_0011D2F0 *);
V4_0011D2F0 *func_00011140(V4_0011D2F0 *, V4_0011D2F0 *, float);
void func_00161930(V4_0011D2F0 *, V4_0011D2F0 *, V4_0011D2F0 *);
V4_0011D2F0 *func_000267F0(V4_0011D2F0 *, V4_0011D2F0 *, M4_0011D2F0 *);
V4_0011D2F0 *func_00011110(V4_0011D2F0 *, V4_0011D2F0 *, V4_0011D2F0 *);
V4_0011D2F0 *func_0001C610(V4_0011D2F0 *, V4_0011D2F0 *, V4_0011D2F0 *);
__declspec(noinline) void func_0011ABC0(V4_0011D2F0 *out, V4_0011D2F0 *in) { AsmVec3Normalize((float *)out, (float *)in); }
V4_0011D2F0 func_00011140(V4_0011D2F0 *, float);
float func_0011B180(float, float);
V4_0011D2F0 *func_0011B1B0(V4_0011D2F0 *, float);
struct Smooth_0011D2F0 { void func_000269B0(float, float, float); float func_00026A10(float, float); };
#pragma optimize("y", on)
void C_0011D2F0::func_0011D2F0(float dt)
{
    __declspec(align(16)) V4_0011D2F0 v0;
    fC0 = fBC;
    if (D_002A8490->f2a4->f1c8 != 0) {
        if (this->fBC == 0) {
            if (this->f12C == 1) {
                this->f84->func_00164820(this->fC4);
                this->f84->node->func_001996A0(0, this->f134);
                this->f84->node->func_00199300(&this->f144);
                this->f84->func_001670C0(dt, 0, 0);
            } else if (this->f12C == 2) {
                M4_0011D2F0 mA, mB, mC, mE;
                V4_0011D2F0 vD, ra, rb;
                this->f84->node->func_001996A0(0, this->f134);
                this->f84->node->func_00199300(&this->f144);
                this->f84->f18 = 0;
                this->f84->func_00166C80(this->fC8[this->f130], 0);
                this->f84->node->func_00197EA0(&mA);
                this->f88->func_00199C20(0, &mB);
                func_0011ADA0(&mC, &mB, &mA);
                ra = *func_00026910(&vD, &mC, 3);
                rb = *func_0011ADD0(&vD, &mC);
                *this->f84->f204 = ra;
                *this->f84->f200 = rb;
            }
        } else if (this->fBC == 1) {
            this->f84->func_001670C0(dt, 0, 0);
            if (this->f12C == 1) {
                this->f84->node->func_001996A0(0, this->f134);
                this->f84->node->func_00199300(&this->f144);
            } else if (this->f12C == 2) {
                M4_0011D2F0 mA, mB, mC, mE;
                V4_0011D2F0 vD, ra, rb;
                this->f84->node->func_001996A0(0, this->f134);
                this->f84->node->func_00199300(&this->f144);
                this->f84->f18 = 0;
                this->f84->func_00166C80(this->fC8[this->f130], 0);
                this->f84->node->func_00197EA0(&mA);
                this->f88->func_00199C20(0, &mB);
                func_0011ADA0(&mC, &mB, &mA);
                ra = *func_00026910(&vD, &mC, 3);
                rb = *func_0011ADD0(&vD, &mC);
                *this->f84->f204 = ra;
                *this->f84->f200 = rb;
            }
        } else if (this->fBC == 2) {
            if (this->f12C == 1) {
                M4_0011D2F0 mA, mD;
                V4_0011D2F0 vZ, vY;
                this->f84->f18 = 0;
                this->f84->func_00166C80(this->fC4, 0);
                this->f88->func_00199A70(0, &this->f24);
                *this->f84->f204 = D_002A3BBC;
                func_00026960(&mA);
                V4_0011D2F0 rotation = *func_0011ADD0((V4_0011D2F0 *)&mD, &mA);
                *this->f84->f200 = rotation;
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

        V4_0011D2F0 &smooth = v0;
        V4_0011D2F0 hit, nrm;
        V4_0011D2F0 segment[2];
        V4_0011D2F0 &from = segment[0], &to = segment[1];
        v0.z = 0.0f;
        v0.y = 0.0f;
        v0.x = 0.0f;
        v0.w = 1.0f;
        if (this->fBC == 1 || this->fBC == 2) {
            this->fB8 -= dt;
            if (this->fB8 <= D_00275544) {
                this->fBC = 3;
            }
        }
        this->f12C = this->fBC;
        this->f1AC = 0;
        if (this->fBC == 1) {
            this->f60 = this->f60 - 80.5f * dt;
            V4_0011D2F0 delta;
            delta.x = dt * this->f5C;
            delta.y = dt * this->f60;
            delta.z = dt * this->f64;
            this->f24.Add(delta);
            this->f130 = 0;
            func_00011FF0(segment, 0x10, 2, func_00011060);
            hit.z = 0.0f;
            hit.y = 0.0f;
            hit.x = 0.0f;
            hit.w = 1.0f;
            nrm.z = 0.0f;
            nrm.y = 0.0f;
            nrm.x = 0.0f;
            nrm.w = 1.0f;
            from = this->f34;
            to = this->f24;
            if (func_00134DE0(&from, &nrm, &hit, 0, this->fF4, this->fF0, -1, 0, 1)) {
                V4_0011D2F0 d, p;
                d.x = this->f34.x - hit.x; d.y = this->f34.y - hit.y; d.z = this->f34.z - hit.z;
                p.x = d.x * 0.15f; p.y = d.y * 0.15f; p.z = d.z * 0.15f;
                p.x += hit.x; p.y += hit.y; p.z += hit.z; p.w = 1.0f;
                this->f24 = p;
                this->f198 = hit;
                this->f44 = 0;
                this->f34 = this->f24;
            }
            if (this->f84->f10 != 0) this->f84->func_00164820(this->fC4);
            this->f84->func_001670C0(dt, 0, 0);
            this->f84->node->func_001996A0(0, this->f24);
            this->f84->node->func_00199CF0(this->f6C, dt * this->f7C);
            {
            M4_0011D2F0 collisionMatrix;
            func_000265C0(&collisionMatrix, &this->f24, &D_002A3BEC, &D_002A3BDC, 0, 1);
            this->f154 = D_002A3BBC;
            this->f164 = 0;
            this->f9C->v31(&collisionMatrix);
            }
            this->f168 = D_002A3BBC;
            this->f178 = D_002A3BBC;
            this->f9C->func_00133F10(0);
            Collision_0011D2F0 *collision = this->f9C;
            if (collision->fA7 & 0x20) {
                {
                V4_0011D2F0 blend, direction;
                blend.w = 1.0f;
                blend.x = this->f178.x > D_00275544 ? (this->f168.x < D_00275544 ? this->f178.x + this->f168.x : this->f178.x) : this->f168.x;
                blend.y = this->f178.y > D_00275544 ? (this->f168.y < D_00275544 ? this->f178.y + this->f168.y : this->f178.y) : this->f168.y;
                blend.z = this->f178.z > D_00275544 ? (this->f168.z < D_00275544 ? this->f178.z + this->f168.z : this->f178.z) : this->f168.z;
                char *shape = collision->f54;
                func_0001E9E0(&direction, (V4_0011D2F0 *)&this->f5C);
                float dy = direction.y; dy *= *(float *)(shape+0x24);
                float dx = direction.x; dx *= *(float *)(shape+0x20);
                float scale = dy + dx;
                float dz = direction.z; dz *= *(float *)(shape+0x28);
                scale += dz; scale += 1.0f;
                this->f5C *= scale;
                this->f64 *= scale;
                this->f5C += blend.x * D_002B9274 * dt;
                this->f64 += blend.z * D_002B9274 * dt;
                this->f24.Add(blend);
                this->f84->node->func_001996A0(0, this->f24);
                }
                from = this->f24;
                to = this->f24;
                to.y -= D_00283F10;

                if (func_00134DE0(&from, &nrm, &hit, 0, this->fF4, this->fF0, -1, 0, 1)) {
                    float speed = func_00011170((V4_0011D2F0 *)&this->f5C);
                    this->f84->f18 = 0;
                    this->fBC = 2;
                    this->f12C = this->fBC;
                    {
                    V4_0011D2F0 a, b, direction, tmp;
                    a.x = a.y = a.z = 0.0f; a.w = 1.0f;
                    b.x = b.y = b.z = 0.0f; b.w = 1.0f;
                    this->f84->node->func_001994C0(0, &a, &b);
                    direction.x = direction.y = direction.z = 0.0f; direction.w = 1.0f;
                    if (func_00011170(&b) < 0.01f) direction = a;
                    else direction = b;
                    direction.y = 0.0f;
                    func_0011ABC0(&direction, &direction);
                    this->fD0 = direction;
                    this->fA8->func_000269B0(nrm.x, 3.402823466e38f, 3.402823466e38f);
                    this->fAC->func_000269B0(nrm.y, 3.402823466e38f, 3.402823466e38f);
                    this->fB0->func_000269B0(nrm.z, 3.402823466e38f, 3.402823466e38f);
                    this->f58 = func_0011B180(direction.x, direction.z);
                    this->fB4->func_000269B0(this->f58, 3.402823466e38f, 3.402823466e38f);
                    this->fE0 = *func_0011B1B0(&tmp, this->f58);
                    }
                    M4_0011D2F0 mTmp;
                    this->func_0011C3F0(&mTmp, dt);
                    V4_0011D2F0 va, vb, check;
                    va.x = va.y = va.z = 0.0f; va.w = 1.0f;
                    vb.x = vb.y = vb.z = 0.0f; vb.w = 1.0f;
                    this->f84->node->func_001994C0(0, &va, &vb);
                    func_00030A30(&check, va, &mTmp);
                    if (check.z > D_002A3C20) this->f1AC = 1;
                    else this->f1AC = 0;
                    this->f1B0 = 0;
                    int animation;
                    if (speed < D_002A3C1C) animation = (va.y * nrm.y + va.x * nrm.x + va.z * nrm.z) > D_00275544 ? 0 : 1;
                    else if ((va.y * nrm.y + va.x * nrm.x + va.z * nrm.z) > D_00275544) { animation = 3; this->f1B0 = 1; }
                    else animation = 2;
                    this->f84->func_00166C80(this->fC8[animation], 0);
                    M4_0011D2F0 matB, matC;
                    V4_0011D2F0 resultA, resultB, bufferA;
                    this->f88->func_00199C20(0, &matB);
                    func_0011ADA0(&matC, &matB, &mTmp);
                    resultA = *func_00026910(&bufferA, &matC, 3);
                    resultB = *func_0011ADD0(&bufferA, &matC);
                    *this->f84->f204 = resultA;
                    *this->f84->f200 = resultB;
                    goto finish;

                }

            }
            goto finish;
        }
        if (this->fBC != 2) goto finish;
        {
            V4_0011D2F0 delta;
            delta.x = dt * this->f5C;
            delta.y = dt * this->f60;
            delta.z = dt * this->f64;
            this->f24.Add(delta);
            if (this->f80) {
                V4_0011D2F0 direction;
                direction.z = 0.0f; direction.y = 0.0f; direction.x = 0.0f; direction.w = 1.0f;
                V4_0011D2F0 position = this->f24;
                this->f80->func_000BA430(&position, &direction, 0, 0);
            }
            func_00011FF0(segment, 0x10, 2, func_00011060);
            hit.x = hit.y = hit.z = 0.0f; hit.w = 1.0f;
            nrm.x = nrm.y = nrm.z = 0.0f; nrm.w = 1.0f;
            from = this->f34;
            from.y += D_00276288;
            to = this->f24;
            to.y += D_00276288;
            if (func_00134DE0(&from, &hit, &nrm, 0, this->fF4, this->fF0, -1, 0, 1)) {
                V4_0011D2F0 d, p;
                d.x = this->f34.x - hit.x; d.y = this->f34.y - hit.y; d.z = this->f34.z - hit.z;
                p.x = d.x * 0.15f; p.y = d.y * 0.15f; p.z = d.z * 0.15f;
                p.x += hit.x; p.y += hit.y; p.z += hit.z; p.w = 1.0f;
                this->f24 = p;
                this->f198 = hit;
                this->f34 = this->f24;
            }
            from = this->f24; from.y += D_00275548;
            to = this->f24; to.y -= D_00283F0C;
            if (!func_00134DE0(&from, &hit, &nrm, 0, this->fF4, this->fF0, -1, 0, 1)) {
                M4_0011D2F0 identity;
                V4_0011D2F0 temp, a, b;
                this->fBC = 1;
                this->f84->f18 = 0;
                this->f84->func_00166C80(this->fC4, 0);
                this->f88->func_00199A70(0, &this->f24);
                *this->f84->f204 = D_002A3BBC;
                func_00026960(&identity);
                V4_0011D2F0 rotation = *func_0011ADD0(&temp, &identity);
                *this->f84->f200 = rotation;
                a.x = a.y = a.z = 0.0f; a.w = 1.0f;
                b.x = b.y = b.z = 0.0f; b.w = 1.0f;
                this->f88->func_001994C0(0, &a, &b);
                this->f84->node->func_00199110(0, &a, &b, 0, 1, 0);
                this->f8C = 0.0f;
                goto finish;
            }
            M4_0011D2F0 mTmp;
            V4_0011D2F0 move, tmp, forward, side, up, dir;
            smooth.x = smooth.y = smooth.z = 0.0f; smooth.w = 1.0f;
            smooth.x = this->fA8->func_00026A10(nrm.x, dt);
            smooth.y = this->fAC->func_00026A10(nrm.y, dt);
            smooth.z = this->fB0->func_00026A10(nrm.z, dt);
            this->f24 = hit;
            move.x = move.y = move.z = 0.0f; move.w = 1.0f;
            move = *func_00011110(&tmp, &this->f24, &this->f34);
            move.y = 0.0f;
            func_00011170(&move);
            func_0011ABC0(&smooth, &smooth);
            up.x = up.y = up.z = 0.0f; up.w = 1.0f;
            dir = *func_0011B1B0(&tmp, this->f58);
            side = *func_0001C610(&tmp, &smooth, &dir);
            func_0011ABC0(&side, &side);
            up = *func_0001C610(&tmp, &side, &smooth);
            func_000265C0(&mTmp, &hit, &up, &smooth, 0, 1);
            this->f168 = D_002A3BBC;
            this->f178 = D_002A3BBC;
            this->fA0->v31(&mTmp);
            this->fA0->func_00133F10(0);
            if (this->fA0->fA7 & 0x20) {
                V4_0011D2F0 blend, transformed;
                blend.x = this->f178.x > D_00275544 ? (this->f168.x < D_00275544 ? this->f178.x + this->f168.x : this->f178.x) : this->f168.x;
                blend.y = this->f178.y > D_00275544 ? (this->f168.y < D_00275544 ? this->f178.y + this->f168.y : this->f178.y) : this->f168.y;
                blend.z = this->f178.z > D_00275544 ? (this->f168.z < D_00275544 ? this->f178.z + this->f168.z : this->f178.z) : this->f168.z;
                transformed = *func_000267F0(&tmp, &blend, &mTmp);
                this->f24.func_00011080(&transformed);
                V4_0011D2F0 p = this->f24;
                mTmp.m[3] = p.x; mTmp.m[7] = p.y; mTmp.m[11] = p.z;
                this->f84->node->func_0019AD60(0, &mTmp);
                this->f84->node->func_0019AC50();
                V4_0011D2F0 velocity;
                V4_0011D2F0 &normal = move;
                func_0001E9E0(&velocity, (V4_0011D2F0 *)&this->f5C);
                func_0001E9E0(&normal, (V4_0011D2F0 *)&this->f5C);
                float speed = func_00011170((V4_0011D2F0 *)&this->f5C);
                func_00161930(&velocity, &smooth, &normal);
                normal.y = -AsmAbsF(normal.y);
                V4_0011D2F0 scaled;
                scaled.w = 1.0f; scaled.x = normal.x * speed; scaled.y = normal.y * speed; scaled.z = normal.z * speed;
                this->velocity = scaled;
                V4_0011D2F0 &destination = this->velocity;
                destination = func_00011140(&destination, 1.0f - D_002A3C18 * dt);
            }
        }
        M4_0011D2F0 nodeMatrix;
        this->f84->node->func_00199C20(0, &nodeMatrix);
        if (this->f84->f10 == 0) {
            this->f84->func_001670C0(dt, 0, 0);
        } else {
            this->f8C += dt;
            if (this->f8C > this->f90) {
                this->fBC = 3;
            }
        }
        this->f12C = this->fBC;
        this->f1AC = 0;
        func_0011BBB0(smooth);
finish:
        this->f84->node->func_00197E70(&this->f134);
        this->f84->node->func_00197B90(&this->f144);
        this->func_00157A00(dt);
    }
}
