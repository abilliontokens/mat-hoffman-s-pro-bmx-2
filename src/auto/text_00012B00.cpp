/* 2 functions from 0x00012B00 to 0x00013A40, found by Ghidra. */
#include "common.h"
#include "asm_helpers.h"
#include <xmmintrin.h>
#include <math.h>

struct S_13910_Vec { float x, y, z, w; S_13910_Vec() {} S_13910_Vec(float a,float b,float c) {x=a;y=b;z=c;w=1.0f;} S_13910_Vec(float a,float b,float c,float d):x(a),y(b),z(c),w(d) {} };
struct V_12B00 : S_13910_Vec {
 V_12B00() {} V_12B00(const S_13910_Vec &v) {x=v.x;y=v.y;z=v.z;w=v.w;}
 V_12B00 &operator=(const S_13910_Vec &v) {x=v.x;y=v.y;z=v.z;w=v.w;return *this;}
};
struct S_13910_Obj2 { S_13910_Vec *func_00199B00(S_13910_Vec *out, int a); };
struct S_13910_Sub { char pad[0xbc]; int fbc; };
struct S_13910_Ent {
    char pad[0x834]; S_13910_Vec f834;
    char pad2[0x950 - 0x844]; S_13910_Sub *f950;
    char pad3[0xa00 - 0x954]; struct S_13910_Pl *fa00;
};
struct S_13910_Pl { char pad[4]; S_13910_Obj2 *f4; };
struct S_13910_Row { int count; S_13910_Vec *points; float f8; };
__declspec(noinline) void func_000111B0(S_13910_Vec *out, S_13910_Vec *in) { AsmVec3Normalize(&out->x, &in->x); }
__declspec(noinline) S_13910_Vec *func_00011140(S_13910_Vec *out, S_13910_Vec *in, float s) { *out=S_13910_Vec(s*in->x,s*in->y,s*in->z); return out; }
__declspec(noinline) S_13910_Vec *func_000110E0(S_13910_Vec *out, const S_13910_Vec *a, const S_13910_Vec *b) { *out=S_13910_Vec(a->x+b->x,a->y+b->y,a->z+b->z); return out; }
struct S_13910_G {
    char pad[0x4e0]; struct S_13910_Arr *f4e0;
    char pad2[0x588 - 0x4e4]; S_13910_Row **f588;
};
struct S_13910_Arr { char pad[0x1a8]; S_13910_Ent *ents[1]; };
struct S_13910_Owner {
    char pad1[0x3b0]; int f3b0; int f3b4; char pad2[0x3d8 - 0x3b8]; int f3d8; char pad3[8]; S_13910_Vec pos; char pad4[0x41c-0x3f4]; int f41c;
    void func_00011BE0(int *a, int *b);
    int func_000119D0(S_13910_Vec *v);
    float func_00012510(int *p, int w);
    void func_001C6DA0(int a, int b);
    void func_00011440(S_13910_Vec v);
    float func_00011730(S_13910_Vec *p, int i);
};
struct S_12B00_G { char pad[0x238]; int f238; };
extern S_12B00_G *D_002A8490;
struct AIPedFightState {
    void *vtbl;
    char pad[4];
    S_13910_Owner *f8;
    S_13910_Vec destination;
    int f1c;
    void func_00012B00(int a0);
    void func_00013910();
};
extern S_13910_G *D_002B9120;
struct S_12B00_Motion { void func_00197B40(S_13910_Vec *, S_13910_Vec *); };
struct S_12B00_Anim { void func_0008AB90(int); };
struct S_12B00_Obstacle { char pad[0x7c]; S_13910_Vec pos; };
struct S_12B00_Obstacles { char pad[0x38]; int count; char pad2[0xc]; S_12B00_Obstacle **items; };
extern S_12B00_Obstacles *D_002B9134;
extern S_13910_Vec D_002A051C;
struct S_12B00_L {
    AIPedFightState *volatile self;
    union { int next; float distance; } u4;
    int a; int b;
    float sq;
    union { float speed; float f8max; } u14;
    S_13910_Vec offset; S_13910_Vec side; S_13910_Vec t; S_13910_Vec toSelf;
    S_13910_Vec pos; S_13910_Vec target; S_13910_Vec forward; S_13910_Vec toTarget;
    S_13910_Vec cross; S_13910_Vec dir; S_13910_Vec up; S_13910_Vec along2; S_13910_Vec d;
};
static __forceinline S_13910_Vec sub12(const S_13910_Vec &a, const S_13910_Vec &b) { return S_13910_Vec(a.x-b.x,a.y-b.y,a.z-b.z); }
static __forceinline S_13910_Vec add12(const S_13910_Vec &a, const S_13910_Vec &b) { return S_13910_Vec(a.x+b.x,a.y+b.y,a.z+b.z); }
static __forceinline S_13910_Vec mul12(const S_13910_Vec &a, float b) { return S_13910_Vec(a.x*b,a.y*b,a.z*b); }
static __forceinline S_13910_Vec scale12(float s, const S_13910_Vec &a) { return S_13910_Vec(s*a.x,s*a.y,s*a.z); }
static __forceinline void set12(S_13910_Vec &o, float a, float b, float c) { o.x=a; o.y=b; o.z=c; o.w=1.0f; }
static __forceinline void sub12to(S_13910_Vec &o, const S_13910_Vec &a, const S_13910_Vec &b) { set12(o,a.x-b.x,a.y-b.y,a.z-b.z); }
static __forceinline float dot12(const S_13910_Vec &a, const S_13910_Vec &b) { return a.y*b.y+a.x*b.x+a.z*b.z; }
static __forceinline void cross12(S_13910_Vec *out,const S_13910_Vec *a,const S_13910_Vec *b) { AsmVec3Cross(&out->x,&a->x,&b->x); }
static __forceinline S_13910_Vec *crossto12(S_13910_Vec *out,const S_13910_Vec *a,const S_13910_Vec *b) { AsmVec3Cross(&out->x,&a->x,&b->x); return out; }
static __forceinline void norm12(S_13910_Vec &v) { func_000111B0(&v, &v); }
static __forceinline void dir12(S_13910_Vec &o, const S_13910_Vec &a, const S_13910_Vec &b) { set12(o,a.x-b.x,a.y-b.y,a.z-b.z); func_000111B0(&o, &o); }
static __forceinline float dotxyz12(const S_13910_Vec &a, const S_13910_Vec &b) { float d=a.x*b.x; d+=a.y*b.y; d+=a.z*b.z; return d; }
static __forceinline float dotyxz12(const S_13910_Vec &a, const S_13910_Vec &b) { const float *p=&a.x; float d=p[1]*b.y; d+=p[0]*b.x; d+=p[2]*b.z; return d; }
static __forceinline float dotpy12(const S_13910_Vec &a, const S_13910_Vec &b) { const float *p=&a.x; const float *q=&b.x; float d=p[1]*q[1]; d+=p[0]*q[0]; d+=p[2]*q[2]; return d; }
static __forceinline float dotpx12(const S_13910_Vec &a, const S_13910_Vec &b) { const float *p=&a.x; float d=p[0]*b.x; d+=p[1]*b.y; d+=p[2]*b.z; return d; }
static __forceinline S_13910_Vec *zero12(S_13910_Vec *v) { v->z=0; v->y=0; v->x=0; v->w=1; return v; }
static __forceinline S_13910_Vec *newcross12(S_13910_Vec *out,const S_13910_Vec *a,const S_13910_Vec *b) { zero12(out); AsmVec3Cross(&out->x,&a->x,&b->x); return out; }
static __forceinline float dotdx12(const S_13910_Vec &a, const S_13910_Vec &b) { return (float)((double)a.x*b.x+(double)a.y*b.y+(double)a.z*b.z); }
static __forceinline float dotmy12(const S_13910_Vec &a, const S_13910_Vec &b) { float d=a.y*b.y; d+=a.x*b.x; d+=a.z*b.z; return d; }
static __forceinline float sqrt12(float f) { return _mm_sqrt_ss(*(__m128 *)&f).m128_f32[0]; }
__declspec(noinline) S_13910_Vec func_00011140(const S_13910_Vec &in, float s) { return S_13910_Vec(s*in.x,s*in.y,s*in.z); }
__declspec(noinline) S_13910_Vec func_000110E0(const S_13910_Vec &a, const S_13910_Vec &b) { return S_13910_Vec(a.x+b.x,a.y+b.y,a.z+b.z); }
static __forceinline float dotn12(const S_13910_Vec &a, const S_13910_Vec &b) { return a.z*b.z+a.y*b.y+a.x*b.x; }
static __forceinline float dist12(const S_13910_Vec &a, const S_13910_Vec &b) { float x=a.x-b.x,y=a.y-b.y,z=a.z-b.z; return AsmSqrtF(z*z+y*y+x*x); }

