/* 4 functions from 0x0019DEF0 to 0x0019EEC0, found by Ghidra. */
#include "common.h"
#include <string.h>
#include <xmmintrin.h>
#include "asm_helpers.h"

struct V4_0019DEF0 {
    float x, y, z, w;
    V4_0019DEF0() { x = y = z = 0.0f; w = 1.0f; }
    V4_0019DEF0(float ax, float ay, float az, float aw = 1.0f) { x = ax; y = ay; z = az; w = aw; }
    V4_0019DEF0(const float *p) { x=p[0]; y=p[1]; z=p[2]; w=1.0f; }
    V4_0019DEF0 operator+(const V4_0019DEF0 &b) const { return V4_0019DEF0(x+b.x, y+b.y, z+b.z); }
    V4_0019DEF0 operator-(const V4_0019DEF0 &b) const { return V4_0019DEF0(x-b.x, y-b.y, z-b.z); }
    V4_0019DEF0 operator*(float s) const { return V4_0019DEF0(x*s, y*s, z*s); }
};

struct __declspec(align(16)) M_0019DEF0 { __m128 m[4]; __forceinline void Assign(const M_0019DEF0 &v) { AsmCopyMatrix(this, &v); } };

static __forceinline void Xform_0019DEF0(V4_0019DEF0 * volatile out, const V4_0019DEF0 * volatile v, const M_0019DEF0 * volatile mat)
{
    const V4_0019DEF0 *pv = v;
    const M_0019DEF0 *pm = mat;
    V4_0019DEF0 *po = out;
    __m128 t = _mm_loadu_ps(&pv->x);
    __m128 r0 = pm->m[0];
    _mm_storeh_pi((__m64 *)&po->z, t);
    __m128 r1 = pm->m[1];
    po->w = 1.0f;
    __m128 r2 = pm->m[2];
    t = _mm_loadh_pi(t, (__m64 *)&po->z);
    r0 = _mm_mul_ps(r0, t);
    r1 = _mm_mul_ps(r1, t);
    r2 = _mm_mul_ps(r2, t);
    __m128 hi = r0;
    r0 = _mm_unpacklo_ps(r0, r1);
    hi = _mm_unpackhi_ps(hi, r1);
    __m128 junk;
    junk = _mm_movehl_ps(junk, r2);
    r0 = _mm_add_ps(r0, hi);
    r2 = _mm_add_ps(r2, junk);
    hi = _mm_movehl_ps(hi, r0);
    r0 = _mm_movelh_ps(r0, r2);
    hi = _mm_shuffle_ps(hi, r2, 0x14);
    r0 = _mm_add_ps(r0, hi);
    _mm_storeu_ps(&po->x, r0);
    po->w = 1.0f;
}

static __forceinline void Copy_0019DEF0(M_0019DEF0 * volatile dst, const M_0019DEF0 * volatile src)
{
    const M_0019DEF0 *s = src;
    M_0019DEF0 *d = dst;
    __m128 r0 = s->m[0], r1 = s->m[1], r2 = s->m[2], r3 = s->m[3];
    d->m[0] = r0; d->m[1] = r1; d->m[2] = r2; d->m[3] = r3;
}

static __forceinline float Abs_0019DEF0(float f) { return AsmAbsF(f); }
static __forceinline float AbsBits_0019DEF0(volatile int bits)
{
    volatile int result = bits & 0x7fffffff;
    return *(float *)&result;
}

struct Bone_0019DEF0 {
    float pad0[3];
    V4_0019DEF0 *pad;
};
struct Shape_0019DEF0 { char pad0[0xc]; float cx, cy, cz; float ex, ey, ez; };
struct Obj_0019DEF0 { char pad0[0xb0]; M_0019DEF0 xf; char padF0[0xd4]; Shape_0019DEF0 *f1c4; };

struct C_0019DEF0 {
    char pad0[0xa8];
    V4_0019DEF0 center;
    V4_0019DEF0 extent;
    V4_0019DEF0 oldCenter;
    V4_0019DEF0 oldExtent;
    char padE8[0x48];
    M_0019DEF0 xf;
    char pad170[0x20];
    int count;
    int *active;
    int *f198;
    void *f19c;
    Obj_0019DEF0 **objs;
    void func_0019DEF0(void);
};

