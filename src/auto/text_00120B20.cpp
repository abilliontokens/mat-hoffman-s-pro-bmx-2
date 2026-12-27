/* 2 functions from 0x00120B20 to 0x001217F0, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
#include "asm_helpers.h"

static __forceinline float Min_00120B20(float a, float b) { float r; _mm_store_ss(&r, _mm_min_ss(_mm_load_ss(&a), _mm_load_ss(&b))); return r; }
static __forceinline float Max_00120B20(float a, float b) { float r; _mm_store_ss(&r, _mm_max_ss(_mm_load_ss(&a), _mm_load_ss(&b))); return r; }

extern float D_002B9348;
extern void **D_002B92F4;

struct S_0011F4B0_V4 { float x, y, z, w; };
struct V4p_00120FF0 : S_0011F4B0_V4 {
    V4p_00120FF0(float a, float b, float c) { x = a; y = b; z = c; w = 1.0f; }
};
struct S_001206E0_Tri { int pad0[2]; float t; short x, y, z; };
struct S_00120B20_Seg { S_0011F4B0_V4 a, b; };

struct C_0011EDF0 { float x,y,z,w; C_0011EDF0 *func_0011EDF0(s16 *p); };
struct S_0011F5A0_V3 { int x,y,z; };
__declspec(noinline) void func_0011F0E0(void *pa, void *pb, void *pc, void *pi, void **data)
{
 C_0011EDF0 *a=(C_0011EDF0*)pa,*b=(C_0011EDF0*)pb,*c=(C_0011EDF0*)pc;
 unsigned short *indices=(unsigned short*)pi;
 if(data[2]) {
  s16 *p=(s16*)data[0]; C_0011EDF0 t;
  t.func_0011EDF0(p+indices[0]*3); *a=t;
  t.func_0011EDF0(p+indices[1]*3); *b=t;
  t.func_0011EDF0(p+indices[2]*3); *c=t;
 } else {
  S_0011F5A0_V3 *p=(S_0011F5A0_V3*)data[0];
  int i0=indices[0]; ((int*)a)[0]=p[i0].x; ((int*)a)[1]=p[i0].y; ((int*)a)[2]=p[i0].z; a->w=1.0f;
  int i1=indices[1]; ((int*)b)[0]=p[i1].x; ((int*)b)[1]=p[i1].y; ((int*)b)[2]=p[i1].z; b->w=1.0f;
  int i2=indices[2]; ((int*)c)[0]=p[i2].x; ((int*)c)[1]=p[i2].y; ((int*)c)[2]=p[i2].z; c->w=1.0f;
 }
}
void func_0011F540(S_0011F4B0_V4 *out, S_0011F4B0_V4 pos, float *m);
void func_00030A30(S_0011F4B0_V4 *out, S_0011F4B0_V4 v, float *m);
int func_0011FF30(S_0011F4B0_V4 *p, void *tri);
float func_0011F8E0(S_0011F4B0_V4 *a, S_0011F4B0_V4 *b, S_0011F4B0_V4 *c, S_0011F4B0_V4 *d);
void func_00030AC0(float *out, float *a, float *m);
void func_0001C680(S_0011F4B0_V4 *out, S_0011F4B0_V4 v, float *m);

extern S_0011F4B0_V4 D_002A3C3C[3];
extern S_0011F4B0_V4 D_002B9350[15];
extern float D_00275544;
void func_00030AC0(float *out, float *a, float *m);
void func_0001C680(S_0011F4B0_V4 *out, S_0011F4B0_V4 v, float *m);

extern S_0011F4B0_V4 D_002A3C3C[3];
extern S_0011F4B0_V4 D_002B9350[15];
extern S_0011F4B0_V4 D_002B9360, D_002B9370, D_002B9380, D_002B9390, D_002B93A0;
extern S_0011F4B0_V4 D_002B93B0, D_002B93C0, D_002B93D0, D_002B93E0, D_002B93F0;
extern S_0011F4B0_V4 D_002B9400, D_002B9410, D_002B9420, D_002B9430;
extern float D_00275544;

static inline void Cross_00120FF0(S_0011F4B0_V4 *a, S_0011F4B0_V4 *b, S_0011F4B0_V4 *out)
{
    _mm_storeu_ps(&out->x, _mm_shuffle_ps(
        _mm_sub_ps(_mm_mul_ps(_mm_loadu_ps(&a->x), _mm_shuffle_ps(_mm_loadu_ps(&b->x), _mm_loadu_ps(&b->x), 0xc9)),
                   _mm_mul_ps(_mm_loadu_ps(&b->x), _mm_shuffle_ps(_mm_loadu_ps(&a->x), _mm_loadu_ps(&a->x), 0xc9))),
        _mm_sub_ps(_mm_mul_ps(_mm_loadu_ps(&a->x), _mm_shuffle_ps(_mm_loadu_ps(&b->x), _mm_loadu_ps(&b->x), 0xc9)),
                   _mm_mul_ps(_mm_loadu_ps(&b->x), _mm_shuffle_ps(_mm_loadu_ps(&a->x), _mm_loadu_ps(&a->x), 0xc9))), 0xc9));
}
static __forceinline float Abs_00120FF0(float f) { int i = *(int *)&f & 0x7fffffff; return *(float *)&i; }
static __forceinline float Dot_00120FF0(S_0011F4B0_V4 *a, S_0011F4B0_V4 *b) { return (float)((float)(a->y * b->y) + (float)(a->x * b->x)) + (float)(a->z * b->z); }

struct V4_00120B20 : S_0011F4B0_V4 {
    V4_00120B20() { z = 0.0f; y = 0.0f; x = 0.0f; w = 1.0f; }
    V4_00120B20(float a, float b, float c) { x = a; y = b; z = c; w = 1.0f; }
};
struct S_00120B20_Seg2 { V4_00120B20 a, b; };
static __forceinline void Clear_00120B20(S_0011F4B0_V4 &v) { v.z = 0.0f; v.y = 0.0f; v.x = 0.0f; v.w = 1.0f; }
/* the swept segment (p, d) and the triangle's first corner */
struct Start_00120B20 {
    S_0011F4B0_V4 d, v0, p;
    Start_00120B20() { Clear_00120B20(p); Clear_00120B20(d); Clear_00120B20(v0); }
};
/* the triangle's other two corners */
struct Rest_00120B20 {
    S_0011F4B0_V4 v1, v2;
    Rest_00120B20() { Clear_00120B20(v1); Clear_00120B20(v2); }
};

