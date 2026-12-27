/* 2 functions from 0x0019FD20 to 0x001A0C90, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
#include <math.h>
#include "asm_helpers.h"

struct Vec_19FD20 {
    f32 x, y, z, w;
    Vec_19FD20() {}
    Vec_19FD20(f32 ax, f32 ay, f32 az, f32 aw = 1.0f) { x = ax; y = ay; z = az; w = aw; }
};

static __forceinline void Cross_19FD20(Vec_19FD20 * volatile out, Vec_19FD20 * volatile a, Vec_19FD20 * volatile b)
{
    Vec_19FD20 *pa = a, *pb = b;
    __m128 va = _mm_loadu_ps(&pa->x);
    __m128 vb = _mm_loadu_ps(&pb->x);
    __m128 sa = va, sb = vb;
    sa = _mm_shuffle_ps(sa, sa, 0xc9);
    sb = _mm_shuffle_ps(sb, sb, 0xc9);
    vb = _mm_mul_ps(vb, sa);
    va = _mm_mul_ps(va, sb);
    va = _mm_sub_ps(va, vb);
    va = _mm_shuffle_ps(va, va, 0xc9);
    _mm_storeu_ps(&out->x, va);
}

static __forceinline void Sqrt_19FD20(float *d, float square) { _mm_store_ss(d, _mm_sqrt_ss(_mm_load_ss(&square))); }
struct Projection_19FD20 { Vec_19FD20 p; float absolute; };
__declspec(noinline) void func_0019FBD0(Vec_19FD20 *out, Vec_19FD20 *in) { AsmVec3Normalize(&out->x, &in->x); }
static __forceinline void Normalize_19FD20(Vec_19FD20 &out, Vec_19FD20 &in) { func_0019FBD0(&out, &in); }
static __forceinline Vec_19FD20 Sub_19FD20(const Vec_19FD20 &a, const Vec_19FD20 &b) { Vec_19FD20 r; r.z=0; r.y=0; r.x=0; r.w=1; r.x=a.x-b.x; r.y=a.y-b.y; { double z=a.z; r.z=z-b.z; } return r; }
static __forceinline Vec_19FD20 Add_19FD20(const Vec_19FD20 &a, const Vec_19FD20 &b) { Vec_19FD20 r; r.w=1; r.x=a.x+b.x; { double y=a.y; r.y=y+b.y; } { double z=a.z; r.z=z+b.z; } return r; }
static __forceinline Vec_19FD20 Scale_19FD20(const Vec_19FD20 &a, float s) { Vec_19FD20 r; r.z=0; r.y=0; r.x=0; r.w=1; r.x=a.x*s; r.y=a.y*s; r.z=a.z*s; return r; }
static __forceinline Vec_19FD20 Neg_19FD20(const Vec_19FD20 &a) { Vec_19FD20 r; r.w=1; r.x=-a.x; r.y=-a.y; r.z=-a.z; return r; }
static __forceinline float Length_19FD20(const Vec_19FD20 &v) { float s = v.x*v.x; s += v.z*v.z; s += v.y*v.y; return AsmSqrtF(s); }
static __forceinline float Dot_19FD20(const Vec_19FD20 &a, const Vec_19FD20 &b) { float s = a.y*b.y; s += a.x*b.x; s += a.z*b.z; return s; }
static __forceinline void AbsTo_19FD20(float *out, float f) { *(int *)out = *(int *)&f & 0x7fffffff; }
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
static __forceinline float Abs_19FD20(float f)
{
    _ReadWriteBarrier();
    int i = *(int *)&f & 0x7fffffff;
    return *(float *)&i;
}

struct Node_19FD20 {
    void func_00199A70(int a, Vec_19FD20 *out);
    Vec_19FD20 func_00198040(Vec_19FD20 *in);
    void func_00199C90(Vec_19FD20 axis, f32 c, f32 s);
    void func_00197E70(Vec_19FD20 *v);
    void func_00198120(Vec_19FD20 *a, Vec_19FD20 *b);
    Vec_19FD20 func_00198120(Vec_19FD20 *v);
};

struct Res_19FD20 {
    int func_00026500(void *name, int a);
    void func_0019FC40(int id);
    void func_0019FC80(int id);
};

struct Log_19FD20 { char pad[0x1934]; int next; };
struct App_19FD20 { char pad[0x18]; Log_19FD20 *log; };

struct C_001A0510 {
    Node_19FD20 *f0;
    Node_19FD20 *f4;
    Node_19FD20 *f8;
    int fC;
    int f10;
    f32 f14;
    f32 f18;
    char pad1c[0x24];
    int f40;
    void func_001A0510(Vec_19FD20 target);
};

void func_0019FBD0(Vec_19FD20 *out, Vec_19FD20 *in);
float func_0014F890(float v);
void func_0001E9E0(Vec_19FD20 *out, Vec_19FD20 *in);
Vec_19FD20 func_0001C610(Vec_19FD20 *a, Vec_19FD20 *b);
extern "C" void func_0013E260(Log_19FD20 *log, int id, void *p);
extern "C" void func_0013E1F0(Log_19FD20 *log, int id, const void *fmt, ...);

struct C_0019FD20 {
    Node_19FD20 *f0;
    Node_19FD20 *f4;
    Node_19FD20 *f8;
    int fC;
    int f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    Vec_19FD20 f30;
    int f40;
    Vec_19FD20 f44;
    void func_0019FD20(Node_19FD20 *a, Node_19FD20 *b, Node_19FD20 *c, f32 x, f32 y, f32 z, f32 w);
    C_0019FD20 *func_0019FD20(Node_19FD20 *a, Node_19FD20 *b, Node_19FD20 *c, Vec_19FD20 direction);
};
void func_0001C610(Vec_19FD20 *out, Vec_19FD20 *a, Vec_19FD20 *b);
static __forceinline float CrossDot_19FD20(Vec_19FD20 *v, Vec_19FD20 *t, C_0019FD20 *b) { Vec_19FD20 a; func_0001C610(&a,v,t); float s=a.y*b->f44.y; s+=a.x*b->f44.x; s+=a.z*b->f44.z; return s; }
static __forceinline float DotOwner_19FD20(const Vec_19FD20 &a, C_0019FD20 *b) { float s = a.y*b->f44.y; s += a.x*b->f44.x; s += a.z*b->f44.z; return s; }
extern float D_00275460;
extern float D_00275544;
extern float D_00275F58;

extern int D_002A9D7C;
extern int D_002A9D78;
extern App_19FD20 *D_002A8490;
extern Res_19FD20 *D_002A7CB8;
extern char D_0028B348[];
extern char D_0028B334[];
extern char D_0028B324[];

#pragma optimize("t", on)
C_0019FD20 *C_0019FD20::func_0019FD20(Node_19FD20 *a, Node_19FD20 *b, Node_19FD20 *c, Vec_19FD20 direction)
{
    Vec_19FD20 q1;
    Vec_19FD20 q2;
    float lenA, lenB, lenC, lenD;
    Vec_19FD20 *m30 = &this->f30;
    m30->z = 0; m30->y = 0; m30->x = 0; m30->w = 1.0f;
    Vec_19FD20 *m44 = &this->f44;
    m44->z = 0; m44->y = 0; m44->x = 0; m44->w = 1.0f;
    this->f0 = a;
    this->f4 = b;
    this->f8 = c;
    Vec_19FD20 p0; p0.z=0; p0.y=0; p0.x=0; p0.w=1.0f;
    Vec_19FD20 p1; p1.z=0; p1.y=0; p1.x=0; p1.w=1.0f;
    Vec_19FD20 p2; p2.z=0; p2.y=0; p2.x=0; p2.w=1.0f;
    this->f0->func_00199A70(0, &p0);
    this->f4->func_00199A70(0, &p1);
    this->f8->func_00199A70(0, &p2);
    this->f4->func_00197E70(&this->f30);
    m44 = &this->f44;
    *m44 = direction;
    lenA = Length_19FD20(Sub_19FD20(p1,p2));
    lenB = Length_19FD20(Sub_19FD20(p0,p1));
    this->f14 = lenB * lenB + lenA * lenA;
    lenC = Length_19FD20(Sub_19FD20(p1,p2));
    lenD = Length_19FD20(Sub_19FD20(p0,p1));
    this->f18 = D_00275460 / (lenD * lenC + lenD * lenC);
    this->f4->func_00198120(&q1, &p0);
    this->f4->func_00198120(&q2, &p2);
    Vec_19FD20 v1; v1.z=0; v1.y=0; v1.x=0; v1.w=1.0f;
    float fa1 = AsmAbsF(Dot_19FD20(q1,this->f44));
    if (Dot_19FD20(q1,this->f44) > D_00275544)
        {
            Vec_19FD20 proj(this->f44.x*fa1, this->f44.y*fa1, this->f44.z*fa1);
            double x = q1.x - proj.x;
            float y = q1.y - proj.y;
            float z = q1.z - proj.z;
            v1 = Vec_19FD20(x, y, z);
        }
    else
        {
            Vec_19FD20 proj(this->f44.x*fa1, this->f44.y*fa1, this->f44.z*fa1);
            double x = proj.x + q1.x;
            float y = proj.y + q1.y;
            float z = proj.z + q1.z;
            v1 = Vec_19FD20(x, y, z);
        }
    float l1 = AsmSqrtF(v1.x * v1.x + v1.y * v1.y + v1.z * v1.z);
    Vec_19FD20 v2; v2.z=0; v2.y=0; v2.x=0; v2.w=1.0f;
    float fa2 = AsmAbsF(Dot_19FD20(q2,this->f44));
    if (Dot_19FD20(q2,this->f44) > D_00275544)
        {
            Vec_19FD20 proj(this->f44.x*fa2, this->f44.y*fa2, this->f44.z*fa2);
            double x = q2.x - proj.x;
            float y = q2.y - proj.y;
            float z = q2.z - proj.z;
            v2 = Vec_19FD20(x, y, z);
        }
    else
        {
            Vec_19FD20 proj(this->f44.x*fa2, this->f44.y*fa2, this->f44.z*fa2);
            double x = proj.x + q2.x;
            float y = proj.y + q2.y;
            float z = proj.z + q2.z;
            v2 = Vec_19FD20(x, y, z);
        }
    float l2 = AsmSqrtF(v2.x * v2.x + v2.y * v2.y + v2.z * v2.z);
    int s1 = (Dot_19FD20(q1,this->f44) < D_00275544) ? -1 : 1;
    int s2 = (Dot_19FD20(q2,this->f44) < D_00275544) ? -1 : 1;
    double k = (s1 != s2) ? (fa2 + fa1) : (fa1 - fa2);
    double total = l2 * l2;
    total += l1 * l1;
    total += k * k;
    this->f1C = total;
    this->f20 = D_00275460 / (l1 * l2 + l1 * l2);
    func_0019FBD0(&v1, &v1);
    Vec_19FD20 t;
    t.x = p1.x - p2.x;
    {
        float y = p1.y - p2.y;
        float z = p1.z - p2.z;
        t.y = y; t.z = z; t.w = 1.0f;
    }
    { Vec_19FD20 tmp; func_0001E9E0(&tmp, &t); }
    t = this->f4->func_00198040(&t);
    func_0019FBD0(&v2, &v2);
    {
        float s = t.x * v1.x;
        s += t.y * v1.y;
        this->f24 = s + t.z * v1.z;
    }
    {
        float x = -v2.x;
        float y = -v2.y;
        float z = -v2.z;
        v2 = Vec_19FD20(x, y, z);
    }
    float sum = v2.x * v1.x;
    sum += v2.y * v1.y;
    sum += v2.z * v1.z;
    this->f24 = sum;
    this->f28 = AsmSqrtF(D_00275460 - this->f24 * this->f24);
    this->f2C = func_0014F890(this->f24);
    if (CrossDot_19FD20(&v1,&t,this) > D_00275544)
        this->f2C = -this->f2C;
    this->f40 = 0;
    this->f10 = 1;
    return this;
}
#pragma optimize("", on)
void C_001A0510::func_001A0510(Vec_19FD20 target)
{
    if (f40) {
        int id = D_002A9D7C;
        if (id < 0) {
            Log_19FD20 *log = D_002A8490->log;
            id = log->next;
            D_002A9D7C = id;
            log->next = id + 1;
        }
        if (D_002A9D78 == -1)
            D_002A9D78 = D_002A7CB8->func_00026500(D_0028B348, id);
        D_002A7CB8->func_0019FC40(D_002A9D78);
    }

    Vec_19FD20 a, b, c;
    a.z = 0; a.y = 0; a.x = 0; a.w = 1.0f;
    b.z = 0; b.y = 0; b.x = 0; b.w = 1.0f;
    c.z = 0; c.y = 0; c.x = 0; c.w = 1.0f;
    f0->func_00199A70(0, &a);
    f4->func_00199A70(0, &b);
    f8->func_00199A70(0, &c);

    Vec_19FD20 d, i;
    d = Vec_19FD20(target.x - a.x, target.y - a.y, target.z - a.z);
    f32 s = d.z * d.z + d.y * d.y + d.x * d.x;
    f32 len = AsmSqrtF(s);
    f32 cosA = (f14 - len * len) * f18;
    if (cosA > D_00275460)
        cosA = 1.0f;
    else if (cosA < D_00275F58)
        cosA = -1.0f;
    s = D_00275460 - cosA * cosA;
    f32 sinA = AsmSqrtF(s);

    Vec_19FD20 f(a.x - b.x, a.y - b.y, a.z - b.z);
    Vec_19FD20 e(c.x - b.x, c.y - b.y, c.z - b.z);
    Vec_19FD20 h, g;
    h.x = h.y = h.z = 0; h.w = 1.0f;
    g.x = g.y = g.z = 0; g.w = 1.0f;
    func_0019FBD0(&h, &f);
    func_0019FBD0(&g, &e);
    f32 dot;
    { double y = g.y; dot = y * h.y; }
    { double x = g.x; dot += x * h.x; }
    { double z = g.z; dot += z * h.z; }
    s = D_00275460 - dot * dot;
    f32 sinD = AsmSqrtF(s);
    Vec_19FD20 q = func_0001C610(&h, &g);
    func_0019FBD0(&q, &q);
    f32 cs = sinD * sinA + dot * cosA;
    s = D_00275460 - cs * cs;
    f32 sn = AsmSqrtF(s);
    if (dot < cosA)
        q = Vec_19FD20(q.x * D_00275F58, q.y * D_00275F58, q.z * D_00275F58);
    q = f4->func_00198040(&q);
    f4->func_00199C90(q, cs, sn);

    f8->func_00199A70(0, &c);
    i = Vec_19FD20(c.x - a.x, c.y - a.y, c.z - a.z);
    func_0019FBD0(&i, &i);
    func_0019FBD0(&d, &d);
    AsmVec3Cross(&q.x, &i.x, &d.x);
    func_0019FBD0(&q, &q);
    q = f0->func_00198040(&q);
    f32 dot2;
    { double y = i.y; dot2 = y * d.y; }
    { double x = i.x; dot2 += x * d.x; }
    { double z = i.z; dot2 += z * d.z; }
    s = D_00275460 - dot2 * dot2;
    f32 s2 = AsmSqrtF(s);
    f0->func_00199C90(q, dot2, s2);

    if (f40) {
        D_002A7CB8->func_0019FC80(D_002A9D78);
        i = Vec_19FD20(c.x - a.x, c.y - a.y, c.z - a.z);
        s = i.z * i.z + i.y * i.y + i.x * i.x;
        f32 len1 = AsmSqrtF(s);
        f8->func_00199A70(0, &c);
        i = Vec_19FD20(c.x - a.x, c.y - a.y, c.z - a.z);
        s = i.z * i.z + i.y * i.y + i.x * i.x;
        f32 len2 = AsmSqrtF(s);
        func_0013E260(D_002A8490->log, D_002A9D7C, (char *)f8 + 0x28);
        func_0013E1F0(D_002A8490->log, D_002A9D7C, D_0028B334, (double)(len1 - len));
        func_0013E1F0(D_002A8490->log, D_002A9D7C, D_0028B324, (double)(len2 - len));
    }
}

