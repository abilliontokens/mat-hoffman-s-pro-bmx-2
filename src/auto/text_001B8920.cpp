/* 2 functions from 0x001B8920 to 0x001B9560, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <math.h>
#include <xmmintrin.h>
#include "asm_helpers.h"

extern int D_0028D0BC;
extern char D_00275630[];

extern "C" int strlen(const char *s);
char *func_001E8920(char *dst, const char *src, int n);

extern void *D_002EFDB8;
extern unsigned short D_002EFE50;
static __forceinline bool Visible_1B8920(void *t) {
 if(t && D_002EFE50 == *(unsigned short*)((char*)*(void**)((char*)t+4)+0x90)) return true;
 return t == 0;
}
static __forceinline int Invisible_1B8920(void *t) {
 if(t && D_002EFE50 == *(unsigned short*)((char*)*(void**)((char*)t+4)+0x90)) return 0;
 return (int)t;
}
static __forceinline void *Filter_1B8920(void *t) {
 if(t && D_002EFE50 == *(unsigned short*)((char*)*(void**)((char*)t+4)+0x90)) return 0;
 return t;
}
extern float D_0028CA50;
extern float D_0028CA40;
extern float D_0028CA30;

struct V4_1B8920 {
 float x,y,z,w;
 V4_1B8920() {}
 V4_1B8920(float a,float b,float c) { x=a;y=b;z=c;w=1.0f; }
};
static __forceinline double ProjectionDot_1B8920(const V4_1B8920 &a,const V4_1B8920 &b) { return a.y*b.y+a.x*b.x+a.z*b.z; }
static __forceinline float Dot_1B8920(const V4_1B8920 &a,const V4_1B8920 &b) { V4_1B8920 p(a.x*b.x,a.y*b.y,a.z*b.z); return p.x+p.y+p.z; }
static __forceinline V4_1B8920 Scale_1B8920(const V4_1B8920 &a,double s) { return V4_1B8920(a.x*s,a.y*s,a.z*s); }
static __forceinline V4_1B8920 Subtract_1B8920(const V4_1B8920 &a,const V4_1B8920 &b) { return V4_1B8920(a.x-b.x,a.y-b.y,a.z-b.z); }
static __forceinline void init_1B8920(V4_1B8920 *v) { v->z=0.0f; v->y=0.0f; v->x=0.0f; v->w=1.0f; }
struct CameraPair_1B8920 { V4_1B8920 q,P; };
struct CameraVectors_1B8920 { V4_1B8920 q,P,axis,rot,c3,pos,c2; float len,angle; V4_1B8920 v2; };
extern V4_1B8920 D_002AAA14;
extern "C" void func_00158390(float f, V4_1B8920 a, V4_1B8920 b, V4_1B8920 *out);
extern "C" float func_0014F890(float x);

static __forceinline void norm_1B8920(float * volatile out, float * volatile in)
{
    __m128 v = _mm_loadu_ps(in);
    __m128 sq = _mm_mul_ps(v, v);
    __m128 len = _mm_add_ss(_mm_movehl_ps(sq, sq), sq);
    len = _mm_add_ss(len, _mm_shuffle_ps(sq, sq, 0xe1));
    __m128 minv = _mm_load_ss(&D_0028CA50);
    __m128 cmp = _mm_cmplt_ss(len, minv);
    len = _mm_add_ss(len, _mm_and_ps(cmp, minv));
    __m128 r = _mm_rsqrt_ss(len);
    __m128 t = _mm_mul_ss(_mm_mul_ss(len, r), r);
    __m128 scale = _mm_mul_ss(_mm_mul_ss(r, _mm_load_ss(&D_0028CA30)), _mm_sub_ss(_mm_load_ss(&D_0028CA40), t));
    scale = _mm_shuffle_ps(scale, scale, 0);
    _mm_storeu_ps(out, _mm_mul_ps(scale, v));
}

static __forceinline void Cross_1B8920(V4_1B8920 * volatile out, V4_1B8920 * volatile a, V4_1B8920 * volatile b)
{
    V4_1B8920 *pa = a, *pb = b;
    _mm_storeu_ps(&out->x,
        _mm_shuffle_ps(
            _mm_sub_ps(
                _mm_mul_ps(_mm_loadu_ps(&pa->x), _mm_shuffle_ps(_mm_loadu_ps(&pb->x), _mm_loadu_ps(&pb->x), 0xc9)),
                _mm_mul_ps(_mm_loadu_ps(&pb->x), _mm_shuffle_ps(_mm_loadu_ps(&pa->x), _mm_loadu_ps(&pa->x), 0xc9))),
            _mm_sub_ps(
                _mm_mul_ps(_mm_loadu_ps(&pa->x), _mm_shuffle_ps(_mm_loadu_ps(&pb->x), _mm_loadu_ps(&pb->x), 0xc9)),
                _mm_mul_ps(_mm_loadu_ps(&pb->x), _mm_shuffle_ps(_mm_loadu_ps(&pa->x), _mm_loadu_ps(&pa->x), 0xc9))), 0xc9));
}

struct Item_1B8920 {
    char pad0[0x18c];
    void *f18C;
    char pad190[0x190];
    void func_00197E70(float *out);
    void func_001994C0(int flags, float *axis, float *v2);
    void func_00199110(int a1, float *a2, float *a3, int a4, int a5, int a6);
    void func_00198390(void);
    void func_001983A0(void);
    float func_00182530(float t);
    void func_0019AC50(void);
};

struct Sub_1B8920 {
    char pad0[0x104];
    int f104;
    char pad108[0x10C - 0x108];
    float f10C;
    float f110;
    float f114;
    V4_1B8920 f118;
    char pad128[0x158 - 0x128];
    Item_1B8920 **f158;
};

struct C_1B8920_Mgr {
    char pad0[0x24];
    int f24;
    Sub_1B8920 **f28;
    __forceinline Sub_1B8920 *&SubAt(int i) { return f28[i]; }
    void func_001B8920(void);
    void func_001578D0(void);
};

extern "C" int func_001E8858(float x);
extern float D_00275544;

struct S_001B9460_Quat {
    u32 x;
    u32 y;
    u32 z;
    u32 w;
};

extern S_001B9460_Quat D_002AA9F4;
extern u32 D_002AA9F8;
extern u32 D_002AA9FC;
extern u32 D_002AAA00;
static __forceinline bool IsZero_1B8920(const V4_1B8920 &v) {
 if(v.x != *(float*)&D_002AA9F4.x)return false;
 if(v.y != *(float*)&D_002AA9F8)return false;
 if(v.z != *(float*)&D_002AA9FC)return false;
 return true;
}

/* SegmentedCordTempData */
struct C_001B9460 {
    void *vtbl;
    int f4;
    int f8;
    int fC;
    char f10[0x104];
    char f114[0x104];
    char f218[0x104];
    int f31C;
    S_001B9460_Quat f320;
    C_001B9460 *func_001B9460(void);
};

