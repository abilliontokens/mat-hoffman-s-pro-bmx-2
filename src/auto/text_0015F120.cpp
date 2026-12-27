/* 7 functions from 0x0015F120 to 0x0015FF80, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "ghidra.h"
#include <xmmintrin.h>
#include <string.h>
#include "asm_helpers.h"
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern float D_00275460;
extern float D_00287890;
extern float D_00287880;
extern float D_00287870;
struct V4_0015F120 { float x, y, z, w; float X() const { return x; } float Y() const { return y; } float Z() const { return z; } V4_0015F120 operator-(const V4_0015F120 &b) const { V4_0015F120 r; r.x=x-b.x; r.y=y-b.y; r.z=z-b.z; r.w=1.0f; return r; } float Dot(V4_0015F120 b) const { return x*b.x+y*b.y+z*b.z; } float LengthSquared() const { return x*x+y*y+z*z; } };
/* a - b, built in place */
struct Diff_0015F120 : V4_0015F120 {
    Diff_0015F120(const V4_0015F120 &a, const V4_0015F120 &b) { x = a.x - b.x; double dy = a.y - b.y; y = dy; z = a.z - b.z; w = 1.0f; }
};
struct L_0015F120 {
      float f0, f4, f8, fC, f10, f14, f18, f1C;
    char pad20[0x20];
    float f40, f44, f48;
    char pad4C[8];
    float f54, f58, f5C;
    char pad60[8];
    float f68, f6C, f70;
    float R() const { return f4; }
    float G() const { return f8; }
    float B() const { return fC; }
    float R2() const { return f14; }
    float G2() const { return f18; }
    float B2() const { return f1C; }
    float Attenuation(float lenSq) const { float len=AsmSqrtF(lenSq); return f54+f58*len+f5C*lenSq; }
    float Attenuation(const V4_0015F120 &v) const { float lenSq=v.LengthSquared(); float len=AsmSqrtF(lenSq); return Constant()+Linear()*len+Quadratic()*lenSq; }
    const float &ConstantRef() const { return f54; }
    const float &LinearRef() const { return f58; }
    const float &QuadraticRef() const { return f5C; }
    float Constant() const { return f54; }
    float Linear() const { return f58; }
    float Quadratic() const { return f5C; }
};
struct E_0015F120 {
    char pad0[0x28];
    int type;
    L_0015F120 l;
    char pad8C[0x8];
    float px, py, pz;
    L_0015F120 *Light() { return &l; }
};
float __stdcall func_0015E4B0(float s, V4_0015F120 v, E_0015F120 *e);
static __forceinline void Normalize_0015F120(float *out, const float *in)
{
    __m128 v = _mm_loadu_ps(in);
    __m128 sq = _mm_mul_ps(v, v);
    __m128 len = _mm_add_ss(_mm_movehl_ps(sq, sq), sq);
    len = _mm_add_ss(len, _mm_shuffle_ps(sq, sq, 0xe1));
    __m128 minv = _mm_load_ss(&D_00287890);
    __m128 cmp = _mm_cmplt_ss(len, minv);
    len = _mm_add_ss(len, _mm_and_ps(cmp, minv));
    __m128 r = _mm_rsqrt_ss(len);
    __m128 t = _mm_mul_ss(_mm_mul_ss(len, r), r);
    __m128 scale = _mm_mul_ss(_mm_mul_ss(r, _mm_load_ss(&D_00287870)), _mm_sub_ss(_mm_load_ss(&D_00287880), t));
    scale = _mm_shuffle_ps(scale, scale, 0);
    _mm_storeu_ps(out, _mm_mul_ps(scale, v));
}
struct C_0015F120 {
    char pad0[0x38];
    int *f38;
    char pad3C[0x14];
    V4_0015F120 *f50;
    char pad54[0x28];
    int f7C;
    char pad80[4];
    E_0015F120 **f84;
    float func_0015E4B0(float s, V4_0015F120 v, E_0015F120 *e);
    void func_0015F120(int a, V4_0015F120 pos, float *m0, float *m1, float *m2);
    void func_0015F120(int a, float x, float y, float z, int unused, float *m0, float *m1, float *m2);
};
/* light attenuation terms: constant, linear, quadratic */
struct Atten_0015F120 {
    float x, y, z, w;
    Atten_0015F120(float c, float l, float q) { x = c; y = l; z = q; w = 1.0f; }
    Atten_0015F120(const Atten_0015F120 &b) { x = b.x; y = b.y; z = b.z; w = b.w; }
    float Dot(Atten_0015F120 b) const { return x * b.x + y * b.y + z * b.z; }
};
static __forceinline float Attenuate_0015F120(Atten_0015F120 k, const float &len, const float &lenSq)
{
    /* k is linear * len, constant, quadratic */
    float a = k.x + k.y;
    return a + k.z * lenSq;
}
static __forceinline float Constant_0015F120(Atten_0015F120 k) { return k.x; }
struct S_0015F470_Row {
    int x, y, z, w;
};