/* the pedestrian's own methods from the neighbouring files; seen here so the compiler knows they keep no address */
__declspec(noinline) void S_13910_Owner::func_00011BE0(int *index, int *distance)
{
    *index = -1;
    *(float *)distance = 1000000.0f;
    for (int i = 0; i < *(int *)&D_002B9120->f4e0->pad[0x24]; ++i) {
        S_13910_Vec v, temp;
        if (D_002B9120->f4e0->ents[i]->f950->fbc) v = *D_002B9120->f4e0->ents[i]->fa00->f4->func_00199B00(&temp, 0);
        else v = D_002B9120->f4e0->ents[i]->f834;
        float d = dist12(pos, v);
        if (*index == -1 || d < *(float *)distance) {
            *index = i;
            *(float *)distance = d;
        }
    }
}
__declspec(noinline) float S_13910_Owner::func_00011730(S_13910_Vec *p, int i)
{
    S_13910_Row *path = D_002B9120->f588[f3b4];
    S_13910_Vec a = path->points[i];
    a.y = p->y;
    int next = i + 1;
    if (next >= path->count) next = 0;
    S_13910_Vec b = path->points[next];
    S_13910_Vec dir(b.x - a.x, 0.0f, b.z - a.z);
    float length = AsmSqrtF(dir.z*dir.z + dir.y*dir.y + dir.x*dir.x);
    norm12(dir);
    S_13910_Vec e = sub12(*p, a);
    norm12(e);
    if (dot12(e, dir) < 0.0f) return dist12(*p, a);
    float da = dist12(*p, a);
    if (da > length) { b.y = a.y; return dist12(*p, b); }
    return dist12(*p, add12(mul12(dir, da), a));
}
__declspec(noinline) float S_13910_Owner::func_00012510(int *p, int start)
{
    S_13910_Row *path = D_002B9120->f588[f3b4];
    float best = 100000.0f;
    int idx = start - 1;
    for (int i = 0; i < 3; i++) {
        int j = idx;
        if (j < 0) j = path->count + j;
        else if (j >= path->count) j = j - path->count;
        float v = func_00011730((S_13910_Vec *)p, j);
        if (v < best) best = v;
        idx++;
    }
    return best;
}

