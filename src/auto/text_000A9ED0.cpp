/* 1 function from 0x000A9ED0 to 0x000AADB0, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
#include <math.h>
#include "asm_helpers.h"

struct Vec4_A9ED0 {
    float x,y,z,w;
    Vec4_A9ED0() { x=y=z=0.0f;w=1.0f; }
    Vec4_A9ED0(float a,float b,float c,float d) { x=a; y=b; z=c; w=d; }
    Vec4_A9ED0 operator-(const Vec4_A9ED0 &b) const { return Vec4_A9ED0(x-b.x,y-b.y,z-b.z,1.0f); }
    Vec4_A9ED0 operator*(double s) const { return Vec4_A9ED0(s*x,s*y,s*z,1.0f); }
};
struct CameraVectors_A9ED0 { Vec4_A9ED0 q, P; CameraVectors_A9ED0(); };
struct Item_A9ED0 {
    char pad[0x174];
    Item_A9ED0 *f174;
    void func_00199A70(int, float *);
    void func_00197E70(float *);
    void func_001994C0(int,float *,float *);
    void func_00199110(int,float *,float *,int,int,int);
    void func_001983A0();
    void func_00198390();
    float func_00182530(float);
    void func_0019AC50();
};
struct Sub_A9ED0 {
    char pad[0x104];
    int f104;
    char pad108[4];
    int f10C;
    float f110,f114,f118;
    Vec4_A9ED0 f11C;
    char pad12C[0x30];
    Item_A9ED0 **f15C;
};
struct BMXCameraFacingObjects {
    char pad[0x24];
    int f24;
    Sub_A9ED0 **f28;
    void func_000A9ED0();
    void func_001578D0();
};
extern void *D_002EFDB8;
extern float D_0027ADC0,D_0027ADB0,D_0027ADA0;
extern float D_002A2734,D_002A2738,D_002A273C;
extern Vec4_A9ED0 D_002A2744, D_002A2764;
extern Vec4_A9ED0 D_002A2754;
extern float D_00275544;
static inline bool IsZero_A9ED0(const Vec4_A9ED0 &v) { return v.x == D_002A2734 && v.y == D_002A2738 && v.z == D_002A273C; }
static inline double Dot_A9ED0(const Vec4_A9ED0 &a, const Vec4_A9ED0 &b) { double y = a.y; double r = y * b.y; double x = a.x; r += x * b.x; double z = a.z; r += z * b.z; return r; }
static inline Vec4_A9ED0 Scale_A9ED0(const Vec4_A9ED0 &a, float s) { return Vec4_A9ED0(a.x * s, a.y * s, a.z * s, 1.0f); }
extern "C" float func_001E8F70(float);
extern "C" void func_00158390(float,Vec4_A9ED0,Vec4_A9ED0,Vec4_A9ED0 *);
static __forceinline void normalize_A9ED0(float * volatile out,float * volatile in) {
    __m128 v=_mm_loadu_ps(in),sq=_mm_mul_ps(v,v);
    __m128 len=_mm_add_ss(_mm_movehl_ps(sq,sq),sq);
    len=_mm_add_ss(len,_mm_shuffle_ps(sq,sq,0xe1));
    __m128 minv=_mm_load_ss(&D_0027ADC0);
    len=_mm_add_ss(len,_mm_and_ps(_mm_cmplt_ss(len,minv),minv));
    __m128 r=_mm_rsqrt_ss(len);
    __m128 t=_mm_mul_ss(_mm_mul_ss(len,r),r);
    __m128 scale=_mm_mul_ss(_mm_mul_ss(r,_mm_load_ss(&D_0027ADA0)),_mm_sub_ss(_mm_load_ss(&D_0027ADB0),t));
    scale=_mm_shuffle_ps(scale,scale,0);
    _mm_storeu_ps(out,_mm_mul_ps(scale,v));
}
static __forceinline void cross_A9ED0(Vec4_A9ED0 * volatile out,const Vec4_A9ED0 * volatile a,const Vec4_A9ED0 * volatile b) {
    __m128 va=_mm_loadu_ps(&a->x),vb=_mm_loadu_ps(&b->x);
    __m128 c=_mm_sub_ps(_mm_mul_ps(va,_mm_shuffle_ps(vb,vb,0xc9)),_mm_mul_ps(vb,_mm_shuffle_ps(va,va,0xc9)));
    _mm_storeu_ps(&out->x,_mm_shuffle_ps(c,c,0xc9));
}

struct Tmp4_A9ED0 { float x, y, z, w; };
extern float D_002A2748, D_002A274C, D_002A2750;
extern float D_002A2758, D_002A275C, D_002A2760;
extern float D_002A2768, D_002A276C, D_002A2770;
struct WaterBox_A9ED0 { Vec4_A9ED0 lo, hi; float f20, f24; };
struct WaterInclusionBoxes_A9ED0 {
    char pad[0x24];
    int f24;
    WaterBox_A9ED0 *f28;
    void func_000AAA80();
    void func_001578D0();
};
__declspec(noinline) void func_000A0980(Vec4_A9ED0 *out, Vec4_A9ED0 *in) { AsmVec3Normalize(&out->x, &in->x); }
Vec4_A9ED0 *func_000110B0(Vec4_A9ED0 *out, Vec4_A9ED0 *in);
Vec4_A9ED0 func_000110B0(const Vec4_A9ED0 &in);
float func_0014F7E0(float x);
extern int D_002AB7EC;

#pragma intrinsic(acos)
void BMXCameraFacingObjects::func_000A9ED0()
{
    Vec4_A9ED0 q,c2,axis,v2,rot,pos,c3,P;
    Vec4_A9ED0 cam=*(Vec4_A9ED0*)(*(char**)((char*)D_002EFDB8+4)+0x170);
    Vec4_A9ED0 B;
    float len;
    int i,j;
    for(i=0;i<this->f24;i++) {
        Sub_A9ED0 **sub=&this->f28[i];
        if(this->f28[i]->f15C) {
        for(j=0;j<this->f28[i]->f104;j++) {
            Item_A9ED0 *obj=this->f28[i]->f15C[j];
            if(obj) {
            if(obj->f174) obj->f174->func_00199A70(0,&pos.x);
            else obj->func_00197E70(&pos.x);
            Vec4_A9ED0 delta=pos-cam;
            q=delta;
            float sq=q.x*q.x+q.y*q.y+q.z*q.z;
            len=AsmSqrtF(sq);
            if(this->f28[i]->f10C) {
                AsmVec3Normalize(&q.x,&q.x);
                P=this->f28[i]->f11C;
                if(!IsZero_A9ED0(P)) {
                    this->f28[i]->f15C[j]->func_001994C0(0,&axis.x,&v2.x);
                    float d;
                    d=axis.x*P.x;
                    { float y=axis.y*P.y; d+=y; }
                    { float z=axis.z*P.z; d+=z; }
                    B=axis;
                    axis=axis-Scale_A9ED0(P,d);
                    AsmVec3Normalize(&axis.x,&axis.x);
                    double d2;
                    d2=q.x*P.x;
                    { float y=q.y*P.y; d2+=y; }
                    { float z=q.z*P.z; d2+=z; }
                    q=q-P*d2;
                    AsmVec3Normalize(&q.x,&q.x);
                    float dotZ=axis.z*q.z;
                    float dotXY=axis.y*q.y+axis.x*q.x;
                    AsmVec3Cross(&P.x,&axis.x,&q.x);
                    AsmVec3Normalize(&P.x,&P.x);
                    func_00158390((float)acos(dotXY+dotZ),P,B,&rot);
                    AsmVec3Normalize(&rot.x,&rot.x);
                } else {
                    rot=q;
                }
                AsmVec3Cross(&c3.x,&rot.x,&D_002A2754.x);
                AsmVec3Normalize(&c3.x,&c3.x);
                AsmVec3Cross(&c2.x,&c3.x,&rot.x);
                AsmVec3Normalize(&c2.x,&c2.x);
                this->f28[i]->f15C[j]->func_00199110(0,&rot.x,&c2.x,0,1,0);
            }
            int i0=(int)this->f28[i]->f110;
            int i1=(int)this->f28[i]->f114;
            int i2=(int)this->f28[i]->f118;
            float t0=(float)i0;
            if(t0>D_00275544) {
                if(len<t0) {
                    this->f28[i]->f15C[j]->func_00198390();
                } else {
                    this->f28[i]->f15C[j]->func_001983A0();
                    if(i0+i2>len)this->f28[i]->f15C[j]->func_00182530((len-t0)/i2);
                    else this->f28[i]->f15C[j]->func_00182530(1.0f);
                }
            }
            float t1=(float)i1;
            if(t1>D_00275544) {
                if(len>t1) {
                    this->f28[i]->f15C[j]->func_00198390();
                } else {
                    this->f28[i]->f15C[j]->func_001983A0();
                    if(i1-i2<len)this->f28[i]->f15C[j]->func_00182530((t1-len)/i2);
                    else this->f28[i]->f15C[j]->func_00182530(1.0f);
                }
            }
            this->f28[i]->f15C[j]->func_0019AC50();
            }
        }
    }
    }
    this->func_001578D0();
}

CameraVectors_A9ED0::CameraVectors_A9ED0()
{
}

void WaterInclusionBoxes_A9ED0::func_000AAA80()
{
  Vec4_A9ED0 up;
  Vec4_A9ED0 dir;
  Vec4_A9ED0 cam = *((Vec4_A9ED0 *) ((*((char **) (((char *) D_002EFDB8) + 4))) + 0x170));
  int i;
  int found = 0;
  i = found;
  if (f24)
  {

    WaterBox_A9ED0 *base;
    if (i < f24)
    {
      base = f28;
      do
      {
        WaterBox_A9ED0 *b = base + i;
        Vec4_A9ED0 lo = b->lo;
        Vec4_A9ED0 hi = b->hi;
        if ((((((cam.x > lo.x) && (cam.x < hi.x)) && (cam.y > lo.y)) && (cam.y < hi.y)) && (cam.z > lo.z)) && (cam.z < hi.z))
        {
          if ((cam.x - lo.x) < b->f20)
          {
            dir = func_000110B0(D_002A2744);
            goto checkAngle;
          }
          else
            if ((hi.x - cam.x) < b->f20)
          {
            dir = D_002A2744;
            goto checkAngle;
          }
          else
            if ((cam.z - lo.z) < b->f20)
          {
            dir = func_000110B0(D_002A2764);
          }
          else
            if ((hi.z - cam.z) < b->f20)
          {
            dir = D_002A2764;
          }
          else
            if ((cam.y - lo.y) < b->f20)
          {
            dir = func_000110B0(D_002A2754);
          }
          else
            if ((hi.y - cam.y) < b->f20)
          {
            dir = D_002A2754;
          }
          else
          {
            goto foundBox;
          }
          checkAngle:
          if (b->f24 == 0.0f)
          {
            found = 1;
            break;
          }
          up = *((Vec4_A9ED0 *) ((*((char **) (((char *) D_002EFDB8) + 4))) + 0x180));
          func_000A0980(&up, &up);
          double z = up.z;
          float dotZ = z * dir.z;
          float angle = func_0014F7E0(((dir.x * up.x) + (dir.y * up.y)) + dotZ);
          base = f28;
          if (angle > base[i].f24)
          {
            goto foundBox;
          }
        }
      }
      while ((++i) < f24);
    }
    goto storeFound;
    foundBox:
    found = 1;

    storeFound:
    D_002AB7EC = found;

  }
  func_001578D0();
}