struct S_0015F470_Mat {
    S_0015F470_Row row[4];
};

/* one entry of the table at +0x24; entry size 0xC8 */
struct S_0015F470_Entry {
    int f0;
    int f4;
    S_0015F470_Mat m[3];
};

struct C_0015F470 {
    char pad0[0x24];
    S_0015F470_Entry *f24;
    int f28;
    int f2C;
    int func_0015E5B0(void);
    int func_0015F470(int a, S_0015F470_Mat *m0, S_0015F470_Mat *m1, S_0015F470_Mat *m2);
    int func_0015F640(int a, S_0015F470_Mat *m0, S_0015F470_Mat *m1, S_0015F470_Mat *m2);

    /* index of the entry whose f0 is id, or -1 */
    int FindEntry(int id)
    {
        int i = 0;
        if (0 < f28) {
            S_0015F470_Entry *p = f24;
            do {
                if (p->f0 == id) {
                    return i;
                }
                i++;
                p++;
            } while (i < f28);
        }
        return -1;
    }
};

struct C_0015F860 {
    undefined4 func_0015F860(byte param_1);
};

struct C_0015F840 {
    undefined4 func_0015F840(byte param_1);
};

struct C_0015FF60_vt {
    virtual void slot00();
    virtual void slot01();
    virtual void slot02();
    virtual void slot03();
    virtual void slot04();
    virtual void slot05();
    virtual void slot06();
    virtual void slot07();
    virtual void slot08();
    virtual void slot09();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37(int a);
};

struct C_0015FF60 {
    char unk00[0x78];
    C_0015FF60_vt *unk78;
    void func_0015FF60(int *a);
};


static __forceinline float Sqrt_15F880(float x) { float r; _mm_store_ss(&r, _mm_sqrt_ss(_mm_load_ss(&x))); return r; }
extern float D_002A8060, D_002A805C, D_002A8064;
extern unsigned char D_002A8010;
extern float D_002A80A8;
static __forceinline float Attenuation_15F880(float c, float l, float q, float r, float r2) { return c+l*r+q*r2; }
static __forceinline float &MatrixElement_15F880(float *m, int column, int row) { return m[row*4+column]; }
struct Mat_15F880 { float m[4][4]; };
static __forceinline float Scaled_15F880(const float &value, const float *scale) { return *scale*value; }
struct Params_15F880 { V4_0015F120 pos; float radius; float *m0, *m1, *m2; };
struct Scores_15F880 { int index; float values[3]; float &operator[](int i) { return values[i]; } };
struct Bounds_15F880 {
 V4_0015F120 half;
 float unk10;
 float radius;
 float radius2;
 float unk1C;
 float Radius() const { return radius; }
 float RadiusSquared() const { return radius2; }
};
struct Vec_15F880 : V4_0015F120 {
 Vec_15F880() { z=0; y=0; x=0; w=1; }
};
struct Iter_15F880 {
 char data[0x40];
 void func_001A46F0();
 void func_001A4790(void*, int, V4_0015F120*, V4_0015F120*, V4_0015F120*, V4_0015F120*, int);
 char *func_001A4840();
 void func_001A4A20();
};
struct Query_15F880 {
 int data[10];
 void func_00193490();
 void func_00193500();
};
struct C_15F880 {
 char pad[0x34]; E_0015F120 *f34; int *f38; char pad3c[0x14];
 V4_0015F120 *f50; char pad54[0x18]; int *f6c; char pad70[8];
 int f78, f7c; char pad80[12]; C_0015F470 *f8c;
       void func_0015F880(void*, V4_0015F120, float, float*, float*, float*);
    void func_0015F880(void*, Params_15F880);
  float func_0015E4B0(float, V4_0015F120, E_0015F120 *);
 void func_0015F120(int, V4_0015F120, float*, float*, float*);
 void func_0015E130(void*, V4_0015F120*, float, float*, float*);
};
static __declspec(noinline) void func_0015CD90(V4_0015F120 *out, V4_0015F120 *in) { AsmVec3Normalize(&out->x, &in->x); }