static inline void set_str(C_001B9460 * volatile *pself, int off, const char *src,
                           volatile int *plimit, volatile int *pcount)
{
    int lim;
    int len;
    int n;

    *plimit = 0x104 - 1;
    lim = *plimit;
    len = (int)strlen(src);
    *pcount = lim > len ? len : lim;
    n = *pcount;
    func_001E8920((char *)*pself + off, (const char *)&D_00275630, n);
    ((char *)*pself)[off + n] = 0;
}

void C_1B8920_Mgr::func_001B8920(void)
{
    struct LocalVec { V4_1B8920 v; } storage;
    V4_1B8920 q; init_1B8920(&storage.v);
    V4_1B8920 c2; init_1B8920(&c2);
    V4_1B8920 axis; init_1B8920(&axis);
    V4_1B8920 v2; init_1B8920(&v2);
    V4_1B8920 rot; init_1B8920(&rot);
    V4_1B8920 pos; init_1B8920(&pos);
    V4_1B8920 c3; init_1B8920(&c3);
    init_1B8920(&q);
    float len;
    V4_1B8920 cam;
    V4_1B8920 B;
    int i;
    int j;

    cam = *(V4_1B8920 *)(*(char **)((char *)*(void **)&D_002EFDB8 + 4) + 0x170);
    for (i = 0; i < this->f24; i++) {
        if (this->f28[i]->f158 == 0)
            continue;
        for (j = 0; j < this->f28[i]->f104; j++) {
            if (this->f28[i]->f158[j] == 0)
                continue;
            if ((this->f28[i]->f158[j]->f18C && D_002EFE50 == *(unsigned short *)(*(char **)((char *)this->f28[i]->f158[j]->f18C + 4) + 0x90))
                || !this->f28[i]->f158[j]->f18C) {
                this->f28[i]->f158[j]->func_00197E70(&pos.x);
                storage.v = Subtract_1B8920(pos, cam);
                const V4_1B8920 &delta = storage.v;
                float dx = storage.v.x, dy = delta.y, dz = storage.v.z;
                float sq = dz * dz + dy * dy + dx * dx;
                len = AsmSqrtF(sq);
                AsmVec3Normalize(&storage.v.x, &storage.v.x);
                q = this->f28[i]->f118;
                if (!IsZero_1B8920(q)) {
                    this->f28[i]->f158[j]->func_001994C0(0, &axis.x, &v2.x);
                    float d;
                    d = axis.x * q.x;
                    { float y = axis.y * q.y; d += y; }
                    { float z = axis.z * q.z; d += z; }
                    B = axis;
                    axis = Subtract_1B8920(axis, Scale_1B8920(q, d));
                    AsmVec3Normalize(&axis.x, &axis.x);
                    double qy = q.y;
                    double d2 = qy * storage.v.y + storage.v.x * q.x;
                    { float z = storage.v.z * q.z; d2 += z; }
                    storage.v = Subtract_1B8920(storage.v, Scale_1B8920(q, d2));
                    AsmVec3Normalize(&storage.v.x, &storage.v.x);
                    double component = axis.x;
                    float dotZ = storage.v.z * axis.z;
                    double y = axis.y;
                    float dotXY = y * storage.v.y + storage.v.x * component;
                    float angle = func_0014F890(dotXY + dotZ);
                    AsmVec3Cross(&q.x, &axis.x, &storage.v.x);
                    AsmVec3Normalize(&q.x, &q.x);
                    func_00158390(angle, q, B, &rot);
                    AsmVec3Normalize(&rot.x, &rot.x);
                } else {
                    rot = storage.v;
                }
                AsmVec3Cross(&c3.x, &rot.x, &D_002AAA14.x);
                AsmVec3Normalize(&c3.x, &c3.x);
                AsmVec3Cross(&c2.x, &c3.x, &rot.x);
                AsmVec3Normalize(&c2.x, &c2.x);
                this->f28[i]->f158[j]->func_00199110(0, &rot.x, &c2.x, 0, 1, 0);
                Sub_1B8920 *sub = this->f28[i];
                int i0 = (int)sub->f10C;
                int i1 = (int)sub->f110;
                int i2 = (int)sub->f114;
                float t0 = (float)i0;
                if (t0 > 0.0f) {
                    if (len < t0) {
                        sub->f158[j]->func_00198390();
                    } else {
                        sub->f158[j]->func_001983A0();
                        if ((float)(i0 + i2) > len)
                            this->f28[i]->f158[j]->func_00182530((len - t0) / i2);
                    }
                }
                float t1 = (float)i1;
                if (t1 > 0.0f) {
                    if (len > t1) {
                        this->f28[i]->f158[j]->func_00198390();
                    } else {
                        this->f28[i]->f158[j]->func_001983A0();
                        if ((float)(i1 - i2) < len)
                            this->f28[i]->f158[j]->func_00182530((t1 - len) / i2);
                    }
                }
                this->f28[i]->f158[j]->func_0019AC50();
            }
        }
    }
    this->func_001578D0();
}

C_001B9460 *C_001B9460::func_001B9460(void)
{
    vtbl = (void *)&D_0028D0BC;
    {
        S_001B9460_Quat *q = &f320;
        q->z = 0; q->y = 0; q->x = 0; q->w = 0x3f800000;
    }
    {
        int limit = sizeof(f10)-1;
        int count = AsmMinI(limit, 0);
        func_001E8920(f10,(const char *)&D_00275630,count);
        f10[count] = 0;
    }
    {
        int limit = sizeof(f218)-1;
        int count = AsmMinI(limit, 0);
        func_001E8920(f218,(const char *)&D_00275630,count);
        f218[count] = 0;
    }
    f31C = 0;
    f320 = D_002AA9F4;
    f4 = 0;
    fC = 0;
    return this;
}