/* cosine between the direction from `from` to `to` and a unit vector */
static __forceinline float facing12(const S_13910_Vec &to, const S_13910_Vec &from, const S_13910_Vec &unit)
{
 S_13910_Vec dir=sub12(to,from); func_000111B0(&dir,&dir);
 return dotyxz12(dir,unit);
}

/* stand still where we are and drop out of the fight animation */
static __forceinline void stop12(AIPedFightState *state)
{
 state->destination=state->f8->pos;
 S_13910_Owner *owner=state->f8;
 void *g=*(void **)((char *)D_002A8490+0x2a4);
   if(g&&!*(int *)((char *)g+0x1c8)) *(int *)((char *)state->f8+0x3bc)=8;
  (*(S_12B00_Anim **)((char *)owner+0x384))->func_0008AB90(*(int *)((char *)owner+0x3a8));
}

#pragma optimize("", on)
void AIPedFightState::func_00012B00(int a0)
{
 int a,b;
 this->f1c=D_002A8490->f238+375;
 this->f8->func_00011BE0(&a,&b);
 if(a==-1) return;
 S_13910_Row *row=D_002B9120->f588[this->f8->f3b4];
 S_13910_Vec pos=this->f8->pos;
 S_13910_Vec target;
 int moving;
 if(D_002B9120->f4e0->ents[a]->f950->fbc) {
  S_13910_Vec t;
  target=*D_002B9120->f4e0->ents[a]->fa00->f4->func_00199B00(&t,0);
  moving=1;
 } else {target=D_002B9120->f4e0->ents[a]->f834; moving=0;}
 S_13910_Vec forward,up;
 forward.z=0; forward.y=0; forward.x=0; forward.w=1;
 up.z=0; up.y=0; up.x=0; up.w=1;
 (*(S_12B00_Motion **)((char *)D_002B9120->f4e0->ents[a]+0x230))->func_00197B40(&forward,&up);
 S_13910_Vec toSelf=sub12(pos,target); func_000111B0(&toSelf,&toSelf);
 S_13910_Vec toTarget=sub12(target,pos); func_000111B0(&toTarget,&toTarget);
 float distance;
 float speed=*(float *)((char *)D_002B9120->f4e0->ents[a]+0x1194);
 S_13910_Vec side, cross;
 {
 S_13910_Vec d, along;
 if(!a0) {
  int prev=this->f8->func_000119D0(&this->f8->pos);
  sub12to(d,row->points[prev],this->f8->pos); func_000111B0(&d,&d);
  int next=prev+1; if(next>=row->count) next=0;
  S_13910_Vec e=sub12(row->points[next],this->f8->pos); func_000111B0(&e,&e);
  if(dotyxz12(e,d)>0) {next=prev; if(--prev<0) prev=row->count-1;}
  else {
   S_13910_Vec path=sub12(row->points[next],row->points[prev]);func_000111B0(&path,&path);
   S_13910_Vec offset=sub12(this->f8->pos,row->points[prev]);func_000111B0(&offset,&offset);
   if(dotxyz12(offset,path)<0.3535f){next=prev;if(--prev<0)prev=row->count-1;}
  }
  sub12to(along,row->points[next],row->points[prev]);func_000111B0(&along,&along);
  S_13910_Vec previous=sub12(destination,this->f8->pos);func_000111B0(&previous,&previous);
  int direction,index;
  if(dotxyz12(along,toSelf)>0 && dotyxz12(previous,toTarget)<0.875f) {direction=1;index=next;}else {direction=0;index=prev;}
  S_13910_Vec delta=sub12(row->points[index],this->f8->pos);
  distance=AsmSqrtF(delta.x*delta.x+delta.y*delta.y+delta.z*delta.z);
  if(distance<2) {
   if(direction==1){if(++index>=row->count)index=0;}
   else if(--index<0)index=row->count-1;
  }
  S_13910_Vec dir=sub12(row->points[index],this->f8->pos);func_000111B0(&dir,&dir);
  this->f8->func_00011440(dir);
  if(speed>0.1f) {
   distance=AsmMinF(distance,row->f8);
   distance=AsmMaxF(distance,2.0f);
   double y=dir.y; double z=dir.z;
   destination=add12(this->f8->pos,S_13910_Vec(dir.x*distance,(float)(y*distance),(float)(z*distance)));
  }else destination=row->points[index];
  if(D_002B9134) {
   for(int i=0;i<D_002B9134->count;i++) {
    S_13910_Vec delta=sub12(D_002B9134->items[i]->pos,this->f8->pos);
    float len=AsmSqrtF(delta.x*delta.x+delta.y*delta.y+delta.z*delta.z);
    if(len<=12) {
     func_000111B0(&delta,&delta);
     if(dotyxz12(delta,dir)>0.7071f) {stop12(this);return;}
    }
   }
  }
  return;
 }
 }
 side.z=0; side.y=0; side.x=0; side.w=1;
 int direction=dotxyz12(*newcross12(&cross,&up,&forward),toSelf)>0?0:1;
 int attempts=0;
 for(;;) {
  ++attempts;
  if(direction==1) {
   cross12(&side,&D_002A051C,&toTarget);
   distance=row->f8*0.8f;
   S_13910_Vec candidate=add12(pos,mul12(side,distance));
   if(this->f8->func_00012510((int *)&candidate,this->f8->f3b0)>row->f8) {
    if(dotxyz12(toSelf,forward)>=0.85f) {if(attempts!=1)break;direction=0;}
    else direction=-1;
   }else goto update;
  }else if(direction==0) {
   cross12(&side,&toTarget,&D_002A051C);
   distance=row->f8*0.8f;
   S_13910_Vec candidate=add12(pos,mul12(side,distance));
   if(this->f8->func_00012510((int *)&candidate,this->f8->f3b0)>row->f8) {
    if(dotxyz12(toSelf,forward)>=0.85f) {if(attempts!=1)break;direction=1;}
    else direction=-1;
   }else goto update;
  }else {
   S_13910_Vec scaled,candidate;
   {
    side=S_13910_Vec(-forward.x,-forward.y,-forward.z);
    distance=row->f8*0.8f;
    func_000110E0(&candidate,&pos,func_00011140(&scaled,&side,distance));
   }
   if(this->f8->func_00012510((int *)&candidate,this->f8->f3b0)>row->f8) {
    if(!moving) {stop12(this);return;}
   }
   goto update;
  }
 }
 if(!moving) {stop12(this);return;}
update:
 this->f8->func_00011440(side);
 destination=add12(this->f8->pos,mul12(side,distance));
 if(D_002B9134) {
  for(int i=0;i<D_002B9134->count;i++) {
   S_13910_Vec delta=sub12(D_002B9134->items[i]->pos,this->f8->pos);
   float len=AsmSqrtF(delta.x*delta.x+delta.y*delta.y+delta.z*delta.z);
   if(len<=12) {
    func_000111B0(&delta,&delta);
    if(dotxyz12(delta,side)>0.7071f) {stop12(this);return;}
   }
  }
 }
}
#pragma optimize("", on)
void AIPedFightState::func_00013910()
{
    int a, b;
    f8->func_00011BE0(&a, &b);
    if (a != -1) {
        S_13910_Vec pos;
        pos.z = 0; pos.y = 0; pos.x = 0; pos.w = 1.0f;
        if (D_002B9120->f4e0->ents[a]->f950->fbc != 0) {
            S_13910_Vec t;
            pos = *D_002B9120->f4e0->ents[a]->fa00->f4->func_00199B00(&t, 0);
        } else {
            pos = D_002B9120->f4e0->ents[a]->f834;
        }
        S_13910_Row *row = D_002B9120->f588[f8->f3b4];
        if (f8->func_00012510((int *)&pos, f8->func_000119D0(&pos)) < row->f8) {
            f8->func_001C6DA0(f8->f41c, 1);
        }
    }
    f8->f3d8 = 0;
    *(int *)&destination = 0;
}