void C_0015F120::func_0015F120(int a, V4_0015F120 pos, float *m0, float *m1, float *m2)
{
    struct Vec : V4_0015F120 {
        Vec(float ax, float ay, float az) { x = ax; y = ay; z = az; w = 1.0f; }
    };
    V4_0015F120 v;
    V4_0015F120 tmp;
    int flag;
    int i;
    int n;
    v.x = v.y = v.z = 0.0f;
    v.w = 1.0f;
    memset(m0, 0, 64);
    memset(m1, 0, 64);
    if (m2 != 0) {
        memset(m2, 0, 64);
    }
    flag = f38 != 0 && f38[a] != 0;
    n = 0;
    for (i = 0; i < f7C; ++i) {
        E_0015F120 *e = f84[i];
        if (e->type == 4) continue;
        L_0015F120 *l = e->Light();
        if (e->type == 2 && flag) {
            { float d = -l->f40; m0[n * 4 + 0] = d; }
            { float d = -l->f44; m0[n * 4 + 1] = d; }
            { float d = -l->f48; m0[n * 4 + 2] = d; }
            m1[n] = l->R();
            m1[n + 4] = l->G();
            m1[n + 8] = l->B();
            m1[n + 12] = 1.0f;
            if (m2 != 0) {
                m2[n] = l->R2();
                m2[n + 4] = l->G2();
                m2[n + 8] = l->B2();
                m2[n + 12] = 1.0f;
            }
        } else {
            const V4_0015F120 &p = *(V4_0015F120*)&f84[i]->l.f68;
            v = Vec(p.x - pos.x, p.y - pos.y, p.z - pos.z);
            tmp.x = 1.0f;
            tmp.z = v.x*v.x + v.y*v.y;
            tmp.z += v.z*v.z;
            tmp.y = AsmSqrtF(tmp.z);
            Atten_0015F120 k(Atten_0015F120(l->f54, l->f58, l->f5C));
            float att = tmp.x * k.x;
            att += (double)l->f58 * tmp.y;
            att += tmp.z * k.z;
            if (f84[i]->type == 3) {
                att = func_0015E4B0(att, v, f84[i]);
            }
            float s = 1.0f / att;
            AsmVec3Normalize(&v.x, &v.x);
            m0[n * 4 + 0] = v.X();
            m0[n * 4 + 1] = v.Y();
            m0[n * 4 + 2] = v.Z();
            { float d = s * l->f4; m1[n] = d; }
            { float d = s * l->f8; m1[n + 4] = d; }
            { float d = s * l->fC; m1[n + 8] = d; }
            { float d = s; m1[n + 12] = d; }
            if (m2 != 0) {
                { float d = s * l->f14; m2[n] = d; }
                { float d = s * l->f18; m2[n + 4] = d; }
                { float d = s * l->f1C; m2[n + 8] = d; }
                { float d = s; m2[n + 12] = d; }
            }
        }
        n++;
    }
    m1[3] = f50[a].X();
    m1[7] = f50[a].Y();
    m1[11] = f50[a].Z();
    m1[15] = 1.0f;
}

int C_0015F470::func_0015F470(int a, S_0015F470_Mat *m0, S_0015F470_Mat *m1, S_0015F470_Mat *m2)
{
    int i = func_0015E5B0();
    f24[i].m[0].row[0] = m0->row[0];
    f24[i].m[1].row[0] = m1->row[0];
    f24[i].m[2].row[0] = m2->row[0];
    f24[i].m[0].row[1] = m0->row[1];
    f24[i].m[1].row[1] = m1->row[1];
    f24[i].m[2].row[1] = m2->row[1];
    f24[i].m[0].row[2] = m0->row[2];
    f24[i].m[1].row[2] = m1->row[2];
    f24[i].m[2].row[2] = m2->row[2];
    f24[i].m[0].row[3] = m0->row[3];
    f24[i].m[1].row[3] = m1->row[3];
    f24[i].m[2].row[3] = m2->row[3];
    f24[i].f4 = f2C;
    f24[i].f0 = a;
    return 1;
}

