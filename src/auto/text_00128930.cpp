/* 10 functions from 0x00128930 to 0x00129930, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
#include "asm_helpers.h"
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct C_00129900 {
    void func_00129900(void);
};

extern int D_002B92E4;
extern int D_002B92F4;
extern u32 D_002A3CD8;
extern u32 D_002A3CDC;
extern u32 D_002A3CE0;
extern u32 D_002A3CE4;
extern int D_00283F64;

/* vector initialised to (0, 0, 0, 1) */
struct S_00129050_Vec4 {
    float x, y, z, w;
    S_00129050_Vec4() {
        z = 0;
        y = 0;
        x = 0;
        w = 1.0f;
    }
    S_00129050_Vec4(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
    S_00129050_Vec4(float ax, float ay, float az) { x = ax; y = ay; z = az; w = 1.0f; }
    __forceinline S_00129050_Vec4 operator*(float scale) const {
        return S_00129050_Vec4(x * scale, y * scale, z * scale, 1.0f);
    }
    __forceinline void Scale(float scale) { x *= scale; y *= scale; z *= scale; }
    __forceinline void SetScaled(const S_00129050_Vec4 &a, float scale) { x = a.x * scale; y = a.y * scale; z = a.z * scale; }
    __forceinline S_00129050_Vec4 &operator*=(float scale) { x *= scale; y *= scale; z *= scale; return *this; }
    __forceinline float Dot(const S_00129050_Vec4 &b) const { return x * b.x + y * b.y + z * b.z; }
    S_00129050_Vec4 operator-(const S_00129050_Vec4 &b) const {
        return S_00129050_Vec4(x-b.x, y-b.y, z-b.z, 1.0f);
    }
};

struct S_00129050_Leaf32 {
    S_00129050_Vec4 v[2];
};

struct S_00129050_Leaf20 {
    int unk[5];
};

struct S_002B92E8 {
    void *nodes;
    S_00129050_Leaf32 *leaves;
};

struct S_002B9290 {
    void *nodes;
    S_00129050_Leaf20 *leaves;
};

extern S_002B92E8 *D_002B92E8;
extern S_002B9290 *D_002B9290;

struct S_001293F0_Vec3;
struct S_001293F0_Vec4 {
    float x, y, z, w;
    S_001293F0_Vec4() {}
    S_001293F0_Vec4(const S_001293F0_Vec3 &v);
    S_001293F0_Vec4(const float *v) { x = v[0]; y = v[1]; z = v[2]; w = 1.0f; }
};
int func_00122090(...);
static inline int BoxTestR_001293F0(const S_001293F0_Vec4 &hi, const S_001293F0_Vec4 &lo, int a0, int a3)
{
    return func_00122090(&lo, &hi, a0, a0 + 16, a3);
}
struct S_001293F0_Vec3 { float x, y, z; };
inline S_001293F0_Vec4::S_001293F0_Vec4(const S_001293F0_Vec3 &v) { x = v.x; y = v.y; z = v.z; w = 1.0f; }

/* tree node, 0x24 bytes, of D_002B92E8 / D_002B9290 ->nodes */
struct S_00129110_Node {
    float f0;
    float f4;
    unsigned short child0;
    unsigned short child1;
    float min[3];
    float max[3];
};

struct C_002B92A0 {
    void func_000264C0(int param_1);
};
extern C_002B92A0 D_002B92A0;
extern C_002B92A0 D_002B9300;

/* BoxCollisionObject (run-time type information), base class CollisionObject */
struct BoxCollisionObject {
    void *vtbl;
    char pad4[0x4C];
    int f50;
    char pad54[0x9C];
    u32 fF0, fF4, fF8, fFC;
    u32 f100, f104, f108, f10C;
    void func_00132EB0(int a0);
    BoxCollisionObject *func_00129840(int a0);
};


extern float D_002B9348;
extern float D_00275460;
extern int D_002B9344;

struct S_00128930_Leaf {
    char pad0[0xC];
    short sx;
    short sy;
    short sz;
};

struct S_00128930_Mat {
    float m[4][4];
};

struct S_00128930_HitFlags {
    unsigned char fl0 : 1;
    unsigned char fl1 : 1;
};

/* accumulator of ray hits, D_002B92EC */
struct S_00128930_Hit {
    S_00129050_Vec4 v0;
    S_00129050_Vec4 v1;
    S_00129050_Vec4 v2;
    S_00129050_Vec4 v3;
    char pad40[0x10];
    float minv[3];
    float padMin;
    float maxv[3];
    float padMax;
    S_00129050_Vec4 (*f70)[2];
    S_00129050_Vec4 *f74;
    S_00129050_Vec4 *f78;
    char pad7C[4];
    int count;
    int *f84;
    char pad88[4];
    float *f8C;
    short *f90;
    float t;
    union {
        struct {
            unsigned char fl0 : 1;
            unsigned char fl1 : 1;
        };
        unsigned char flags;
        S_00128930_HitFlags bits;
    };
};

extern S_00128930_Hit *D_002B92EC;

/* func_00129510: builds the collision tree of a triangle mesh */
void *func_001E8AA5(int n);
void *func_001E8A44(int n);
void func_001E8390(void *p);
extern float D_00283F50;

struct S_00129510_V4 {
    float x, y, z, w;
    S_00129510_V4() {}
    S_00129510_V4(float a,float b,float c,float d):x(a),y(b),z(c),w(d) {}
    __forceinline S_00129510_V4 operator+(const S_00129510_V4 &b) const {
        return S_00129510_V4(x+b.x,y+b.y,z+b.z,1.0f);
    }
    __forceinline S_00129510_V4 operator*(float s) const {
        return S_00129510_V4(x*s,y*s,z*s,1.0f);
    }
};

/* one triangle: vertex indices, plane normal, centroid, plane distance */
struct S_00129510_Tri {
    int i0, i1, i2;
    S_00129510_V4 normal;
    S_00129510_V4 center;
    int pad2C;
    float d;
};

struct S_00129510_Col {
    short r, g, b;
    S_00129510_Col *func_0001AF00(const void *v);
};

/* 0x14-byte leaf of the second table */
struct S_00129510_Leaf {
    short i0, i1, i2;
    short pad6;
    float d;
    S_00129510_Col col;
    short pad12;
};

struct S_00129510_V3z {
    float x, y, z;
    S_00129510_V3z() { z = 0; y = 0; x = 0; }
};

/* 0x24-byte tree node */
struct S_00129510_Node {
    float f0, f4;
    unsigned short child0, child1;
    S_00129510_V3z min;
    S_00129510_V3z max;
    static void *operator new[](unsigned int n) { return func_001E8A44(n); }
};

struct __declspec(align(16)) S_00129510_M44 {
    __m128 m[4];
};

void func_001619D0(S_00129510_V4 *a, S_00129510_V4 *b, S_00129510_V4 *c, S_00129510_V4 *out, float *d);
void func_0011AC30(S_00129510_M44 *out, S_00129510_M44 *in);
void func_0001C680(S_00129510_V4 *out, S_00129510_V4 v, S_00129510_M44 *m);
void func_00128630(S_00129510_Node *nodes, S_00129510_Tri *tris, int count, S_00129510_V4 *verts, int start, int *index);

static __forceinline void Transform_00129510(const S_00129510_M44 *m, S_00129510_V4 *src, S_00129510_V4 *dst)
{
    AsmTransformPoint((float *)dst, (float *)src, (const float *)m);
}

static inline void Identity_00129510(S_00129510_M44 *p)
{
    float *f;

    p->m[0] = _mm_setzero_ps();
    p->m[1] = _mm_setzero_ps();
    p->m[2] = _mm_setzero_ps();
    p->m[3] = _mm_setzero_ps();
    f = (float *)p;
    f[0] = 1.0f;
    f[5] = 1.0f;
    f[10] = 1.0f;
    f[15] = 1.0f;
}

static inline void Xform_00129510(S_00129510_V4 *out, const S_00129510_M44 *mat, const S_00129510_V4 *v)
{
    __m128 t = _mm_loadu_ps(&v->x);
    _mm_storeh_pi((__m64 *)&out->z, t);
    out->w = 1.0f;
    t = _mm_loadh_pi(t, (__m64 *)&out->z);
    __m128 r0 = _mm_mul_ps(mat->m[0], t);
    __m128 r1 = _mm_mul_ps(mat->m[1], t);
    __m128 r2 = _mm_mul_ps(mat->m[2], t);
    __m128 lo = _mm_unpacklo_ps(r0, r1);
    __m128 hi = _mm_unpackhi_ps(r0, r1);
    __m128 junk;
    junk = _mm_movehl_ps(junk, r2);
    lo = _mm_add_ps(lo, hi);
    r2 = _mm_add_ps(r2, junk);
    hi = _mm_movehl_ps(hi, lo);
    lo = _mm_movelh_ps(lo, r2);
    hi = _mm_shuffle_ps(hi, r2, 0x14);
    lo = _mm_add_ps(lo, hi);
    _mm_storeu_ps(&out->x, lo);
    out->w = 1.0f;
}

static __forceinline void Xform_00128930(S_00129050_Vec4 *out, const S_00128930_Mat *mat, const float *v)
{
    __m128 t = _mm_loadu_ps(v);
    _mm_storeh_pi((__m64 *)&out->z, t);
    out->w = 1.0f;
    t = _mm_loadh_pi(t, (__m64 *)&out->z);
    __m128 r0 = _mm_mul_ps(_mm_load_ps(mat->m[0]), t);
    __m128 r1 = _mm_mul_ps(_mm_load_ps(mat->m[1]), t);
    __m128 r2 = _mm_mul_ps(_mm_load_ps(mat->m[2]), t);
    __m128 lo = _mm_unpacklo_ps(r0, r1);
    __m128 hi = _mm_unpackhi_ps(r0, r1);
    __m128 junk;
    junk = _mm_movehl_ps(junk, r2);
    lo = _mm_add_ps(lo, hi);
    r2 = _mm_add_ps(r2, junk);
    hi = _mm_movehl_ps(hi, lo);
    lo = _mm_movelh_ps(lo, r2);
    hi = _mm_shuffle_ps(hi, r2, 0x14);
    lo = _mm_add_ps(lo, hi);
    _mm_storeu_ps(&out->x, lo);
    out->w = 1.0f;
}

static __forceinline float Sqrt_00128930(float x) { float r; _mm_store_ss(&r, _mm_sqrt_ss(_mm_load_ss(&x))); return r; }
static __forceinline float Min_00128930(float a, float b) { float r; _mm_store_ss(&r, _mm_min_ss(_mm_load_ss(&a), _mm_load_ss(&b))); return r; }
static __forceinline float Max_00128930(float a, float b) { float r; _mm_store_ss(&r, _mm_max_ss(_mm_load_ss(&a), _mm_load_ss(&b))); return r; }

__declspec(noinline) void func_00030AC0(void *out, void *v, void *m) { AsmTransformPoint((float *)out, (float *)v, (float *)m); }
extern "C" void * __cdecl memcpy(void *, const void *, unsigned int);
#pragma optimize("y", on)
/* slot of `id` in the hit's list; *found says whether it is there */
static __forceinline int Find_128930(S_00128930_Hit *h, short id, int *found)
{
    int i = 0;
    *found = 0;
    while (i < h->count && !*found) {
        if (h->f90[i] == id) *found = 1; else i++;
    }
    return i;
}
/* makes the segment the closest hit so far, but for its second flag */
#define SET_CLOSEST_00128930() \
    flags = h->bits; h->t = t; flags.fl0 = 0; h->bits = flags; \
    h->v0 = *(S_00129050_Vec4 *)seg; h->v1 = *(S_00129050_Vec4 *)(end); \
    h->v3 = hitB; h->v2 = hitA;
#define SAME_ARMS_00128930(cond) if (cond) { _ReadWriteBarrier(); } else { _ReadWriteBarrier(); }
/* The ray/triangle test and the two normal interpolators, as matched in text_00123F20.cpp, text_00124760.cpp and
   text_00125540.cpp. The original compiled func_00128930 in the same file as these: it knows that the hit point's
   address isn't kept by them (the normal's is), and orders its copies accordingly. */
extern float D_00275544;
void func_0011F0E0(S_00129050_Vec4 *a, S_00129050_Vec4 *b, S_00129050_Vec4 *c, void *indices, void **data);
void func_0011F210(S_00129050_Vec4 *a, S_00129050_Vec4 *b, S_00129050_Vec4 *c, void *indices, void **data);
static __forceinline S_00129050_Vec4 Add_00128930(const S_00129050_Vec4 &a, const S_00129050_Vec4 &b) { return S_00129050_Vec4(a.x + b.x, a.y + b.y, a.z + b.z, 1.0f); }
static __forceinline float Dot_00128930(const S_00129050_Vec4 &a, const S_00129050_Vec4 &b) { return (0, a.y * b.y + a.x * b.x) + a.z * b.z; }
/* a + (b - a) * t */
static __forceinline S_00129050_Vec4 Lerp_00128930(const S_00129050_Vec4 &a, const S_00129050_Vec4 &b, float t) { return Add_00128930(b * t, a * (1.0f - t)); }
/* the mean of two normals, reflected about n */
static __forceinline S_00129050_Vec4 Reflect_00128930(const S_00129050_Vec4 &n, const S_00129050_Vec4 &n0, const S_00129050_Vec4 &n1)
{
    S_00129050_Vec4 m = Add_00128930(n1, n0) * 0.5f;
    float d = Dot_00128930(m, n);
    d += d;
    return n * d - m;
}

__declspec(noinline) void func_00123F20(S_00129050_Vec4 *out, const S_00129050_Vec4 *p, const S_00129050_Vec4 *n, const S_00129050_Vec4 *a, const S_00129050_Vec4 *b, const S_00129050_Vec4 *c, const S_00129050_Vec4 *na, const S_00129050_Vec4 *nb, const S_00129050_Vec4 *nc)
{
    S_00129050_Vec4 nrm[2];
    S_00129050_Vec4 pos[2];
    const S_00129050_Vec4 *vtx[4];
    const S_00129050_Vec4 *vnm[4];
    int cnt = 0;
    int j;
    float t;

    if (AsmAbsF(n->x) > AsmAbsF(n->z)) {
        if (a->z != b->z && ((a->z <= p->z && b->z >= p->z) || (a->z >= p->z && b->z <= p->z))) {
            vtx[0] = a; vtx[1] = b; vnm[0] = na; vnm[1] = nb;
            cnt = 2;
        }
        if (b->z != c->z && ((b->z <= p->z && c->z >= p->z) || (b->z >= p->z && c->z <= p->z))) {
            vtx[cnt] = b; vtx[cnt + 1] = c; vnm[cnt] = nb; vnm[cnt + 1] = nc;
            cnt += 2;
        }
        if (c->z != a->z && ((c->z <= p->z && a->z >= p->z) || (c->z >= p->z && a->z <= p->z))) {
            vtx[cnt] = c; vtx[cnt + 1] = a; vnm[cnt] = nc; vnm[cnt + 1] = na;
        }
        for (j = 0; j < 2; j++) {
            t = (p->z - vtx[2 * j]->z) / (vtx[2 * j + 1]->z - vtx[2 * j]->z);
            pos[j] = Lerp_00128930(*vtx[2 * j], *vtx[2 * j + 1], t);
            nrm[j] = Lerp_00128930(*vnm[2 * j], *vnm[2 * j + 1], t);
        }
        if (AsmAbsF(n->y) > AsmAbsF(n->x))
            t = (p->x - pos[0].x) / (pos[1].x - pos[0].x);
        else
            t = (p->y - pos[0].y) / (pos[1].y - pos[0].y);
    } else {
        if (a->x != b->x && ((a->x <= p->x && b->x >= p->x) || (a->x >= p->x && b->x <= p->x))) {
            vtx[0] = a; vtx[1] = b; vnm[0] = na; vnm[1] = nb;
            cnt = 2;
        }
        if (b->x != c->x && ((b->x <= p->x && c->x >= p->x) || (b->x >= p->x && c->x <= p->x))) {
            vtx[cnt] = b; vtx[cnt + 1] = c; vnm[cnt] = nb; vnm[cnt + 1] = nc;
            cnt += 2;
        }
        if (c->x != a->x && ((c->x <= p->x && a->x >= p->x) || (c->x >= p->x && a->x <= p->x))) {
            vtx[cnt] = c; vtx[cnt + 1] = a; vnm[cnt] = nc; vnm[cnt + 1] = na;
        }
        for (j = 0; j < 2; j++) {
            t = (p->x - vtx[2 * j]->x) / (vtx[2 * j + 1]->x - vtx[2 * j]->x);
            pos[j] = Lerp_00128930(*vtx[2 * j], *vtx[2 * j + 1], t);
            nrm[j] = Lerp_00128930(*vnm[2 * j], *vnm[2 * j + 1], t);
        }
        if (AsmAbsF(n->y) > AsmAbsF(n->z))
            t = (p->z - pos[0].z) / (pos[1].z - pos[0].z);
        else
            t = (p->y - pos[0].y) / (pos[1].y - pos[0].y);
    }
    *out = Lerp_00128930(nrm[0], nrm[1], t);
    AsmVec3Normalize(&out->x, &out->x);
}

__declspec(noinline) void func_00124760(S_00129050_Vec4 *out, const S_00129050_Vec4 *p, const S_00129050_Vec4 *n, const S_00129050_Vec4 *a, const S_00129050_Vec4 *b, const S_00129050_Vec4 *c, const S_00129050_Vec4 *na, const S_00129050_Vec4 *nb, const S_00129050_Vec4 *nc)
{
    S_00129050_Vec4 nrm[2];
    S_00129050_Vec4 pos[2];
    const S_00129050_Vec4 *vtx[4];
    const S_00129050_Vec4 *vnm[4];
    int cnt = 0;
    int j;
    float t;

    if (AsmAbsF(n->x) > AsmAbsF(n->z)) {
        if ((a->z <= p->z && b->z > p->z) || (a->z >= p->z && b->z < p->z)) {
            vtx[0] = a; vtx[1] = b; vnm[0] = na; vnm[1] = nb;
            cnt = 2;
        }
        if ((b->z <= p->z && c->z > p->z) || (b->z >= p->z && c->z < p->z)) {
            vtx[cnt] = b; vtx[cnt + 1] = c; vnm[cnt] = nb; vnm[cnt + 1] = nc;
            cnt += 2;
        }
        if ((c->z <= p->z && a->z > p->z) || (c->z >= p->z && a->z < p->z)) {
            vtx[cnt] = c; vtx[cnt + 1] = a; vnm[cnt] = nc; vnm[cnt + 1] = na;
        }
        for (j = 0; j < 2; j++) {
            t = (p->z - vtx[2 * j]->z) / (vtx[2 * j + 1]->z - vtx[2 * j]->z);
            S_00129050_Vec4 r = Reflect_00128930(*n, *vnm[2 * j], *vnm[2 * j + 1]);
            pos[j] = Lerp_00128930(*vtx[2 * j], *vtx[2 * j + 1], t);
            nrm[j] = Add_00128930(Add_00128930(r * t, *vtx[2 * j + 1]), (*vtx[2 * j + 1] * t) * t);
        }
        if (AsmAbsF(n->y) > AsmAbsF(n->x))
            t = (p->x - pos[0].x) / (pos[1].x - pos[0].x);
        else
            t = (p->y - pos[0].y) / (pos[1].y - pos[0].y);
    } else {
        if ((a->x <= p->x && b->x > p->x) || (a->x >= p->x && b->x < p->x)) {
            vtx[0] = a; vtx[1] = b; vnm[0] = na; vnm[1] = nb;
            cnt = 2;
        }
        if ((b->x <= p->x && c->x > p->x) || (b->x >= p->x && c->x < p->x)) {
            vtx[cnt] = b; vtx[cnt + 1] = c; vnm[cnt] = nb; vnm[cnt + 1] = nc;
            cnt += 2;
        }
        if ((c->x <= p->x && a->x > p->x) || (c->x >= p->x && a->x < p->x)) {
            vtx[cnt] = c; vtx[cnt + 1] = a; vnm[cnt] = nc; vnm[cnt + 1] = na;
        }
        for (j = 0; j < 2; j++) {
            t = (p->x - vtx[2 * j]->x) / (vtx[2 * j + 1]->x - vtx[2 * j]->x);
            S_00129050_Vec4 r = Reflect_00128930(*n, *vnm[2 * j], *vnm[2 * j + 1]);
            pos[j] = Lerp_00128930(*vtx[2 * j], *vtx[2 * j + 1], t);
            nrm[j] = Add_00128930(Add_00128930(r * t, *vtx[2 * j + 1]), (*vtx[2 * j + 1] * t) * t);
        }
        if (AsmAbsF(n->y) > AsmAbsF(n->z))
            t = (p->z - pos[0].z) / (pos[1].z - pos[0].z);
        else
            t = (p->y - pos[0].y) / (pos[1].y - pos[0].y);
    }
    S_00129050_Vec4 r = Reflect_00128930(*n, nrm[0], nrm[1]);
    *out = Add_00128930(Add_00128930(r * t, nrm[0]), (nrm[1] * t) * t);
    AsmVec3Normalize(&out->x, &out->x);
}

/* where the line at height v crosses the edge a-b */
static __forceinline double EdgeX_00128930(const float *a, const float *b, float v) { return (v - a[1]) * (b[0] - a[0]) / (b[1] - a[1]) + a[0]; }

__declspec(noinline) int func_00125540(S_00128930_Leaf *tri, S_00129050_Vec4 dir, S_00129050_Vec4 org, float len, S_00129050_Vec4 *outHit, S_00129050_Vec4 *outNormal, float *outT)
{
    S_00129050_Vec4 n, e2, e1, a, b, c;
    S_00129050_Vec4 hit;
    float d, t;
    float ax, ay, az;
    float a2d[2], b2d[2], c2d[2], p2d[2];
    double u1, u2;

    func_0011F0E0(&a, &b, &c, tri, (void **)D_002B92F4);
    e2 = b - a;
    e1 = c - a;
    AsmVec3Cross(&n.x, &e2.x, &e1.x);
    AsmVec3Normalize(&n.x, &n.x);
    d = Dot_00128930(dir, n);
    if (d >= 0.0f)
        return 0;
    if (len <= 0.0f)
        return 0;
    t = Dot_00128930(n, a - org) / (d * len);
    if (!(t >= 0.0f))
        return 0;
    if (!(t <= 1.0f))
        return 0;
    hit = Add_00128930(org, (dir * t) * len);
    ax = AsmAbsF(n.x);
    ay = AsmAbsF(n.y);
    az = AsmAbsF(n.z);
    if (az > ax && az > ay) {
        a2d[0] = a.x; a2d[1] = a.y; b2d[0] = b.x; b2d[1] = b.y; c2d[0] = c.x; c2d[1] = c.y;
        p2d[0] = hit.x; p2d[1] = hit.y;
    } else if (ay > ax) {
        a2d[0] = a.x; a2d[1] = a.z; b2d[0] = b.x; b2d[1] = b.z; c2d[0] = c.x; c2d[1] = c.z;
        p2d[0] = hit.x; p2d[1] = hit.z;
    } else {
        a2d[0] = a.y; a2d[1] = a.z; b2d[0] = b.y; b2d[1] = b.z; c2d[0] = c.y; c2d[1] = c.z;
        p2d[0] = hit.y; p2d[1] = hit.z;
    }
    if (p2d[1] <= a2d[1] && p2d[1] >= b2d[1]) {
        u1 = EdgeX_00128930(a2d, b2d, p2d[1]);
        u2 = p2d[1] > c2d[1] ? EdgeX_00128930(a2d, c2d, p2d[1]) : EdgeX_00128930(b2d, c2d, p2d[1]);
    } else if (p2d[1] <= b2d[1] && p2d[1] >= a2d[1]) {
        u1 = EdgeX_00128930(a2d, b2d, p2d[1]);
        u2 = p2d[1] > c2d[1] ? EdgeX_00128930(b2d, c2d, p2d[1]) : EdgeX_00128930(a2d, c2d, p2d[1]);
    } else if (p2d[1] <= c2d[1] && p2d[1] >= b2d[1]) {
        u1 = EdgeX_00128930(b2d, c2d, p2d[1]);
        u2 = p2d[1] > a2d[1] ? EdgeX_00128930(a2d, c2d, p2d[1]) : EdgeX_00128930(a2d, b2d, p2d[1]);
    } else if (p2d[1] <= b2d[1] && p2d[1] >= c2d[1]) {
        u1 = EdgeX_00128930(b2d, c2d, p2d[1]);
        u2 = p2d[1] > a2d[1] ? EdgeX_00128930(a2d, b2d, p2d[1]) : EdgeX_00128930(a2d, c2d, p2d[1]);
    } else if (p2d[1] <= a2d[1] && p2d[1] >= c2d[1]) {
        u1 = EdgeX_00128930(a2d, c2d, p2d[1]);
        u2 = p2d[1] > b2d[1] ? EdgeX_00128930(a2d, b2d, p2d[1]) : EdgeX_00128930(b2d, c2d, p2d[1]);
    } else if (p2d[1] <= c2d[1] && p2d[1] >= a2d[1]) {
        u1 = EdgeX_00128930(a2d, c2d, p2d[1]);
        u2 = p2d[1] > b2d[1] ? EdgeX_00128930(b2d, c2d, p2d[1]) : EdgeX_00128930(a2d, b2d, p2d[1]);
    } else {
        return 0;
    }
    if (!((p2d[0] <= u1 && p2d[0] >= u2) || (p2d[0] <= u2 && p2d[0] >= u1))) return 0;
    if (outT && (t < *outT || *outT < 0.0f)) {
        *outT = t;
        if (outHit)
            *outHit = hit;
        if (outNormal) {
            int mode;
            if (((void **)D_002B92F4)[1] != 0 && (mode = D_002B9344) != 0) {
                S_00129050_Vec4 a2, b2, c2;
                func_0011F210(&a2, &b2, &c2, tri, (void **)D_002B92F4);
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
int func_00128930(S_00128930_Leaf *leaf, float *seg, short id, S_00128930_Mat *mat)
{
    int func_00125540(S_00128930_Leaf *l, S_00129050_Vec4 dir, S_00129050_Vec4 org, float len, S_00129050_Vec4 *b, S_00129050_Vec4 *a, float *t);
    S_00129050_Vec4 hitB;
    S_00129050_Vec4 hitA;
    S_00129050_Vec4 q[2];
    S_001293F0_Vec4 s;
    S_00128930_Hit *h;
    float t, len, inv;
    double k;
    int i; int found; int last;
    s.x = (float)leaf->sx * D_002B9348;
    s.y = (float)leaf->sy * D_002B9348;
    s.z = (float)leaf->sz * D_002B9348;
    h = D_002B92EC;
    AsmTransformPoint(&q[0].x, seg, (float *)mat);
    float *end = seg + 4;
    func_00030AC0(&q[1], end, mat);
    S_00129050_Vec4 d(q[1].x-q[0].x, q[1].y-q[0].y, q[1].z-q[0].z, 1.0f);
    t = -1.0f;
    S_00129050_Vec4 dir = d;
    S_00129050_Vec4 &dn = dir;
    len = AsmSqrtF(d.x * d.x + d.y * d.y + d.z * d.z);
    inv = D_00275460 / len;
    dir.x *= inv; dn.y *= inv; dn.z *= inv;
    if (func_00125540(leaf, dn, q[0], len, &hitB, &hitA, &t)) {
    if (h == 0) return 1;
    if (h->f70 != 0) {
        S_00128930_HitFlags flags;
        i = 0; found = 0;
        last = h->count;
        if (last > 0) {
            do {
                if (found != 0) break;
                if (h->f90[i] == id) found = 1; else i++;
                SAME_ARMS_00128930(last > 0) SAME_ARMS_00128930(last > 1)
            } while (i < h->count);
        }
        if (found) {
            if (t < h->f8C[i]) {
                double time = t; h->f84[i] = 0; h->f8C[i] = time; h->f78[i] = hitB; h->f74[i] = hitA;
            }
        } else {
            h->f84[last] = 0;
            h->f8C[h->count] = t;
            h->f90[h->count] = id;
            h->f70[h->count][0] = *(S_00129050_Vec4 *)seg;
            h->f70[h->count][1] = *(S_00129050_Vec4 *)(end);
            h->f78[h->count] = hitB;
            h->f74[h->count] = hitA;
            h->count++;
            dn = S_00129050_Vec4(dir.x * len, dn.y * len, dn.z * len, 1.0f) * (1.0f - t);
            k = (0, dn.y * s.y + dir.x * s.x) + dn.z * s.z;
            { double x = s.x * k; double y = s.y * k; double z = s.z * k;
            dn = S_00129050_Vec4(x, y, z, 1.0f); }
            h->minv[0] = AsmMinF(dir.x, h->minv[0]);
            h->minv[1] = AsmMinF(dn.y, h->minv[1]);
            h->minv[2] = AsmMinF(dn.z, h->minv[2]);
            h->maxv[0] = AsmMaxF(dir.x, h->maxv[0]);
            h->maxv[1] = AsmMaxF(dn.y, h->maxv[1]);
            h->maxv[2] = AsmMaxF(dn.z, h->maxv[2]);
        }
        if (t <= h->t) {
            flags = h->bits; h->t = t; flags.fl0 = 0; h->bits = flags;
            if ((int)end > 0) { h->v0 = *(S_00129050_Vec4 *)seg; h->v1 = *(S_00129050_Vec4 *)(end); } else if ((int)end > 1) { h->v0 = *(S_00129050_Vec4 *)seg; h->v1 = *(S_00129050_Vec4 *)(end); } else { h->v0 = *(S_00129050_Vec4 *)seg; h->v1 = *(S_00129050_Vec4 *)(end); }
            h->v3 = hitB; h->v2 = hitA;
            flags.fl1 = (*(int *)(D_002B92F4 + 4) != 0 && D_002B9344 != 0);
            h->bits = flags;
        }
    } else {
        if (t < h->t) {
            h->t = t; h->v2 = hitA;
            h->fl1 = (*(int *)(D_002B92F4 + 4) != 0 && D_002B9344 != 0);
        }
    }
    return 1;
    }
    return 0;
}
#pragma optimize("y", off)
int func_00129050(unsigned int a0, unsigned int a1)
{
    int func_00128930(...);

    switch (D_002B92E4) {
    case 1: {
        S_00129050_Leaf20 *leaf = &D_002B9290->leaves[a1 & 0x7fff];
        S_00129050_Vec4 local[2];
        S_00129050_Leaf32 *src = &D_002B92E8->leaves[a0 & 0x7fff];
        local[0] = src->v[0];
        local[1] = src->v[1];
        return func_00128930(leaf, local, a0, &D_002B9300);
    }
    }
    return 0;
}

extern "C" int func_00122400(float *pa, float *pb, float *pos, float f, float radius, void *m);
int func_001236A0(unsigned short a0, unsigned short a1);
/* each node's box against the other's bounding sphere */
static __forceinline int NodeTestR_00129110(const S_001293F0_Vec4 &bMax, const S_001293F0_Vec4 &bMin, const S_001293F0_Vec4 &aMax, const S_001293F0_Vec4 &aMin,
                                     const S_00129110_Node *na, const S_00129110_Node *nb)
{
    return func_00122400((float *)&aMin, (float *)&aMax, (float *)&bMin, nb->f4, nb->f4 * nb->f4, &D_002B92A0) &&
           func_00122400((float *)&bMin, (float *)&bMax, (float *)&aMin, na->f4, na->f4 * na->f4, &D_002B9300);
}
static __forceinline int BoxNodeTestR_00129110(const S_001293F0_Vec4 &aMax, const S_001293F0_Vec4 &aMin, S_001293F0_Vec4 &bMin,
                                               const S_00129110_Node *na, const S_00129110_Node *nb)
{
    bMin.x = nb->min[0];
    bMin.y = nb->min[1];
    bMin.z = nb->min[2];
    bMin.w = 1.0f;
    return NodeTestR_00129110(S_001293F0_Vec4(*(S_001293F0_Vec3 *)nb->max), bMin, aMax, aMin, na, nb);
}
#pragma optimize("a", on)
int func_00129110(unsigned short a0, unsigned short a1)
{
    unsigned int aLeaf = a0 & 0x8000;
    unsigned int bLeaf = a1 & 0x8000;
    S_00129110_Node *na;
    S_00129110_Node *nb;
    int r;

    if (aLeaf) {
        if (bLeaf) {
            return ((int (*)(unsigned short, unsigned short))func_00129050)(a0, a1);
        }
    } else if (!bLeaf) {
        na = &((S_00129110_Node *)D_002B92E8->nodes)[a0];
        nb = &((S_00129110_Node *)D_002B9290->nodes)[a1];
        S_001293F0_Vec4 aMin(*(S_001293F0_Vec3 *)na->min);
        S_001293F0_Vec4 bMin;
        if (BoxNodeTestR_00129110(S_001293F0_Vec4(*(S_001293F0_Vec3 *)na->max), aMin, bMin, na, nb)) {
            r = 0;
            if (na->f0 > nb->f0) {
                if (func_00129110(na->child0, a1)) {
                    r = 1;
                }
                if (func_00129110(na->child1, a1)) {
                    r = 1;
                }
            } else {
                if (func_00129110(a0, nb->child0)) {
                    r = 1;
                }
                if (func_00129110(a0, nb->child1)) {
                    r = 1;
                }
            }
            return r;
        }
        return 0;
    }
    if (func_001236A0(a0, a1)) {
        int hit;
        if (aLeaf) {
            hit = 0;
            nb = &((S_00129110_Node *)D_002B9290->nodes)[a1];
            if (func_00129110(a0, nb->child0)) {
                hit = 1;
            }
            if (func_00129110(a0, nb->child1)) {
                hit = 1;
            }
        } else {
            hit = 0;
            na = &((S_00129110_Node *)D_002B92E8->nodes)[a0];
            if (func_00129110(na->child0, a1)) {
                hit = 1;
            }
            if (func_00129110(na->child1, a1)) {
                hit = 1;
            }
        }
        return hit;
    }
    return 0;
}
#pragma optimize("", on)

#pragma optimize("y", on)

#pragma optimize("y", off)
void func_00129350(int a0, int a1, S_002B92E8 *a2, S_002B9290 *a3, int a4, int a5, int a6, int a7)
{
    int func_0011AC30(...);
    int func_0011ACC0(...);
    int func_00129110(...);
    D_002B92F4 = a7;
    D_002B92E4 = a6;
    D_002B92A0.func_000264C0(a4);
    func_0011AC30(&D_002B92A0, &D_002B92A0);
    func_0011ACC0(&D_002B92A0, a5, &D_002B92A0);
    D_002B9300.func_000264C0(a5);
    func_0011AC30(&D_002B9300, &D_002B9300);
    func_0011ACC0(&D_002B9300, a4, &D_002B9300);
    D_002B92E8 = a2;
    D_002B9290 = a3;
    func_00129110(a0, a1);
}

#pragma optimize("y", on)
int func_001293F0(int a0, unsigned short a1, S_002B92E8 *a2, int a3)
{
    int func_00128930(...);
    if (a1 & 0x8000) {
        S_00129050_Leaf20 *leaf = &((S_002B9290 *)a2)->leaves[a1 & 0x7fff];
        return func_00128930(leaf, a0, 0, a3);
    }
    S_00129110_Node *node = &((S_00129110_Node *)a2->nodes)[a1];
    if (BoxTestR_001293F0(S_001293F0_Vec4(*(S_001293F0_Vec3 *)node->max), S_001293F0_Vec4(*(S_001293F0_Vec3 *)node->min), a0, a3)) {
        int r = func_001293F0(a0, node->child0, a2, a3);
        int r2 = func_001293F0(a0, node->child1, a2, a3);
        return r2 ? 1 : r;
    }
    return 0;
}

void func_001294E0(int a0, int a1, int a2, int a3, int a4) {
    extern int D_002B92F4;
    int func_001293F0(...);
    D_002B92F4 = a4;
    func_001293F0(a0, a1, a2, a3);
}

#pragma optimize("a", on)
void func_00129510(S_00129510_Node **a0, S_00129510_Leaf **a1, S_00129510_M44 *m, S_00129510_V4 *verts, int *tris, int ntri, int nverts)
{
    S_00129510_Tri *t;
    S_00129510_M44 inv;
    S_00129510_Node *nodes;
    int idx;
    int i;
    t = (S_00129510_Tri *)func_001E8AA5(ntri * 0x34);
    for (i = 0; i < ntri; i++) {
        t[i].i0 = tris[i * 3];
        t[i].i1 = tris[i * 3 + 1];
        t[i].i2 = tris[i * 3 + 2];
        func_001619D0(&verts[tris[i * 3]], &verts[tris[i * 3 + 1]], &verts[tris[i * 3 + 2]], &t[i].normal, &t[i].d);
    }
    AsmIdentityMatrix(m);
    func_0011AC30(&(inv = *m), &inv);
    for(i=0;i<nverts;++i) {
        AsmTransformPoint((float *)(verts+i), (float *)(verts+i), (const float *)&inv);
    }
    for (i = 0; i < ntri; i++) {
        func_0001C680(&t[i].normal, t[i].normal, &inv);
        S_00129510_V4 &v1 = verts[t[i].i1], &v0 = verts[t[i].i0];
        double x = v1.x;
        S_00129510_V4 sum(x + v0.x, v0.y + v1.y, v0.z + v1.z, 1.0f);
        t[i].center = (sum + verts[t[i].i2]) * 0.33333334f;
    }
    nodes = new S_00129510_Node[ntri];
    *a0 = nodes;
    *a1 = (S_00129510_Leaf *)func_001E8A44(ntri * 0x14);
    idx = 0;
    func_00128630(*a0, t, ntri, verts, 0, &idx);
    for (i = 0; i < ntri; i++) {
        (*a1)[i].i0 = (short)t[i].i0;
        (*a1)[i].i1 = (short)t[i].i1;
        (*a1)[i].i2 = (short)t[i].i2;
        (*a1)[i].d = t[i].d;
        S_00129510_Col c;
        (*a1)[i].col = *c.func_0001AF00(&t[i].normal);
    }
    func_001E8390(t);
}
#pragma optimize("", on)
BoxCollisionObject *BoxCollisionObject::func_00129840(int a0)
{
    u32 *p;

    func_00132EB0(a0);
    vtbl = (void *)&D_00283F64;
    p = &fF0;
    p[2] = 0;
    p[1] = 0;
    p[0] = 0;
    p[3] = 0x3f800000;
    p = &f100;
    p[2] = 0;
    p[1] = 0;
    p[0] = 0;
    p[3] = 0x3f800000;
    fF0 = D_002A3CD8;
    fF4 = D_002A3CDC;
    fF8 = D_002A3CE0;
    fFC = D_002A3CE4;
    f100 = D_002A3CD8;
    f104 = D_002A3CDC;
    f108 = D_002A3CE0;
    f10C = D_002A3CE4;
    f50 = 6;
    return this;
}

void C_00129900::func_00129900(void)
{
  int func_001E891B(...);
  int in_ECX = (int)this;
  
  if (*(int *)(in_ECX + 0x54) != 0) {
    func_001E891B(*(int *)(in_ECX + 0x54));
    *(undefined4 *)(in_ECX + 0x54) = 0;
  }
  return;
}

void func_00129920(void) {
    int func_00133020(...);
    func_00133020();
}