void func_0011AC30(M_0019DEF0 *out, M_0019DEF0 *in);
void func_0001C680(V4_0019DEF0 *out, V4_0019DEF0 v, M_0019DEF0 *m);
extern float D_002755E8;
V4_0019DEF0 func_0019D9A0(V4_0019DEF0 *a, V4_0019DEF0 *b);
V4_0019DEF0 func_0019DA10(V4_0019DEF0 *a, V4_0019DEF0 *b);
static __forceinline V4_0019DEF0 *TempPtr_0019DEF0(const V4_0019DEF0 &v) { return (V4_0019DEF0 *)&v; }
__declspec(noinline) void func_0001C680(V4_0019DEF0 &out, V4_0019DEF0 v, const M_0019DEF0 &m)
{
    const float *f = (const float *)&m;
    V4_0019DEF0 r;
    r.x = v.y * f[1] + v.z * f[2] + v.x * f[0];
    r.y = v.y * f[5] + v.z * f[6] + v.x * f[4];
    r.z = v.y * f[9] + v.z * f[10] + v.x * f[8];
    r.w = 1.0f;
    out = r;
}
__declspec(noinline) V4_0019DEF0 func_0019D9A0(const V4_0019DEF0 &a, const V4_0019DEF0 &b)
{
    float z = a.z < b.z ? a.z : b.z;
    float y = a.y < b.y ? a.y : b.y;
    float x = a.x < b.x ? a.x : b.x;
    return V4_0019DEF0(x, y, z);
}
__declspec(noinline) V4_0019DEF0 func_0019DA10(const V4_0019DEF0 &a, const V4_0019DEF0 &b)
{
    float z = a.z > b.z ? a.z : b.z;
    float y = a.y > b.y ? a.y : b.y;
    float x = a.x > b.x ? a.x : b.x;
    return V4_0019DEF0(x, y, z);
}

struct S_0019EB10_Node {
    char pad0[0x170];
    S_0019EB10_Node *f170;
    int func_00198270(void);
    void func_001982A0(int *count, S_0019EB10_Node **list);
};

struct S_0019EB10_Loader {
    void func_0013C8A0(int h, void *buf, int size, int count);
};

struct S_0019EB10_Vec3 {
    int x, y, z;
};

struct S_0019EB10_Mat {
    char pad0[0x40];
    void func_000264C0(void *src);
};

struct S_0019EB10_Obj {
    char pad0[0xf0];
    S_0019EB10_Mat fF0;
    char pad130[0x80];
    S_0019EB10_Vec3 f1b0;
    short f1bc;
    char pad1be[2];
    S_0019EB10_Node *f1c0;
    int f1c4;
    int f1c8;
    short f1cc;
    short f1ce;
    char pad1d0[4];
    int f1d4;
    S_0019EB10_Obj *func_0019B700(int a);
    void func_0019CCE0(int h);
};

struct S_0019EB10_Sub {
    char pad0[8];
    int f8;
    int *fC;
    int *f10;
    int *f14;
    int *f18;
    S_0019EB10_Vec3 *f1c;
    S_0019EB10_Mat *f20;
    int *f24;
    short *f28;
    int f2c;
};

struct C_0019EB10 {
    char pad0[0x190];
    int f190;
    int *f194;
    int *f198;
    S_0019EB10_Node *f19c;
    S_0019EB10_Obj **f1a0;
    S_0019EB10_Sub *f1a4;
    void func_0019EB10(int h);
    void func_0019ECB0(S_0019EB10_Node *root, S_0019EB10_Sub *d);
};

struct SoultreeHierarchyCollisionObject {
    char pad0[0xa8];
    V4_0019DEF0 center;
    V4_0019DEF0 extent;
    char padC8[0x68];
    M_0019DEF0 xf;
    void func_0019E860(float *m, float *ext);
};

struct V4_0019E860 {
    float x, y, z, w;
    V4_0019E860() { x = y = z = 0.0f; w = 1.0f; }
    V4_0019E860(float ax, double ay, double az, float aw) { x = ax; z = (float)az; y = (float)ay; w = aw; }
    void Set(float ax, double ay, double az, float aw) { x=ax; z=(float)az; y=(float)ay; w=aw; }
    void SetZ(float ax, float ay, double az, float aw) { x=ax; z=(float)az; y=ay; w=aw; }
};

