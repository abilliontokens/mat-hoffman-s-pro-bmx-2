/* 2 functions from 0x0012D460 to 0x0012E380, found by Ghidra. */
#include "common.h"
#include "asm_helpers.h"
#include <xmmintrin.h>
struct S_0012D460 { int pad0; int pad4; int f8; int fC; int f10; float f14; S_0012D460* func_0012D460(); };

extern float D_00275544;
extern float D_00275460;
extern float D_00276080;

struct V4_0012D620 {
    float x, y, z, w;
    V4_0012D620() { x = y = z = 0.0f; w = 1.0f; }
    V4_0012D620(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V4_0012D620 Minus(const V4_0012D620 &b) const { return V4_0012D620(x - b.x, y - b.y, z - b.z, 1.0f); }
    float Length() const { return AsmSqrtF(z * z + y * y + x * x); }
};

static __forceinline V4_0012D620 operator*(const V4_0012D620 &a, float s)
{
    V4_0012D620 r;
    r.x = a.x * s;
    r.y = a.y * s;
    r.z = a.z * s;
    return r;
}
static __forceinline V4_0012D620 operator+(const V4_0012D620 &a, const V4_0012D620 &b)
{
    V4_0012D620 r;
    r.x = a.x + b.x;
    double z = a.z;
    r.y = a.y + b.y;
    r.z = z + b.z;
    return r;
}
static __forceinline V4_0012D620 operator-(const V4_0012D620 &a, const V4_0012D620 &b)
{
    V4_0012D620 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
static __forceinline V4_0012D620 HorizontalDelta_0012D620(const V4_0012D620 &a, const V4_0012D620 &b)
{
    V4_0012D620 r;
    r.x = a.x - b.x;
    r.y = 0.0f;
    r.z = a.z - b.z;
    return r;
}
static __forceinline void HorizontalDelta_0012D620(V4_0012D620 &r, const V4_0012D620 &a, const V4_0012D620 &b)
{
    r.x = a.x - b.x;
    r.y = 0.0f;
    r.z = a.z - b.z;
    r.w = 1.0f;
}
static __forceinline void Difference_0012D620(V4_0012D620 &r, const V4_0012D620 &a, const V4_0012D620 &b)
{
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    r.w = 1.0f;
}
static __forceinline float DotProduct_0012D620(const V4_0012D620 &a, const V4_0012D620 &b)
{
    float xy = a.x * b.x + a.y * b.y;
    return a.z * b.z + xy;
}

static __forceinline float ProjectOnto_0012D620(const V4_0012D620 &v, const V4_0012D620 &axis)
{
    double y = axis.y;
    y *= v.y;
    float x = v.x;
    x *= axis.x;
    float xy = y + x;
    float z = axis.z;
    z *= v.z;
    return xy + z;
}

extern V4_0012D620 D_002A3FD8;
extern float D_002A3FDC, D_002A3FE0, D_002A3FE4;
extern V4_0012D620 D_002A3FF8;
extern V4_0012D620 D_002A4008;
extern double D_002843A0;

struct Key_0012D620 {
    float time;
    float f4;
    V4_0012D620 f8;
};

struct Anim_0012D620 {
    unsigned int count;
    int f4;
    Key_0012D620 *arr;
    float fC;
    float f10;
    float f14;
};

struct Node_0012D620 {
    void func_00197E70(V4_0012D620 *out);
    void func_00199A70(int a, V4_0012D620 *out);
    void func_00198F50(V4_0012D620 *a, V4_0012D620 *b, int c, int d, int e);
    void func_00199790(int a, V4_0012D620 *v);
    void func_0019AC50();
};

struct CamData_0012D620 {
    char pad0[0x20];
    V4_0012D620 f20;
    char pad30[0x94 - 0x30];
    float f94;
};

struct Cam_0012D620 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(float *m);
    char pad4[0x54 - 4];
    CamData_0012D620 *f54;
    char pad58[0xa4 - 0x58];
    unsigned int fA4;
    void func_00180E00(int a, V4_0012D620 *v, int b, int c);
    float func_00133F10(int a);
};

struct Obj_0012D620 {
    void func_00133ED0();
    float func_00133F10(int a);
};

struct Attach_0012D620 {
    void func_000BA430(V4_0012D620 *a, V4_0012D620 *b, int c, int d);
};

void __stdcall func_00011FF0(void *arr, int size, int count, void *ctor);
void func_00011060();
__declspec(noinline) void func_00030A30(V4_0012D620 *out, V4_0012D620 v, void *matrix)
{
    float *m = (float *)matrix;
    V4_0012D620 r;
    r.x = v.y * m[4] + v.z * m[8] + v.x * m[0];
    r.y = v.x * m[1] + (v.y * m[5] + v.z * m[9]);
    float t = v.y * m[6];
    float u = v.z * m[10];
    r.z = t + u + v.x * m[2];
    r.w = 1.0f;
    *out = r;
}
static __forceinline V4_0012D620 Transform_0012D620(V4_0012D620 v, void *m, bool clearX)
{
    float data[4];
    V4_0012D620 &out = *(V4_0012D620 *)data;
    out.z = 0.0f;
    if (clearX) out.x = 0.0f;
    func_00030A30(&out, v, m);
    return out;
}
struct V4P_0012D620 {
    float x, y, z, w;
};
__declspec(noinline) void func_00030A30(V4_0012D620 *out, V4P_0012D620 v, void *matrix)
{
    float *m = (float *)matrix;
    V4_0012D620 r;
    r.x = v.y * m[4] + v.z * m[8] + v.x * m[0];
    r.y = v.x * m[1] + (v.y * m[5] + v.z * m[9]);
    float t = v.y * m[6];
    float u = v.z * m[10];
    r.z = t + u + v.x * m[2];
    r.w = 1.0f;
    *out = r;
}
static __forceinline V4_0012D620 Transform_0012D620(V4P_0012D620 v, void *m, bool clearX)
{
    float data[4];
    V4_0012D620 &out = *(V4_0012D620 *)data;
    out.z = 0.0f;
    if (clearX) out.x = 0.0f;
    func_00030A30(&out, v, m);
    return out;
}
void func_0001C680(V4_0012D620 *out, V4_0012D620 v, void *m);
float func_0014FBA0(float a, float b);
void func_000265C0(float *m, V4_0012D620 *a, V4_0012D620 *b, V4_0012D620 *c, int d, int e);
void func_00167FE0(V4_0012D620 *out, V4_0012D620 *in, float a, float b, int c);
void func_0014F670(float a, float *s, float *c);
extern "C" double __cdecl fmod(double, double);
#pragma intrinsic(fmod)
static __forceinline float Heading_0012D620(const V4_0012D620 &v)
{
    return func_0014FBA0(v.x, v.z);
}

struct C_0012D620 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual float v51(float a, float b); virtual V4_0012D620 v52(float t);
    char pad4[0x4c - 4];
    V4_0012D620 f4c;
    char pad5c[0x190 - 0x5c];
    V4_0012D620 f190;
    char pad1a0[0x400 - 0x1a0];
    Node_0012D620 *f400;
    int f404;
    Cam_0012D620 *f408;
    Obj_0012D620 *f40c;
    Obj_0012D620 *f410;
    Anim_0012D620 *f414;
    char pad418[0x428 - 0x418];
    V4_0012D620 f428;
    V4_0012D620 f438;
    V4_0012D620 f448;
    V4_0012D620 f458;
    V4_0012D620 f468;
    char pad478[0x498 - 0x478];
    int f498;
    int f49c;
    int f4a0;
    int f4a4;
    int f4a8;
    int f4ac;
    int f4b0;
    unsigned int f4b4;
    char pad4b8[0x4c4 - 0x4b8];
    float f4c4;
    char pad4c8[0x4d4 - 0x4c8];
    float f4d4;
    float f4d8;
    float f4dc;
    float f4e0;
    float f4e4;
    float f4e8;
    float f4ec;
    float f4f0;
    float f4f4;
    float f4f8;
    Attach_0012D620 *f4fc;
    Node_0012D620 **f500;
    char pad504[0x510 - 0x504];
    float f510;
    float f514;
    int func_00171230(float dt);
    int func_0012D620(float dt);
    void func_0012D480();
    void func_0012D5F0(float time, int mode);
    void UpdateDir_0012D620(const V4_0012D620 &dir);
    float ScaleTime(float t) { return t * f4c4; }
};

