/* 1 function from 0x00125540 to 0x00125F00, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
#include "asm_helpers.h"

extern void **D_002B92F4;
extern float D_00275544;
extern float D_00275460;
extern int D_002B9344;

struct V4_00125540 {
    float x, y, z, w;
    V4_00125540() { x = y = z = 0.0f; w = 1.0f; }
    V4_00125540(float px, float py, float pz) { x = px; y = py; z = pz; w = 1.0f; }
};

void func_0011F0E0(V4_00125540 *a, V4_00125540 *b, V4_00125540 *c, unsigned short *indices, void **data);
void func_0011F210(V4_00125540 *a, V4_00125540 *b, V4_00125540 *c, unsigned short *indices, void **data);
void func_00123F20(V4_00125540 *outNormal, V4_00125540 *outHit, V4_00125540 *n, V4_00125540 *a, V4_00125540 *b, V4_00125540 *c, V4_00125540 *a2, V4_00125540 *b2, V4_00125540 *c2);
void func_00124760(V4_00125540 *outNormal, V4_00125540 *outHit, V4_00125540 *n, V4_00125540 *a, V4_00125540 *b, V4_00125540 *c, V4_00125540 *a2, V4_00125540 *b2, V4_00125540 *c2);
static inline void func_0011EFA0(float *out, float *in) { AsmVec3Normalize(out,in); }

static __forceinline void Cross_00125540(float * volatile out, float * volatile a, float * volatile b)
{
    float *pa = a, *pb = b;
    __m128 va = _mm_loadu_ps(pa);
    __m128 vb = _mm_loadu_ps(pb);
    __m128 sa = va, sb = vb;
    sa = _mm_shuffle_ps(sa, sa, 0xc9);
    sb = _mm_shuffle_ps(sb, sb, 0xc9);
    vb = _mm_mul_ps(vb, sa);
    va = _mm_mul_ps(va, sb);
    va = _mm_sub_ps(va, vb);
    va = _mm_shuffle_ps(va, va, 0xc9);
    _mm_storeu_ps(out, va);
}

static __forceinline V4_00125540 Sub_00125540(const V4_00125540 &a, const V4_00125540 &b)
{
    return V4_00125540(a.x - b.x, a.y - b.y, a.z - b.z);
}

static __forceinline V4_00125540 Add_00125540(const V4_00125540 &a, const V4_00125540 &b)
{
    return V4_00125540(a.x + b.x, a.y + b.y, a.z + b.z);
}

static __forceinline V4_00125540 Mul_00125540(const V4_00125540 &v, float s)
{
    return V4_00125540(v.x * s, v.y * s, v.z * s);
}

static __forceinline float Dot_00125540(const V4_00125540 &a, const V4_00125540 &b)
{
    return (0, a.y * b.y + a.x * b.x) + a.z * b.z;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
static __forceinline void AbsStore_00125540(volatile float value, float *out)
{
    _ReadWriteBarrier();
    unsigned int bits = *(volatile unsigned int *)&value;
    *(volatile unsigned int *)out = bits & 0x7fffffff;
    _ReadWriteBarrier();
}
static __forceinline float Abs_00125540(volatile float f)
{
    volatile int i = *(volatile int *)&f & 0x7fffffff;
    return *(volatile float *)&i;
}

static __forceinline int InTri2D_00125540(float au, float av, float bu, float bv, float cu, float cv, float pu, float pv)
{
    float u1, u2;

    if (pv <= av && pv >= bv) {
        if (pv > cv) {
            u1 = (pv - av) * (bu - au) / (bv - av) + au;
            u2 = (pv - av) * (cu - au) / (cv - av) + au;
        } else {
            u1 = (pv - av) * (bu - au) / (bv - av) + au;
            u2 = (pv - bv) * (cu - bu) / (cv - bv) + bu;
        }
    } else if (pv <= bv && pv >= av) {
        if (pv <= cv) {
            u1 = (pv - av) * (bu - au) / (bv - av) + au;
            u2 = (pv - av) * (cu - au) / (cv - av) + au;
        } else {
            u1 = (pv - av) * (bu - au) / (bv - av) + au;
            u2 = (pv - bv) * (cu - bu) / (cv - bv) + bu;
        }
    } else if (pv <= cv && pv >= bv) {
        if (pv > av) {
            u1 = (pv - bv) * (cu - bu) / (cv - bv) + bu;
            u2 = (pv - av) * (cu - au) / (cv - av) + au;
        } else {
            u1 = (pv - av) * (bu - au) / (bv - av) + au;
            u2 = (pv - bv) * (cu - bu) / (cv - bv) + bu;
        }
    } else if (pv <= bv && pv >= cv) {
        if (pv <= av) {
            u1 = (pv - av) * (cu - au) / (cv - av) + au;
            u2 = (pv - bv) * (cu - bu) / (cv - bv) + bu;
        } else {
            u1 = (pv - av) * (bu - au) / (bv - av) + au;
            u2 = (pv - bv) * (cu - bu) / (cv - bv) + bu;
        }
    } else if (pv <= av && pv >= cv) {
        if (pv > bv) {
            u1 = (pv - av) * (bu - au) / (bv - av) + au;
            u2 = (pv - av) * (cu - au) / (cv - av) + au;
        } else {
            u1 = (pv - av) * (cu - au) / (cv - av) + au;
            u2 = (pv - bv) * (cu - bu) / (cv - bv) + bu;
        }
    } else if (pv <= cv && pv >= av) {
        if (pv <= bv) {
            u1 = (pv - av) * (bu - au) / (bv - av) + au;
            u2 = (pv - av) * (cu - au) / (cv - av) + au;
        } else {
            u1 = (pv - bv) * (cu - bu) / (cv - bv) + bu;
            u2 = (pv - av) * (cu - au) / (cv - av) + au;
        }
    } else {
        return 0;
    }
    return (pu <= u1 && pu >= u2) || (pu <= u2 && pu >= u1);
}

int func_00125540(unsigned short *tri, V4_00125540 dir, V4_00125540 org, float len, V4_00125540 *outHit, V4_00125540 *outNormal, float *outT)
{
    V4_00125540 n, e2, e1, a, b, c;
    V4_00125540 hit;
    float d, t;
    float ax, ay, az;
    V4_00125540 a2d, b2d, c2d, p2d;

    func_0011F0E0(&a, &b, &c, tri, D_002B92F4);
    e2 = Sub_00125540(b, a);
    e1 = Sub_00125540(c, a);
    AsmVec3Cross((float *)&n, (float *)&e2, (float *)&e1);
    func_0011EFA0((float *)&n, (float *)&n);
    d = Dot_00125540(dir, n);
    if (d >= 0.0f)
        return 0;
    if (len <= 0.0f)
        return 0;
    t = Dot_00125540(n, Sub_00125540(a, org)) / (d * len);
    if (!(t >= 0.0f))
        return 0;
    if (!(t <= 1.0f))
        return 0;
    hit = Add_00125540(org, Mul_00125540(Mul_00125540(dir, t), len));
    ax = AsmAbsF(n.x);
    ay = AsmAbsF(n.y);
    az = AsmAbsF(n.z);
    if (az > ax && az > ay) {
        a2d.x = a.x; a2d.y = a.y; b2d.x = b.x; b2d.y = b.y; c2d.x = c.x; c2d.y = c.y;
        p2d.x = hit.x; p2d.y = hit.y;
    } else if (ay > ax) {
        a2d.x = a.x; a2d.y = a.z; b2d.x = b.x; b2d.y = b.z; c2d.x = c.x; c2d.y = c.z;
        p2d.x = hit.x; p2d.y = hit.z;
    } else {
        a2d.x = a.y; a2d.y = a.z; b2d.x = b.y; b2d.y = b.z; c2d.x = c.y; c2d.y = c.z;
        p2d.x = hit.y; p2d.y = hit.z;
    }
    
    double u1, u2;

    if (p2d.y <= a2d.y && p2d.y >= b2d.y) {
        if (!(p2d.y > c2d.y)) {
            u1 = (p2d.y - a2d.y) * (b2d.x - a2d.x) / (b2d.y - a2d.y) + a2d.x;
            u2 = (p2d.y - b2d.y) * (c2d.x - b2d.x) / (c2d.y - b2d.y) + b2d.x;
        } else {
            u1 = (p2d.y - a2d.y) * (b2d.x - a2d.x) / (b2d.y - a2d.y) + a2d.x;
            u2 = (p2d.y - a2d.y) * (c2d.x - a2d.x) / (c2d.y - a2d.y) + a2d.x;
        }
    } else if (p2d.y <= b2d.y && p2d.y >= a2d.y) {
        if (p2d.y > c2d.y) {
            u1 = (p2d.y - a2d.y) * (b2d.x - a2d.x) / (b2d.y - a2d.y) + a2d.x;
            u2 = (p2d.y - b2d.y) * (c2d.x - b2d.x) / (c2d.y - b2d.y) + b2d.x;
        } else {
            u1 = (p2d.y - a2d.y) * (b2d.x - a2d.x) / (b2d.y - a2d.y) + a2d.x;
            u2 = (p2d.y - a2d.y) * (c2d.x - a2d.x) / (c2d.y - a2d.y) + a2d.x;
        }
    } else if (p2d.y <= c2d.y && p2d.y >= b2d.y) {
        if (!(p2d.y > a2d.y)) {
            u1 = (p2d.y - a2d.y) * (b2d.x - a2d.x) / (b2d.y - a2d.y) + a2d.x;
            u2 = (p2d.y - b2d.y) * (c2d.x - b2d.x) / (c2d.y - b2d.y) + b2d.x;
        } else {
            u1 = (p2d.y - b2d.y) * (c2d.x - b2d.x) / (c2d.y - b2d.y) + b2d.x;
            u2 = (p2d.y - a2d.y) * (c2d.x - a2d.x) / (c2d.y - a2d.y) + a2d.x;
        }
    } else if (p2d.y <= b2d.y && p2d.y >= c2d.y) {
        if (p2d.y > a2d.y) {
            u1 = (p2d.y - a2d.y) * (b2d.x - a2d.x) / (b2d.y - a2d.y) + a2d.x;
            u2 = (p2d.y - b2d.y) * (c2d.x - b2d.x) / (c2d.y - b2d.y) + b2d.x;
        } else {
            u1 = (p2d.y - a2d.y) * (c2d.x - a2d.x) / (c2d.y - a2d.y) + a2d.x;
            u2 = (p2d.y - b2d.y) * (c2d.x - b2d.x) / (c2d.y - b2d.y) + b2d.x;
        }
    } else if (p2d.y <= a2d.y && p2d.y >= c2d.y) {
        if (p2d.y > b2d.y) {
            u1 = (p2d.y - a2d.y) * (b2d.x - a2d.x) / (b2d.y - a2d.y) + a2d.x;
            u2 = (p2d.y - a2d.y) * (c2d.x - a2d.x) / (c2d.y - a2d.y) + a2d.x;
        } else {
            u1 = (p2d.y - a2d.y) * (c2d.x - a2d.x) / (c2d.y - a2d.y) + a2d.x;
            u2 = (p2d.y - b2d.y) * (c2d.x - b2d.x) / (c2d.y - b2d.y) + b2d.x;
        }
    } else if (p2d.y <= c2d.y && p2d.y >= a2d.y) {
        if (p2d.y > b2d.y) {
            u1 = (p2d.y - b2d.y) * (c2d.x - b2d.x) / (c2d.y - b2d.y) + b2d.x;
            u2 = (p2d.y - a2d.y) * (c2d.x - a2d.x) / (c2d.y - a2d.y) + a2d.x;
        } else {
            u1 = (p2d.y - a2d.y) * (b2d.x - a2d.x) / (b2d.y - a2d.y) + a2d.x;
            u2 = (p2d.y - a2d.y) * (c2d.x - a2d.x) / (c2d.y - a2d.y) + a2d.x;
        }
    } else {
        return 0;
    }
    if (!((p2d.x <= u1 && p2d.x >= u2) || (p2d.x <= u2 && p2d.x >= u1))) return 0;
    if (outT && (t < *outT || *outT < 0.0f)) {
        *outT = t;
        if (outHit)
            *outHit = hit;
        if (outNormal) {
            int mode;
            if (D_002B92F4[1] != 0 && (mode=D_002B9344) != 0) {
                V4_00125540 a2, b2, c2;
                func_0011F210(&a2, &b2, &c2, tri, D_002B92F4);
                if (mode == 1)
                    func_00123F20(outNormal, outHit, &n, &a, &b, &c, &a2, &b2, &c2);
                else
                    func_00124760(outNormal, outHit, &n, &a, &b, &c, &a2, &b2, &c2);
            } else {
                *outNormal = n;
            }
        }
    }
    return 1;
}
