/* 3 functions from 0x001648E0 to 0x001653E0, found by Ghidra. */
#include "common.h"
#include <string.h>
struct Vec4_165EF0 {
 float x,y,z,w;
 Vec4_165EF0() {}
 Vec4_165EF0(float ax,float ay,float az,float aw) { x=ax; y=ay; z=az; w=aw; }
 __forceinline Vec4_165EF0 operator-(const Vec4_165EF0 &b) const { return Vec4_165EF0(x-b.x,y-b.y,z-b.z,1.0f); }
 __forceinline Vec4_165EF0 operator*(float s) const { Vec4_165EF0 r; r.x=x*s; r.y=y*s; r.z=z*s; r.w=1.0f; return r; }
 __forceinline Vec4_165EF0 operator+(const Vec4_165EF0 &b) const { return Vec4_165EF0(x+b.x,y+b.y,z+b.z,1.0f); }
};


struct C_001648E0_Item {
 virtual void v0();
 virtual void v1();
 virtual void v2(float, Vec4_165EF0 *);
 virtual void v3(float, Vec4_165EF0 *);
 int f4;
};
struct C_001648E0_Arg {
 char pad0[0x14];
 C_001648E0_Item **f14, **f18;
 int f1C, f20;
 char pad24[0x14];
 float f38;
};
struct C_00165D00_Node {
 char pad0[0x170];
 int f170;
 void func_00199300(Vec4_165EF0 *);
 void func_00199650(Vec4_165EF0 *);
};
struct C_00165D00_Elem {
 char pad0[0x34];
 C_00165D00_Node *f34;
 char pad38[8];
};
struct C_001648E0 {
 int f0;
 void *f4;
 int f8;
 int fC;
 char pad10[8];
 int f18;
 char pad1C[0x1D0];
 C_00165D00_Elem *f1EC;
 int *f1F0;
 char pad1F4[0xC];
 Vec4_165EF0 *f200, *f204;
 void func_001648E0(C_001648E0_Arg *, float, int, int *, float);
    void func_00164F80(C_001648E0_Arg *, C_001648E0_Arg *, float, float, float, int, int *, float);
 void func_00164BA0(C_001648E0_Arg *, C_001648E0_Arg *, float, float, int, float);
};
void func_001641B0(void *, void *);
void func_001640D0(void *, int, void *, void *);
void func_0015C7D0(Vec4_165EF0 *, Vec4_165EF0 *, Vec4_165EF0 *, float);
extern float D_00275544;
static __forceinline void BlendQuat_1648E0(Vec4_165EF0 *out, Vec4_165EF0 old, Vec4_165EF0 *value, float blend)
{
 func_0015C7D0(out, &old, value, blend);
}

static __forceinline Vec4_165EF0 Blend_1648E0(const Vec4_165EF0 &a, const Vec4_165EF0 &b, float t) {
 Vec4_165EF0 r;
 float x=b.x-a.x, y=b.y-a.y, z=b.z-a.z;
 r.w=1.0f;
 r.x=x*t+a.x; r.y=y*t+a.y; r.z=z*t+a.z;
 return r;
}

void C_001648E0::func_001648E0(C_001648E0_Arg *a1, float time, int transform, int *mask, float blend)
{
 int i, idx;
 f18 = 0;
 float ft = time * a1->f38;
 for (i=0;i<a1->f20;i++) {
  if (mask && mask[a1->f18[i]->f4]) continue;
  Vec4_165EF0 quat;
  a1->f18[i]->v2(ft,&quat);
  if (transform) {
   func_001641B0((void *)fC,&quat);
   idx=f1F0[a1->f18[i]->f4];
  } else idx=a1->f18[i]->f4;
  if (blend>D_00275544 && f200) {
   BlendQuat_1648E0(&quat,f200[idx],&quat,blend);
  }
  f1EC[idx].f34->func_00199300(&quat);
 }
 for (i=0;i<a1->f1C;i++) {
  if (mask && mask[a1->f14[i]->f4]) continue;
  Vec4_165EF0 pos;
   pos.x=pos.y=pos.z=0.0f; pos.w=1.0f;
  a1->f14[i]->v3(ft,&pos);
  if (transform) {
   func_001640D0(f4,f1EC[f1F0[a1->f14[i]->f4]].f34->f170,(void *)fC,&pos);
   idx=f1F0[a1->f14[i]->f4];
  } else idx=a1->f14[i]->f4;
  if (blend>D_00275544 && f204) {
   Vec4_165EF0 old=f204[idx];
   pos = (old-pos)*blend+pos;
  }
  f1EC[idx].f34->func_00199650(&pos);
 }
}