__forceinline void C_0012D620::UpdateDir_0012D620(const V4_0012D620 &dir)
{
    if (f4ac != 0) {
        f458 = dir;
    } else {
        f458 = f458 * f4f0 + dir * (D_00275460 - f4f0);
    }
}

S_0012D460 *S_0012D460::func_0012D460()
{
 f10 = 0;
 fC = 0;
 f8 = 0;
 f14 = 1.0f;
 return this;
}

#pragma optimize("y", on)
void C_0012D620::func_0012D480()
{
    for (unsigned int k = 0; k < f414->count - 1; ++k) {
        double keyTime = f414->arr[k].time;
        Key_0012D620 *key = &f414->arr[k];
        float start = keyTime * f4c4;
        float span = (float)(key[1].time * f4c4) - start;
        key->f4 = 0.0f;
        V4_0012D620 prev(v52(start));
        for (unsigned int i = 1; i <= 10; ++i) {
            V4_0012D620 current;
            current = v52((float)i * span * 0.1f + start);
            f414->arr[k].f4 += current.Minus(prev).Length();
            prev = current;
        }
    }
    f414->arr[f414->count - 1].f4 = 0.0f;
}

void C_0012D620::func_0012D5F0(float time, int mode)
{
    if (f414) {
        f414->fC = time;
    }
    f4ac = mode;
}