static __forceinline V4_00120B20 operator-(const V4_00120B20 &a, const V4_00120B20 &b) {
    return V4_00120B20(a.x - b.x, a.y - b.y, a.z - b.z);
}
static __forceinline V4_00120B20 operator+(const V4_00120B20 &a, const V4_00120B20 &b) {
    return V4_00120B20(a.x + b.x, a.y + b.y, a.z + b.z);
}
static __forceinline V4_00120B20 operator*(const V4_00120B20 &a, float s) {
    return V4_00120B20(a.x * s, a.y * s, a.z * s);
}
static __forceinline float DotV2_00120B20(const V4_00120B20 &a, const V4_00120B20 &b) {
    return (a.y * b.y + a.x * b.x) + a.z * b.z;
}

static __forceinline V4p_00120FF0 operator-(const S_0011F4B0_V4 &a, const S_0011F4B0_V4 &b) {
    return V4p_00120FF0(a.x - b.x, a.y - b.y, a.z - b.z);
}
static __forceinline V4p_00120FF0 operator+(const S_0011F4B0_V4 &a, const S_0011F4B0_V4 &b) {
    return V4p_00120FF0(a.x + b.x, a.y + b.y, a.z + b.z);
}
static __forceinline V4p_00120FF0 operator*(const S_0011F4B0_V4 &a, float s) {
    return V4p_00120FF0(a.x * s, a.y * s, a.z * s);
}
static __forceinline float DotV_00120B20(const S_0011F4B0_V4 &a, const S_0011F4B0_V4 &b) {
    return (a.y * b.y + a.x * b.x) + a.z * b.z;
}

int func_00120B20(S_001206E0_Tri *tri, S_00120B20_Seg2 *seg, float radius, int unused, float *m)
{
 V4_00120B20 &n=V4_00120B20();
 n.x=tri->x*D_002B9348; n.y=tri->y*D_002B9348; n.z=tri->z*D_002B9348;
 Start_00120B20 s;
 Rest_00120B20 r;
 func_0011F0E0(&s.v0,&r.v1,&r.v2,tri,D_002B92F4);
 func_0011F540(&s.p,seg->a,m);
 func_00030A30(&s.d,seg->b-seg->a,m);
 float t=-(((n.y*s.p.y+n.x*s.p.x)+n.z*s.p.z+tri->t)/((n.y*s.d.y+n.x*s.d.x)+n.z*s.d.z));
 t=AsmMaxF(AsmMinF(t,1.0f),0.0f);
 double dy=s.d.y; double dz=s.d.z;
 V4p_00120FF0 h=V4p_00120FF0(s.d.x*t,(float)dy*t,(float)dz*t)+s.p;
 float dist=DotV_00120B20(h-s.v0,n);
 if(AsmAbsF(dist)>radius)return 0;
 {
 V4p_00120FF0 proj=h-n*dist;
 if(func_0011FF30(&proj,tri))return 1;
 }
 V4p_00120FF0 e=r.v1-s.v0;
 if(func_0011F8E0(&s.p,&s.d,&s.v0,&e)>radius)return 1;
 e=r.v2-r.v1;
 if(func_0011F8E0(&s.p,&s.d,&r.v1,&e)>radius)return 1;
 e=s.v0-r.v2;
 if(func_0011F8E0(&s.p,&s.d,&r.v2,&e)>radius)return 1;
 return 0;
}