void C_001648E0::func_00164BA0(C_001648E0_Arg *a, C_001648E0_Arg *b, float time, float blend, int flag, float t2)
{
    int i;
    int idx;
    float ft;
    f18 = 0;
    ft = time * a->f38;
    for (i = 0; i < a->f20; i++) {
        Vec4_165EF0 pa;
        Vec4_165EF0 pb;
        a->f18[i]->v2(ft, &pa);
        b->f18[i]->v2(ft, &pb);
        func_0015C7D0(&pb, &pa, &pb, blend);
        if (flag) {
            int mode = (int)fC;
            Vec4_165EF0 reflected;
            reflected.x = pb.y;
            double y = pb.z;
            double z = pb.w;
            if (mode == 0) reflected.x = -reflected.x;
            else if (mode == 1) y = -y;
            else if (mode == 2) z = -z;
            pb.y = -reflected.x;
            pb.z = -y;
            pb.w = -z;
            idx = f1F0[a->f18[i]->f4];
        } else {
            idx = a->f18[i]->f4;
        }
        if (t2 > D_00275544 && f200) {
            pa = f200[idx];
            func_0015C7D0(&pb, &pa, &pb, t2);
        }
        f1EC[idx].f34->func_00199300(&pb);
    }
    for (i = 0; i < a->f1C; i++) {
        Vec4_165EF0 pa;
        Vec4_165EF0 pb;
        pa.z = 0.0f; pa.y = 0.0f; pa.x = 0.0f; pa.w = 1.0f;
        a->f14[i]->v3(ft, &pa);
        pb.z = 0.0f; pb.y = 0.0f; pb.x = 0.0f; pb.w = 1.0f;
        b->f14[i]->v3(ft, &pb);
        {
            Vec4_165EF0 delta = (pb - pa) * blend;
            Vec4_165EF0 result;
            result.x = pb.x - delta.x;
            { float z=pb.z; z-=delta.z;
            result.y = pb.y - delta.y;
            *(volatile float*)&result.z=z; }
            result.w = 1.0f;
            memcpy(&pa,&result,sizeof(pa));
        }
        if (flag) {
            func_001640D0(f4, f1EC[f1F0[a->f14[i]->f4]].f34->f170, (void *)fC, &pa);
            idx = f1F0[a->f14[i]->f4];
        } else {
            idx = a->f14[i]->f4;
        }
        if (t2 > D_00275544 && f204) {
            pb = f204[idx];
            Vec4_165EF0 delta = (pb - pa) * t2;
            pa = pa + delta;
        }
        f1EC[idx].f34->func_00199650(&pa);
    }
}

void C_001648E0::func_00164F80(C_001648E0_Arg *a, C_001648E0_Arg *b, float s0, float s1, float t, int flag, int *mask, float w)
{
    int i, idx;
    float k0, k1;
    f18 = 0;
    k1 = s0 * a->f38;
    k0 = s1 * b->f38;
    for (i = 0; i < a->f20; i++) {
        Vec4_165EF0 pa, pb;
        a->f18[i]->v2(k1, &pa);
        b->f18[i]->v2(k0, &pb);
        if (mask && mask[b->f18[i]->f4]) {
            pb = pa;
        } else {
            func_0015C7D0(&pb, &pa, &pb, t);
        }
        if (flag) {
            Vec4_165EF0 reflected;
            reflected.x = pb.y;
            double z = pb.z, ww = pb.w;
            if (fC == 0) reflected.x = -reflected.x;
            else if (fC == 1) z = -z;
            else if (fC == 2) ww = -ww;
            pb.y = -reflected.x; pb.z = -z; pb.w = -ww;
            idx = f1F0[a->f18[i]->f4];
        } else {
            idx = a->f18[i]->f4;
        }
        if (w > D_00275544 && f200) {
            pa = f200[idx];
            func_0015C7D0(&pb, &pa, &pb, w);
        }
        f1EC[idx].f34->func_00199300(&pb);
    }
    for (i = 0; i < a->f1C; i++) {
        Vec4_165EF0 pa, pb;
        pa.x = pa.y = pa.z = 0.0f; pa.w = 1.0f;
        pb.x = pb.y = pb.z = 0.0f; pb.w = 1.0f;
        a->f14[i]->v3(k1, &pa);
        b->f14[i]->v3(k0, &pb);
        if (!(mask && mask[b->f14[i]->f4]))
            { Vec4_165EF0 result = pb - (pb - pa) * t; pa = result; }
        if (flag) {
            func_001640D0(f4, f1EC[f1F0[a->f14[i]->f4]].f34->f170, (void *)fC, &pa);
            idx = f1F0[a->f14[i]->f4];
        } else {
            idx = a->f14[i]->f4;
        }
        if (w > D_00275544 && f204) {
            pb = f204[idx];
            Vec4_165EF0 result = pa + (pb - pa) * w; pa = result;
        }
        f1EC[idx].f34->func_00199650(&pa);
    }
}