int C_0015F470::func_0015F640(int a, S_0015F470_Mat *m0, S_0015F470_Mat *m1, S_0015F470_Mat *m2)
{
    int i = FindEntry(a);
    if (i < 0) {
        return 0;
    }
    m0->row[0] = f24[i].m[0].row[0];
    m1->row[0] = f24[i].m[1].row[0];
    m2->row[0] = f24[i].m[2].row[0];
    m0->row[1] = f24[i].m[0].row[1];
    m1->row[1] = f24[i].m[1].row[1];
    m2->row[1] = f24[i].m[2].row[1];
    m0->row[2] = f24[i].m[0].row[2];
    m1->row[2] = f24[i].m[1].row[2];
    m2->row[2] = f24[i].m[2].row[2];
    m0->row[3] = f24[i].m[0].row[3];
    m1->row[3] = f24[i].m[1].row[3];
    m2->row[3] = f24[i].m[2].row[3];
    f24[i].f4 = f2C;
    return 1;
}

undefined4 C_0015F840::func_0015F840(byte param_1)
{
  int func_0015E600(...);
  int func_001E891B(...);
  undefined4 in_ECX = (undefined4)this;
  
  func_0015E600();
  if ((param_1 & 1) != 0) {
    func_001E891B(in_ECX);
  }
  return in_ECX;
}

undefined4 C_0015F860::func_0015F860(byte param_1)
{
  int func_0015F080(...);
  int func_001E891B(...);
  undefined4 in_ECX = (undefined4)this;
  
  func_0015F080();
  if ((param_1 & 1) != 0) {
    func_001E891B(in_ECX);
  }
  return in_ECX;
}