int func_00120FF0(float *p0, float *extA, float *p1, float *extB, float *m)
{
    int i;
    int j;
    S_0011F4B0_V4 rows[3];
    S_0011F4B0_V4 d;
    S_0011F4B0_V4 e0, e1, e2;
    float dist, rA0, rA1, rA2, rB0, rB1, rB2;
    float sumA, sumB;

    func_00030AC0(p1, p1, m);
    for (i = 0; i < 3; i++) {
        rows[i].z = 0.0f;
        rows[i].y = 0.0f;
        rows[i].x = 0.0f;
        rows[i].w = 1.0f;
    }
    for (i = 0; i < 3; i++) {
        rows[i].z = 0.0f;
        rows[i].y = 0.0f;
        rows[i].x = 0.0f;
        rows[i].w = 1.0f;
    }
    e0 = V4p_00120FF0(extA[0], 0.0f, 0.0f);
    e1 = V4p_00120FF0(0.0f, extA[1], 0.0f);
    e2 = V4p_00120FF0(0.0f, 0.0f, extA[2]);
    rows[0] = V4p_00120FF0(extB[0], 0.0f, 0.0f);
    rows[1] = V4p_00120FF0(0.0f, extB[1], 0.0f);
    rows[2] = V4p_00120FF0(0.0f, 0.0f, extB[2]);
    func_0001C680(&rows[0], rows[0], m);
    func_0001C680(&rows[1], rows[1], m);
    func_0001C680(&rows[2], rows[2], m);
    d.x = p1[0] - p0[0];
    d.y = p1[1] - p0[1];
    d.z = p1[2] - p0[2];
    j = 0;
    do {
        switch (j) {
        case 0:
            D_002B9350[0] = D_002A3C3C[0];
            break;
        case 1:
            D_002B9350[1] = D_002A3C3C[1];
            break;
        case 2:
            D_002B9350[2] = D_002A3C3C[2];
            break;
        case 3:
            D_002B9350[3] = V4p_00120FF0(m[0], m[4], m[8]);
            break;
        case 4:
            D_002B9350[4] = V4p_00120FF0(m[1], m[5], m[9]);
            break;
        case 5:
            D_002B9350[5] = V4p_00120FF0(m[2], m[6], m[10]);
            break;
        case 6:
            AsmVec3Cross(&D_002B9350[6].x, &D_002B9350[0].x, &D_002B9350[3].x);
            break;
        case 7:
            AsmVec3Cross(&D_002B9350[7].x, &D_002B9350[0].x, &D_002B9350[4].x);
            break;
        case 8:
            AsmVec3Cross(&D_002B9350[8].x, &D_002B9350[0].x, &D_002B9350[5].x);
            break;
        case 9:
            AsmVec3Cross(&D_002B9350[9].x, &D_002B9350[1].x, &D_002B9350[3].x);
            break;
        case 10:
            AsmVec3Cross(&D_002B9350[10].x, &D_002B9350[1].x, &D_002B9350[4].x);
            break;
        case 11:
            AsmVec3Cross(&D_002B9350[11].x, &D_002B9350[1].x, &D_002B9350[5].x);
            break;
        case 12:
            AsmVec3Cross(&D_002B9350[12].x, &D_002B9350[2].x, &D_002B9350[3].x);
            break;
        case 13:
            AsmVec3Cross(&D_002B9350[13].x, &D_002B9350[2].x, &D_002B9350[4].x);
            break;
        case 14:
            AsmVec3Cross(&D_002B9350[14].x, &D_002B9350[2].x, &D_002B9350[5].x);
            break;
        }
        dist = AsmAbsF(Dot_00120FF0(&d, &D_002B9350[j]));
        rA0 = AsmAbsF(Dot_00120FF0(&e0, &D_002B9350[j]));
        rA1 = AsmAbsF(Dot_00120FF0(&e1, &D_002B9350[j]));
        rA2 = AsmAbsF(Dot_00120FF0(&e2, &D_002B9350[j]));
        rB0 = AsmAbsF(Dot_00120FF0(&rows[0], &D_002B9350[j]));
        rB1 = AsmAbsF(Dot_00120FF0(&rows[1], &D_002B9350[j]));
        rB2 = AsmAbsF(Dot_00120FF0(&rows[2], &D_002B9350[j]));
        sumA = rA2 + rA1 + rA0;
        sumB = rB2 + rB1 + rB0;
        if (sumB + sumA < dist)
            return 0;
        j++;
    } while (j < 15);
    return 1;
}