#pragma optimize("y", on)
int C_0012D620::func_0012D620(float dt)
{
    int ret = func_00171230(dt);
    V4_0012D620 a;
    V4_0012D620 b;
    float t;

    if (dt <= D_00275544) return ret;
    {
        if (f404) {
            f414->f14 = D_00275460 / dt;
            Anim_0012D620 *an = f414;
            an->fC = (float)fmod((double)(dt + an->fC), (double)(an->arr[an->count - 1].time * f4c4));
        }
        if (f4a4 == 0) {
            float vv[8];
            V4_0012D620 *p = (V4_0012D620 *)vv;
            unsigned int i;

            func_00011FF0(vv, 0x10, 2, (void *)func_00011060);
            p[0] = D_002A3FD8;
            p[1] = D_002A3FD8;
            p[0].y = D_002A3FD8.y + f4d8;
            p[1].y = D_002A3FD8.y - f4d8;
            f408->func_00180E00(1, p, 0, 0);
            V4_0012D620 tmp;
            for (i = 0; i < f4b4; i++) {
                f500[i]->func_00197E70(&tmp);
                if (tmp.z > D_00275544) {
                    f4e4 = tmp.z;
                }
            }
            f4a4 = 1;
        }
        if (f4e8 > D_00275544) {
            t = v51(f414->fC, f4e8);
        } else {
            f4ec = 0;
            t = f414->fC;
        }
        f438 = v52(t);
        float buf[4];
        {
        V4_0012D620 &prev = f428;
        const V4_0012D620 &cur = f438;
        V4_0012D620 d(cur.x - prev.x, 0.0f, cur.z - prev.z, 1.0f);
        prev = cur;
        if (f4b4 > 0) {
            f4dc += Transform_0012D620(*(V4P_0012D620 *)&d, (char *)f400 + 0xf0, false).z * f4d4 * dt;
            f4dc = (float)fmod((double)f4dc, D_002843A0);
        }
        *(V4_0012D620 *)buf = d;
        AsmVec3Normalize(buf, buf);
        if (f4ac != 0) {
            f458 = *(V4_0012D620 *)buf;
        } else {
            V4_0012D620 &dir = f458;
            float weight = f4f0;
            V4_0012D620 m = *(V4_0012D620 *)buf * (D_00275460 - weight);
            V4_0012D620 n = dir * f4f0;
            dir = V4_0012D620(n.x + m.x, n.y + m.y, n.z + m.z, 1.0f);
        }
        }
        if (f4a0 != 0 && f4b4 > 0) {
            float t2 = v51(t, -f4e4);
            V4_0012D620 d2 = v52(t2).Minus(f438);
            {
            float o2data[4];
            V4_0012D620 &o2 = *(V4_0012D620 *)o2data;
            o2.x = o2.z = 0.0f;
            func_00030A30(&o2, d2, (char *)f400 + 0xf0);
            f4e0 = func_0014FBA0(o2.x, o2.z);
            }
            f4e0 = AsmMinF(AsmMaxF(f4e0, -0.52359873f), 0.52359873f);
        }
        V4_0012D620 o;
        f400->func_00199A70(0, &o);
        V4_0012D620 e = o;
        V4_0012D620 f;
        if (f49c == 0 && (f498 == 0 || f404 != 0)) {
            if (f4fc != 0) {
                f4fc->func_000BA430(&e, &f, 0, 0);
            } else {
                e.y = f438.y;
            }
            if (f4b0 != 0) {
                __declspec(align(16)) float m[16];
                func_000265C0(m, &o, &D_002A4008, &D_002A3FF8, 1, 1);
                f408->v31(m);
                f408->func_00133F10(0);
                if (((unsigned char *)&f408->fA4)[3] & 0x20) {
                    CamData_0012D620 *cd = f408->f54;
                    float s = (D_00275460 - cd->f94) * f4d8;
                    s = s + s - f4d8;
                    V4_0012D620 up = D_002A3FF8 * s;
                    V4_0012D620 r(up.x + o.x, up.y + o.y, up.z + o.z, 1.0f);
                    if (r.y > e.y) {
                        e = r;
                        f = cd->f20;
                    }
                }
            }
            if (f404 != 0) {
                f414->f10 = e.y;
                if (f414->f10 == f4f8) {
                    if (f498 != 0) {
                        f49c = 1;
                    }
                } else {
                    f4f8 = f414->f10;
                }
            }
        } else {
            e.y = f414->f10;
            f = D_002A3FF8;
        }
        if (f498 != 0) {
            f400->func_00198F50(&f458, &f, 0, 1, 0);
        } else {
            if (f4ac != 0) {
                f468 = f;
            } else if (DotProduct_0012D620(f, f468) > D_00276080) {
                V4_0012D620 m = f * (D_00275460 - f4f4);
                V4_0012D620 n = f468 * f4f4;
                f468 = V4_0012D620(n.x + m.x, n.y + m.y, n.z + m.z, 1.0f);
            }
            a = f458 - f468 * ProjectOnto_0012D620(f458, f468);
            f400->func_00198F50(&a, &f468, 0, 1, 0);
        }
        V4_0012D620 g;
        g.x = f448.x + f438.x;
        g.z = f448.z + f438.z;
        g.y = e.y;
        V4_0012D620 h;
        if (f190.x == D_002A3FD8.x && f190.y == D_002A3FD8.y && f190.z == D_002A3FD8.z) {
            f400->func_00199790(0, &g);
        } else {
            func_0001C680(&f4c, f190, (char *)f400 + 0xf0);
            h = g.Minus(f4c);
            f400->func_00199790(0, &h);
        }
        for (unsigned int i = 0; i < f4b4; i++) {
            if (f4a0 != 0 && i < 2) {
                func_00167FE0(&a, &b, f4e0, -f4dc, 0);
            } else {
                a.x = 0.0f;
                func_0014F670(-f4dc, &a.y, &a.z);
                b.x = 0.0f;
                b.y = a.z;
                b.z = -a.y;
            }
            f500[i]->func_00198F50(&a, &b, 0, 1, 0);
        }
        f40c->func_00133ED0();
        if (f410 != 0) {
            f410->func_00133ED0();
            f410->func_00133F10(0);
        }
        f400->func_0019AC50();
    }
    return ret;
}
#pragma optimize("", on)