extern "C" float __cdecl sqrtf(float);
#pragma intrinsic(sqrtf)
void C_15F880::func_0015F880(void *arg, V4_0015F120 pos, float radius, float *m0, float *m1, float *m2)
{
 if (f8c && f8c->func_0015F640((int)arg,(S_0015F470_Mat*)m0,(S_0015F470_Mat*)m1,(S_0015F470_Mat*)m2)) return;
 Scores_15F880 selection;
 selection.index = arg ? *(int*)(*(char**)((char*)arg+4)+0x3c) : 0;
 if(f7c<=4) { func_0015F120(selection.index,pos,m0,m1,m2); return; }
 int slot=0;
 Bounds_15F880 bounds;
 bounds.radius2=radius*radius;
 bounds.radius=radius;
 E_0015F120 *chosen[3]={0,0,0};
 bounds.half.x=radius; bounds.half.y=radius; bounds.half.z=radius; bounds.half.w=1;
 Iter_15F880 iter; iter.func_001A46F0();
 Vec_15F880 zero2, zero1;
 Query_15F880 query; query.func_00193490();
 int enabled=f38 && f38[selection.index];
 query.data[1]=f6c[selection.index];
 iter.func_001A4790(&query,3,&pos,&bounds.half,&zero2,&zero1,0);
 selection.values[2]=selection.values[1]=selection.values[0]=(D_002A805C+D_002A8060*(*(volatile float *)&bounds.radius)) + D_002A8064*(*(volatile float *)&bounds.radius2);
 V4_0015F120 delta;
 for(char *node=iter.func_001A4840();node;node=iter.func_001A4840()) {
  if((unsigned char)node[2]!=D_002A8010) continue;
  E_0015F120 *e=(E_0015F120*)(node-0x24);
  delta.x=e->l.f68-pos.x; delta.y=e->l.f6C-pos.y; delta.z=e->l.f70-pos.z; delta.w=1;
  bounds.radius2=delta.x*delta.x;
  bounds.radius2+=delta.y*delta.y;
  bounds.radius2+=delta.z*delta.z;
  V4_0015F120 powers;
  powers.x=1;
  powers.y=AsmSqrtF(bounds.radius2);
  if(powers.y<*(float*)((char*)e+0x78)) {
   Atten_0015F120 k(Atten_0015F120(e->l.f54,e->l.f58,e->l.f5C));
   float score=powers.x*k.x;
   score+=(double)e->l.f58*powers.y;
   score+=bounds.radius2*k.z;
   if(e->type==3) score=func_0015E4B0(score,delta,e);
   volatile float *current=selection.values+slot; if(score<selection.values[slot]) {
    chosen[slot]=e; *current=score;
    if(selection.values[0]>selection.values[1]) { if(selection.values[0]>selection.values[2]) slot=0; else slot=2; }
    else if(selection.values[1]>selection.values[2]) slot=1; else slot=2;
   }
  }
 }
 iter.func_001A4A20();
 float *extra=0;
 if(f34 && enabled) {extra=m1+slot*4;chosen[slot]=f34;selection.values[slot]=1;}
 Vec_15F880 dirs[3];
 int colOffset=0;
 for(int rowOffset=0;rowOffset<48;rowOffset+=16,colOffset+=4) {
  E_0015F120 *e=*(E_0015F120 **)((char *)chosen+colOffset);
  if(e) {
   float scale=D_00275460 / *(float *)((char *)selection.values+colOffset);
   V4_0015F120 *v=(V4_0015F120 *)((char *)dirs+rowOffset);
   if(e->type==2) {v->x=-e->l.f40;v->y=-e->l.f44;v->z=-e->l.f48;}
   else {delta.x=e->l.f68-pos.x;delta.y=e->l.f6C-pos.y;delta.z=e->l.f70-pos.z;delta.w=1;*v=delta;}
   func_0015CD90(v,v);
   *(float *)(rowOffset+(char *)m0+0)=v->x;
   { float d=v->Y(); *(float *)(rowOffset+(char *)m0+4)=d; }
   { double d=v->z; *(float *)(rowOffset+(char *)m0+8)=d; }
   *(float *)(rowOffset+(char *)m0+12)=1;
   { float d=scale*e->l.f4; *(float *)(colOffset+(char *)m1+0)=d; }
   { float d=scale*e->l.f8; *(float *)(colOffset+(char *)m1+16)=d; }
   { float d=scale*e->l.fC; *(float *)(colOffset+(char *)m1+32)=d; }
   { float d=scale; *(float *)(colOffset+(char *)m1+48)=d; }
   if(m2) {
    { float d=scale*e->l.f14; *(float *)(colOffset+(char *)m2+0)=d; }
    { float d=scale*e->l.f1C; *(float *)(colOffset+(char *)m2+16)=d; }
    { float d=scale*e->l.f18; *(float *)(colOffset+(char *)m2+32)=d; }
    { float d=scale; *(float *)(colOffset+(char *)m2+48)=d; }
   }
  } else {
   *(float *)(rowOffset+(char *)m0+0)=0;*(float *)(rowOffset+(char *)m0+4)=0;*(float *)(rowOffset+(char *)m0+8)=0;*(float *)(rowOffset+(char *)m0+12)=0;
   *(float *)(colOffset+(char *)m1+0)=0;*(float *)(colOffset+(char *)m1+16)=0;*(float *)(colOffset+(char *)m1+32)=0;*(float *)(colOffset+(char *)m1+48)=0;
   if(m2) {*(float *)(colOffset+(char *)m2+0)=0;*(float *)(colOffset+(char *)m2+16)=0;*(float *)(colOffset+(char *)m2+32)=0;*(float *)(colOffset+(char *)m2+48)=0;}
  }
 }
 if(f78>1) func_0015E130(arg,&pos,D_002A80A8,m1+12,extra);
 else {
 m1[3]=f50[selection.index].X();m1[7]=f50[selection.index].Y();m1[11]=f50[selection.index].Z();m1[15]=1;
 m1[12]=f50[selection.index].X();m1[13]=f50[selection.index].Y();m1[14]=f50[selection.index].Z();
 }
 m0[12]=0;m0[13]=0;m0[14]=0;m0[15]=1;
 if(f8c) f8c->func_0015F470((int)arg,(S_0015F470_Mat*)m0,(S_0015F470_Mat*)m1,(S_0015F470_Mat*)m2);
 query.func_00193500();
}
void C_0015FF60::func_0015FF60(int *a)
{
  unk78->slot37(*a);
}