static inline float fabs_0019E860(float f)
{
    int i = *(int *)&f & 0x7fffffff;
    return *(float *)&i;
}

extern S_0019EB10_Loader *D_002BEAAC;
void *func_001E8A44(int size);
void *func_001E8AA5(int size);
void func_001E891B(void *p);

static inline S_0019EB10_Node **alloc_node_list_0019ECB0(int bytes)
{
    return (S_0019EB10_Node **)func_001E8A44(bytes);
}

void func_00030AC0(float *out, float *v, float *m);
void func_0001C680(V4_0019E860 *out, V4_0019E860 v, float *m);
void C_0019DEF0::func_0019DEF0(void)
{
    oldCenter = center;
    oldExtent = extent;
    M_0019DEF0 inv;
    AsmCopyMatrix(&inv, &xf);
    func_0011AC30(&inv, &inv);
    int initialCount = count;
    V4_0019DEF0 vmin, vmax;
    int i = 0;
    if (i < initialCount) do {
        if (active[i] != 0) {
        Obj_0019DEF0 *o = objs[i];
        V4_0019DEF0 axes[3];
        float *e = &o->f1c4->ex;
        V4_0019DEF0 shapeExtent(e);
        float ex = shapeExtent.x, ey = shapeExtent.y, ez = shapeExtent.z;
        V4_0019DEF0 a(ex, 0.0f, 0.0f, 1.0f);
        axes[0] = a;
        axes[1] = V4_0019DEF0(0.0f, ey, 0.0f, 1.0f);
        axes[2] = V4_0019DEF0(0.0f, 0.0f, ez, 1.0f);
        func_0001C680(axes[0], a, o->xf);
        func_0001C680(axes[0], axes[0], inv);
        func_0001C680(axes[1], axes[1], o->xf);
        func_0001C680(axes[1], axes[1], inv);
        func_0001C680(axes[2], axes[2], o->xf);
        func_0001C680(axes[2], axes[2], inv);
        V4_0019DEF0 ext;
        ext.x = AsmAbsF(axes[0].x) + AsmAbsF(axes[1].x) + AsmAbsF(axes[2].x);
        ext.y = AsmAbsF(axes[0].y) + AsmAbsF(axes[1].y) + AsmAbsF(axes[2].y);
        ext.z = AsmAbsF(axes[0].z) + AsmAbsF(axes[1].z) + AsmAbsF(axes[2].z);
        V4_0019DEF0 p;
        float *cp = &o->f1c4->cx;
        V4_0019DEF0 c(cp);
        AsmTransformPoint(&p.x, &c.x, (float *)&o->xf);
        AsmTransformPoint(&p.x, &p.x, (float *)&inv);
        if (i != 0) {
            vmin = func_0019D9A0(vmin, p - ext);
            vmax = func_0019DA10(vmax, p + ext);
        } else {
            vmin = p - ext;
            vmax = p + ext;
        }
        }
    } while (++i < count);
    center = (vmax + vmin) * 0.5f;
    extent = (vmax - vmin) * 0.5f;
}

void SoultreeHierarchyCollisionObject::func_0019E860(float *m, float *ext)
{
    V4_0019DEF0 v[3];
    v[0] = V4_0019DEF0(extent.x, 0.0f, 0.0f, 1.0f);
    v[1] = V4_0019DEF0(0.0f, extent.y, 0.0f, 1.0f);
    v[2] = V4_0019DEF0(0.0f, 0.0f, extent.z, 1.0f);
    func_00030AC0(m, &center.x, (float *)&xf);
    func_0001C680(v[0], v[0], xf);
    func_0001C680(v[1], v[1], xf);
    func_0001C680(v[2], v[2], xf);
    ext[0] = AsmAbsF(v[0].x) + AsmAbsF(v[1].x) + AsmAbsF(v[2].x);
    ext[1] = AsmAbsF(v[0].y) + AsmAbsF(v[1].y) + AsmAbsF(v[2].y);
    ext[2] = AsmAbsF(v[0].z) + AsmAbsF(v[1].z) + AsmAbsF(v[2].z);
}

struct NodeList_0019EB10 {
    S_0019EB10_Node **list;
    int count, dummy;
    NodeList_0019EB10(S_0019EB10_Node *root) {
        list = (S_0019EB10_Node **)func_001E8A44(root->func_00198270() * 4);
        list[0] = root;
        count = 1;
        root->func_001982A0(&count, list);
    }
};

void C_0019EB10::func_0019EB10(int h)
{
    S_0019EB10_Node **list;
    S_0019EB10_Node *node;
    int count;
    int dummy;
    int fh;
    int i;
    void *mem;
    S_0019EB10_Obj *obj;

    node = f19c;
    while (node->f170 != 0) node = node->f170;
    int n=node->func_00198270();
    list=(S_0019EB10_Node**)func_001E8A44(n*4);
    count=1;
    *list=node;
    node->func_001982A0(&count,list);
    fh = h;
    D_002BEAAC->func_0013C8A0(fh, &f190, 4, 1);
    D_002BEAAC->func_0013C8A0(fh, &dummy, 4, 1);
    f1a0 = (S_0019EB10_Obj **)func_001E8AA5(f190 * 4);
    f194 = (int *)func_001E8A44(f190 * 4);
    f198 = (int *)func_001E8A44(f190 * 4);
    f1a4->f24 = (int *)func_001E8AA5(f190 * 4);
    for (i = 0; i < f190; i++) {
        D_002BEAAC->func_0013C8A0(fh, &h, 4, 1);
        mem = func_001E8A44(0x1e0);
        obj = mem != 0 ? ((S_0019EB10_Obj *)mem)->func_0019B700(1) : 0;
        f1a0[i] = obj;
        f1a0[i]->f1c0 = list[h];
        f1a0[i]->func_0019CCE0(fh);
        f1a0[i]->f1d4 = 0;
        f194[i] = 1;
        f1a4->f24[i] = h;
    }
    func_001E891B(list);
}

void C_0019EB10::func_0019ECB0(S_0019EB10_Node *root, S_0019EB10_Sub *d)
{
    S_0019EB10_Node **list;
    S_0019EB10_Node *node;
    S_0019EB10_Sub *dd;
    int count;
    int i;
    void *mem;
    S_0019EB10_Obj *obj;

    f19c = root;
    node = root;
    if (node->f170 != 0) {
        do {
            node = node->f170;
        } while (node->f170 != 0);
    }
    int n=node->func_00198270();
    list=(S_0019EB10_Node**)func_001E8A44(n*4);
    count=1;
    *list=node;
    node->func_001982A0(&count,list);
    dd = d;
    f190 = d->f8;
    f1a0 = (S_0019EB10_Obj **)func_001E8AA5(f190 * 4);
    f194 = (int *)func_001E8A44(f190 * 4);
    f198 = (int *)func_001E8A44(f190 * 4);
    i = 0;
    if (f190 > 0) {
        d = 0;
        root = 0;
        do {
            mem = func_001E8A44(0x1e0);
            obj = mem != 0 ? ((S_0019EB10_Obj *)mem)->func_0019B700(1) : 0;
            f1a0[i] = obj;
            f1a0[i]->f1c0 = list[dd->f24[i]];
            f194[i] = 1;
            f1a0[i]->f1c4 = dd->f14[i];
            f1a0[i]->f1c8 = dd->f18[i];
            f1a0[i]->f1cc = (short)dd->fC[i];
            f1a0[i]->f1ce = (short)dd->f10[i];
            f1a0[i]->f1b0 = *(S_0019EB10_Vec3 *)((char *)dd->f1c + (int)root);
            f1a0[i]->fF0.func_000264C0((char *)dd->f20 + (int)d);
            f1a0[i]->f1bc = dd->f28[i];
            i++;
            root = (S_0019EB10_Node *)((char *)root + 0xc);
            d = (S_0019EB10_Sub *)((char *)d + 0x40);
        } while (i < f190);
    }
    f1a4 = dd;
    dd->f2c++;
    func_001E891B(list);
}

