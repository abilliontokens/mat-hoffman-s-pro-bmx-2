/* 1 function from 0x0001EFA0 to 0x000212A0, found by Ghidra. */
#include "common.h"
struct C_0002128C {
 int unk0, unk4, unk8;
 C_0002128C* func_00021290();
};
#include "asm_helpers.h"
struct AirVec {
 float x,y,z,w;
 AirVec() {}
 void func_0001C5B0(AirVec*);
};
/* AirVec has a constructor, so a by-value helper builds its result in place (a plain struct gets a second copy) */
typedef AirVec AirV;
AirVec func_0001EAB0(const AirVec &a,const AirVec &b);
struct AirMotion {
 void func_00197B40(AirVec*,AirVec*);
 AirV func_00198040(const AirVec*);
 void func_00199CF0(AirVec,float);
 void func_00197E70(AirVec*);
};
struct AirBody {
 char pad0[0x4c]; AirVec f4c; char pad5c[0x8c-0x5c]; float speed; float f90,f94; char pad98[0x140-0x98]; AirVec position;
 char pad150[0x210-0x150]; float f210; char pad214[0x18]; AirMotion *motion; char pad230[8]; AirVec direction; AirVec f248;
 AirVec f258; AirVec velocity;
 void func_0001C710(AirVec);
 void func_0001EAF0(AirVec);
 void func_0001EB50(AirVec);
 void func_0001E0A0(AirVec);
};
struct AirPhysics { char pad0[0x2c]; float f2c; };
struct AirRider {
 char pad0[0x1e4]; AirPhysics *physics; char *matrix; char pad1ec[0x230-0x1ec]; AirMotion *root; char pad234[0x490-0x234]; int f490; char pad494[0x60]; int f4f4,f4f8; char pad4fc[0x628-0x4fc]; int f628; char pad62c[0x684-0x62c]; int f684;
 void func_00027C50(float);
};
struct BmxAirborneControlModel {
 char pad0[0x24]; AirBody *body; AirRider *rider; int active; int f30; int f34; int f38;
 int f3c,f40,f44,f48,f4c,f50; float f54;
 float f58,f5c,f60,f64,f68,f6c,f70,f74,f78,f7c,f80,f84,f88,f8c,f90,f94; int f98;
 AirVec normal; int fac,fb0; float fb4,fb8; AirVec fbc,fcc; int fdc,fe0,fe4,fe8; float fec,ff0; int ff4,ff8,ffc;
 float f100; AirVec f104; int f114,f118; char pad11c[4]; float f120; AirVec f124; float f134;
 int func_0001EFA0(float);
};
/* a vector that starts as (0, 0, 0, 1) */
struct AirZeroVec : AirVec {
 AirZeroVec &operator=(const AirVec &v) { static_cast<AirVec &>(*this)=v; return *this; }
 AirZeroVec() { x=y=z=0.0f;w=1.0f; }
};
extern AirVec D_002A0E84,D_002B7DF8,D_002B7DE8,D_002B7DD8,D_002B7DC8;
extern float D_002A0E88, D_002A0E8C, D_002A0E90;
extern int D_002B7E08,D_002A0E70;
extern float D_002755F4;
float func_0001E960(float);
__declspec(noinline) AirVec *func_0001E9E0(AirVec *out,AirVec *in) {
 float inv=func_0001E960(in->x*in->x+in->y*in->y+in->z*in->z);
 out->x=inv*in->x;out->y=inv*in->y;out->z=inv*in->z;out->w=1.0f;
 return out;
}
extern float D_002A0E78, D_00275994, D_002760A0, D_002A0E74, D_00275544;
__declspec(noinline) AirVec *func_000110B0(AirVec *out,AirVec *in) {
 out->x=-in->x;out->y=-in->y;out->z=-in->z;out->w=1.0f;
 return out;
}
__declspec(noinline) void AirVec::func_0001C5B0(AirVec *p) {
 x-=p->x;y-=p->y;z-=p->z;
}
__declspec(noinline) AirVec *func_0001C5E0(AirVec *out,float s,AirVec *in) {
 out->x=s*in->x;out->y=s*in->y;out->z=s*in->z;out->w=1.0f;
 return out;
}
extern float D_002756DC,D_00275F64,D_002A0E34,D_00276080;
extern AirVec D_002A0EA4;
extern float D_002A0E6C,D_002A0E68,D_002B7DC4,D_002A0E64,D_002A0E60,D_002A0E5C;
__declspec(noinline) AirVec *func_0001C610(AirVec *out,AirVec *a,AirVec *b) {
 out->x=b->z*a->y-b->y*a->z;out->y=b->x*a->z-b->z*a->x;out->z=b->y*a->x-b->x*a->y;out->w=1.0f;
 return out;
}
float func_0014F7E0(float);
__declspec(noinline) float func_00011170(const AirVec *v) {
 float s=v->x*v->x+v->y*v->y+v->z*v->z;
 return AsmSqrtF(s);
}
extern float D_002A0E58,D_00275460,D_002A0E54,D_002755EC,D_002A0E50;
extern float D_002B7DBC,D_002B7DB8,D_002B7DC0;
float func_00011000(float);
float func_0014F550(float);
float func_0014F510(float);
__declspec(noinline) AirVec *func_000110E0(AirVec *out,AirVec *a,AirVec *b) {
 out->x=b->x+a->x;out->y=b->y+a->y;out->z=b->z+a->z;out->w=1.0f;
 return out;
}
__declspec(noinline) AirVec *func_00011110(AirVec *out,AirVec *a,AirVec *b) {
    out->x=a->x-b->x;
    out->y=a->y-b->y;
    out->z=a->z-b->z;
    out->w=1.0f;
    return out;
}
/* the same helpers returning by value, as the game's vector header has them */
__declspec(noinline) AirV func_0001E9E0(const AirVec &in) {
 AirV out;
 float inv=func_0001E960(in.x*in.x+in.y*in.y+in.z*in.z);
 out.x=inv*in.x;out.y=inv*in.y;out.z=inv*in.z;out.w=1.0f;
 return out;
}
__declspec(noinline) AirV func_000110B0(const AirVec &in) {
 AirV out;
 out.x=-in.x;out.y=-in.y;out.z=-in.z;out.w=1.0f;
 return out;
}
__declspec(noinline) AirV func_0001C5E0(float s,const AirVec &in) {
 AirV out;
 out.x=s*in.x;out.y=s*in.y;out.z=s*in.z;out.w=1.0f;
 return out;
}
__declspec(noinline) AirV func_0001C610(const AirVec &a,const AirVec &b) {
 AirV out;
 out.x=b.z*a.y-b.y*a.z;out.y=b.x*a.z-b.z*a.x;out.z=b.y*a.x-b.x*a.y;out.w=1.0f;
 return out;
}
__declspec(noinline) AirV func_000110E0(const AirVec &a,const AirVec &b) {
 AirV out;
 out.x=b.x+a.x;out.y=b.y+a.y;out.z=b.z+a.z;out.w=1.0f;
 return out;
}
AirV func_00011110(const AirVec &a,const AirVec &b);
extern float D_0027609C,D_002755E8,D_002B7DB4,D_00275600,D_002A0E4C,D_00275818;
extern double D_00276088;
extern float D_00276084;
extern AirVec D_002B7DA4,D_002B7D94;
extern float D_002B7D90,D_002B7D8C,D_002B7D88,D_002B7D84,D_002B7D80,D_002B7D7C;
extern float D_00276098,D_002755E0,D_00275F58,D_00276094,D_00276090;
extern float D_002A0E48,D_002A0E44,D_002A0E40,D_002A0E3C,D_002A0E38;
__declspec(noinline) void func_0001EA40(AirVec *out,AirVec *in) {
    AsmVec3Normalize(&out->x,&in->x);
}
void func_0001EAB0(AirVec*,AirVec*,AirVec*);
__declspec(noinline) float func_00011220(AirVec *a,AirVec *b) {
    float xy=a->y*b->y+a->x*b->x;
    return xy+a->z*b->z;
}
float func_00011020(float,float);
float func_00011040(float,float);

static __forceinline float AirDot(const AirVec &a,const AirVec &b) {
 return a.y*b.y+a.x*b.x+b.z * a.z;
}
static __forceinline AirVec AirScaled(const AirVec &v,float s) {
  AirVec result;
  result.x=s * v.x; result.y=v.y * s; result.z=v.z*s; result.w=1.0f;
  return result;
}
static __forceinline AirVec AirDamping(const AirVec &v,const float &drag) {
 double z=v.z;
 AirVec result;
 result.x=v.x*drag; result.y=v.y*drag; result.z=z*drag; result.w=1.0f;
 return result;
}
static __forceinline float AirDotF(const AirVec &a,const AirVec &b) {
 float z=a.z;
 float pz=b.z * z;
 float y=a.y,x=a.x;
 float d=y*b.y;
 d+=x*b.x;
 return d+pz;
}
static __forceinline void AirAdd(AirVec &a,const AirVec &b) {
 a.x+=b.x;a.y+=b.y;a.z+=b.z;
}
static __forceinline float AirAngleF(const AirVec &a,const AirVec &b) {
 return func_0014F7E0(b.y * a.y+a.x * b.x+a.z * b.z);
}
static __forceinline float AirAngle(const AirVec &a,const AirVec &b) {
 double z=a.z;
 float pz=z*b.z;
 double y=a.y,x=b.x;
 float d=y*b.y;
 d+=x*a.x;
 return func_0014F7E0(pz + d);
}


C_0002128C* C_0002128C::func_00021290() {
 int zero = 0;
 unk8 = zero;
 unk4 = zero;
 unk0 = zero;
 return this;
}

int BmxAirborneControlModel::func_0001EFA0(float dt) {
/* by-value vector helpers: temporaries live for one statement, which gives the target's 0xd8 frame */
 AirZeroVec v,u;
 f54=0; f124=D_002A0E84;
 if(!active) goto done;
 {
 this->body->motion->func_00197B40(&v,&u);
 if(f38) {
 AirBody *p=this->body;
 AirVec delta;
 delta.x=D_002A0E78*p->velocity.x;
 delta.y=p->velocity.y*D_002A0E78;
 delta.z=p->velocity.z*D_002A0E78;
 delta.w=1.0f;
 p->position.x+=delta.x; p->position.y+=delta.y; p->position.z+=delta.z;
 f98=0; f118=0; ff8=0;
 return 1;
 }
 if(f34 && !f50) {
 if(fe0) { fdc=1; fe4=1; fec=0; ff0=0; }
 f98=0; ff4=0; ff8=0; ffc=0; f118=0;
 }
 else {
 float multiplier=1.0f;
 AirVec force=D_002A0E84;
 if(f48) {
 force.x=(f78*this->body->speed-this->body->velocity.x)*f7c*100.0f;
 force.y=0;force.z=0;
 float speed=AsmAbsF(this->body->speed);
 if(speed>D_002760A0)
 {
     AirVec reversed=func_000110B0(this->normal);
     this->body->func_0001C710(func_0001C5E0(f84,reversed));
 }
 double dirX=this->body->direction.x;
 AirVec projection;
 double xy=this->body->direction.y * this->normal.y + dirX * this->normal.x;
 double xySum = xy;
 float dot=xySum + this->body->direction.z*this->normal.z;
 projection.x=dot * this->normal.x;
 projection.z=dot*this->normal.z;
 AirVec tangent;
 tangent.x=this->body->direction.x-projection.x;
 tangent.z=this->body->direction.z-projection.z;
 tangent.y=0;
 const AirVec &damping=AirDamping(tangent,D_002A0E74); this->body->func_0001C710(damping);
 }
 else if(f50) {
 if(!(D_002B7E08&1)) { D_002B7E08|=1; D_002B7DF8=D_002A0E84; }
 if(f34) {
 ffc=0;
 if(fe0) { fdc=1; fec=0; }
 rider->f490=0;
 if(ff8) { rider->func_00027C50(0.5f); }
 ff8=0;
 AirVec src=*(AirVec*)(rider->matrix+0x190);
 src=func_0001E9E0(src);
 if(src.y<D_002755F4 && src.y>D_00275F64) { D_002B7DF8=src;ff4=1; }
 } else {
 if(!(D_002B7E08&2)) { D_002B7E08|=2;D_002B7DE8.x=D_002B7DE8.y=D_002B7DE8.z=0;D_002B7DE8.w=1; }
 if(!(D_002B7E08&4)) { D_002B7E08|=4;D_002B7DD8.x=D_002B7DD8.y=D_002B7DD8.z=0;D_002B7DD8.w=1; }
 if(!(D_002B7E08&8)) { D_002B7E08|=8;D_002B7DC8.x=D_002B7DC8.y=D_002B7DC8.z=0;D_002B7DC8.w=1; }
 if(ff4) {
 int frame=ffc;
 int frameLimit=D_002A0E70;
 if(frame<frameLimit) ffc=1 + frame;
 if(ffc>=frameLimit) {
 
 ff4=0;
 D_002B7DE8=func_0001E9E0(func_0001C610(D_002A0EA4,D_002B7DF8));
 D_002B7DD8=func_0001E9E0(func_0001C610(D_002A0EA4,D_002B7DE8));
 double component=D_002B7DE8.y;
 AirVec velocity=this->body->direction;
 double y=component*velocity.y,x=velocity.x*D_002B7DE8.x; double xy=x + y;
 float dot=xy + velocity.z*D_002B7DE8.z;
 velocity.func_0001C5B0(&func_0001C5E0(dot,D_002B7DE8));
 AirVec heading=func_0001E9E0(velocity);
 float angle=AirAngle(D_002A0EA4,heading);
 if(angle<D_002A0E6C) {

 AirZeroVec b,u;
 this->body->motion->func_00197B40(&b,&u);
 (AirVec&)b=func_0001E9E0(b);
 double by = b.y;
 double prodY=by*D_002B7DE8.y, prodX=b.x*D_002B7DE8.x;
 double xyB=prodY + prodX;
 dot=xyB+b.z*D_002B7DE8.z;
 b.func_0001C5B0(&func_0001C5E0(dot,D_002B7DE8));
 angle=AirAngle(D_002A0EA4,b);

 if(angle<D_002A0E68) {
 D_002B7DC4=func_00011170(&velocity);
 if(D_002B7DC4<D_002A0E64) D_002B7DC4=D_002A0E64;
 if(rider->f4f8||rider->f4f4) D_002B7DC4*=D_002A0E60;
 {
 AirVec lateral, rise, direction;
 D_002B7DC8=*func_000110E0(&direction,
     func_0001C5E0(&lateral,func_0014F510(D_002A0E5C),&D_002B7DD8),
     func_0001C5E0(&rise,func_0014F550(D_002A0E5C),&D_002A0EA4));
 }
 velocity=func_0001C5E0(D_002B7DC4,D_002B7DC8);
 this->body->direction=velocity;
 {
     double z=D_002A0EA4.z;
     float pz=z*u.z;
     double y=D_002A0EA4.y;
     float d=y*u.y;
     d+=u.x*D_002A0EA4.x;
     D_002B7DC0=func_0014F7E0(pz + d);
 }
 float back=velocity.z*D_002B7DD8.z;
 double sideY = D_002B7DD8.y;
 float side=velocity.x*D_002B7DD8.x+sideY*velocity.y;
 float vertical=velocity.y;
 float g=rider->physics->f2c;
 float forward=this->body->f210;
 double duration=(func_00011000((2*g*D_002A0E58)/(vertical*vertical)+1.0f)+1.0f)*(vertical/g);
 f100=0;ff8=1;rider->f490=1;this->body->f258=D_002A0E84;
 D_002B7DBC=duration;
 D_002B7DB8=((side+back)*D_002B7DBC-D_002A0E54)*forward*3.0f/(D_002B7DBC*D_002B7DBC*D_002B7DBC);
 }
 }
 }
 }
 if(ff8) {
     if(f100>D_002A0E50) rider->f490=0;

     AirVec verticalAxis;
     if(f100<D_002B7DBC) {
         this->body->func_0001C710(func_0001C5E0((f100-D_002B7DBC)*D_002B7DB8,D_002B7DD8));
         
         AirVec bodyAxis;
         bodyAxis.z=0;bodyAxis.y=0;bodyAxis.x=0;bodyAxis.w=1;
         verticalAxis.z=0;verticalAxis.y=0;verticalAxis.x=0;verticalAxis.w=1;
         this->body->motion->func_00197B40(&bodyAxis,&verticalAxis);
         {
             AirVec normalized;
             verticalAxis=*func_0001E9E0(&normalized,&verticalAxis);
         }
         float factor=1.0f;
         if(!(D_002B7E08&16)) {
             D_002B7E08|=16;
             D_002B7DB4=D_002755E8/(D_0027609C-D_002A0E64);
         }
         if(D_002B7DC4<D_0027609C)
             factor=(D_002B7DC4-D_0027609C)*D_002B7DB4+1.0f;
         float angle2,angle;
         if(D_002B7DBC>0.1f && factor*D_002B7DBC>f100) {
             float t=f100/(factor*D_002B7DBC);
             float s=(2.0f-t)*t;
             double difference=D_002A0E4C-D_002B7DC0;
             angle=D_002B7DC0+(3.0f-t * 2)*t*t*difference;
             angle2=D_002B7DC0+(3.0f-s*2)*s*s*difference;
         } else { angle=D_002A0E4C;angle2=D_002A0E4C; }
             AirV targetUp=func_0001E9E0(func_00011110(
                 func_0001C5E0(func_0014F510(angle),D_002A0EA4),
                 func_0001C5E0(func_0014F550(angle),D_002B7DD8)));
             float rotation;
             {
                 double z=targetUp.z;
                 float pz=z*verticalAxis.z;
                 float d=targetUp.y*verticalAxis.y;
                 d+=verticalAxis.x*targetUp.x;
                 rotation=func_0014F7E0(pz + d);
             }
             AirV turnAxis=func_0001E9E0(func_0001C610(verticalAxis,targetUp));
             AirVec local=this->body->motion->func_00198040(&turnAxis);
             this->body->motion->func_00199CF0(local,rotation);
         const AirVec &targetDirection=func_0001E9E0(func_000110E0(
             func_0001C5E0(func_0014F550(angle),D_002A0EA4),
             func_0001C5E0(func_0014F510(angle),D_002B7DD8)));
         f104=func_0001E9E0(func_000110E0(
             func_0001C5E0(func_0014F550(angle2),D_002A0EA4),
             func_0001C5E0(func_0014F510(angle2),D_002B7DD8)));
         if(fe0 && fdc) {
             this->body->motion->func_00197B40(&bodyAxis,&verticalAxis);
             bodyAxis=func_0001E9E0(bodyAxis);
             double tz=targetDirection.z;
             float tiltZ=tz*bodyAxis.z;
             double ty=targetDirection.y, tx=targetDirection.x;
             float tiltXY=ty*bodyAxis.y;
             tiltXY+=tx*bodyAxis.x;
             float tilt=func_0014F7E0(tiltZ+tiltXY);
             const AirVec &tiltAxis=func_0001E9E0(func_0001C610(bodyAxis,targetDirection));
             this->body->func_0001EAF0(func_0001C5E0(D_00275818 * tilt,tiltAxis));
             if(AsmAbsF(f58)>0.1f) fec+=dt; else fec=0;
             if(fec>D_00275F64) fdc=0;
         }
         f100+=dt;
     } else if(D_002B7DBC+0.1f>f100) {
         f100+=dt;
     } else {
         rider->f684=0;ff4=0;ff8=0;ffc=0;
     }
 }
 }
 }
 else if(!fac && !fb0) {
 if(f4c) {
     
     if(!(D_002B7E08&32)) { D_002B7E08|=32;D_002B7DA4.z=0;D_002B7DA4.y=0;D_002B7DA4.x=0;D_002B7DA4.w=1; }
     if(!(D_002B7E08&64)) { D_002B7E08|=64;D_002B7D94.z=0;D_002B7D94.y=0;D_002B7D94.x=0;D_002B7D94.w=1; }
     if(!(D_002B7E08&128)) { D_002B7E08|=128;D_002B7D90=func_0014F510(0.174532905f); }
     if(!f118) {
         AirVec src=*(AirVec*)(rider->matrix+0x190);
         const AirV &lateral=func_0001E9E0(func_0001C610(D_002A0EA4,src));
         AirVec initialVelocity=this->body->direction;
         D_002B7DA4=func_0001E9E0(initialVelocity);
         double dirY=D_002B7DA4.y;
         double dirDY=D_002A0EA4.y*dirY, dirDX=D_002B7DA4.x*D_002A0EA4.x;
         double xy=dirDY+dirDX;
 float dot=xy+D_002B7DA4.z*D_002A0EA4.z;
         if(dot<D_002B7D90) fe8=1; else fe8=0;
         f134=func_0014F7E0(dot);
         AirZeroVec startPos;
         rider->root->func_00197E70(&startPos);
         D_002B7D8C=startPos.y;
         
         AirVec first,w;
         first.z=0;first.y=0;first.x=0;first.w=1;
         w.z=0;w.y=0;w.x=0;w.w=1;
         rider->root->func_00197B40(&first,&w);
         first=func_0001E9E0(first);
         w=func_0001E9E0(w);
         double sideX=lateral.x, sideY=lateral.y;
         float horizontal=sideX*initialVelocity.x;
         horizontal+=sideY*initialVelocity.y;
         double sideZ=lateral.z;
         horizontal+=sideZ*initialVelocity.z;
         double upY=D_002A0EA4.y;
         double vxy=initialVelocity.x*D_002A0EA4.x + upY*initialVelocity.y;
         double upZ=D_002A0EA4.z;
         double vz = initialVelocity.z * upZ;
         float vertical=vxy + vz;
         float gravity=rider->physics->f2c; D_002B7D88=(vertical/gravity)*2.0f;
         D_002B7D84=horizontal;
         D_002B7D80=-vertical;
         AirVec planeVelocity;
         func_00011110(&planeVelocity,
             &func_0001C5E0(horizontal,lateral),
             &func_0001C5E0(vertical,D_002A0EA4));
         D_002B7D7C=func_00011170(&planeVelocity);
         D_002B7D94=func_0001E9E0(planeVelocity);
         f120=0;f118=1;
     }
     if(fe0 && fdc) {
         if(f118) {
             AirZeroVec position;
             rider->root->func_00197E70(&position);
             AirVec velocity=this->body->direction;
             
             AirVec first,w;
         first.z=0;first.y=0;first.x=0;first.w=1;
         w.z=0;w.y=0;w.x=0;w.w=1;
             rider->root->func_00197B40(&first,&w);
             first=func_0001E9E0(first);
             w=func_0001E9E0(w);
             double positionY = position.y;
             float gravity=rider->physics->f2c;
             float height = positionY - D_002B7D8C;
             float fraction,time;
             if(height<0.0f) time=0;
             else {
                 time=(func_00011000(2.0*height*gravity+velocity.y*velocity.y)+velocity.y)/gravity;
                 if(time<0.0f) time=0;
             }
             if(time>0.001f) {
                 fraction=dt/time;
             } else fraction=1;
             if(fraction>1.0f) fraction=1;
             double x=w.x, y=velocity.y;
             double wx=x*velocity.x, wy=y*w.y;
             double xy=wx+wy;
             float dot=xy+velocity.z*w.z;
             AirVec current=velocity;
             current.func_0001C5B0(&func_0001C5E0(dot,w));
             float currentLength=func_00011170(&current);
             current=func_0001E9E0(current);
             AirV right=func_0001E9E0(func_0001C610(D_002A0EA4,w));
             AirV goal=func_000110E0(
                 func_0001C5E0(D_002B7D84,right),
                 func_0001C5E0(D_002B7D80,D_002A0EA4));
             float goalLength = func_00011170(&goal);
             goal=func_0001E9E0(goal);
             float phase=1;
             if(D_002B7D88>0.01f) phase=1.0f-time/D_002B7D88;
             if(phase<0.0f) phase=0.0f;
             else if(phase>1.0f) phase=1.0f;
             if(phase<0.5f) phase=0;
             else phase=(phase-0.5f)*2;
             AirVec blended=func_000110E0(
                 func_0001C5E0(phase*currentLength,current),
                 func_0001C5E0((1.0f-phase)*goalLength,goal));
             blended=func_0001E9E0(blended);
             float angle;
             {
                 double z=blended.z;
                 float pz=z*first.z;
                 double x=blended.x,y=blended.y;
                 float xy=x*first.x;
                 xy+=y*first.y;
                 angle=func_0014F7E0(pz + xy);
             }
             const AirV &axis=func_0001E9E0(func_0001C610(first,blended));
             double axisX=axis.x,axisY=axis.y,axisZ=axis.z;
             float align=axisX*w.x;
             align+=axisY*w.y;
             align+=axisZ*w.z;
             if(align<0.0f) angle*=(-1.0f);
             float rotation=angle*fraction;
             rider->root->func_00199CF0(D_002A0EA4,rotation);
             f124.y=rotation/dt;
             if(AsmAbsF(angle)>D_00276094) {
                 f54=angle>0.0f ? D_00275460 : D_00275F58;
             } else f54=angle*D_00276090;
             f120+=dt;
         }
         force=D_002A0E84;
         if(AsmAbsF(f58)>0.1f) fec+=dt; else fec=0;
         if(fec>D_00275F64) fdc=0;
         if(f3c) fdc=0;
     }
 }
 } else {
     {
     AirVec temp;
     const AirVec &normal=fcc;
     const AirVec *delta=func_00011110(&temp,&this->body->f4c,&fbc);
     const AirVec &diff=*delta;
     double sx=diff.x;
     double sy=diff.y;
     double ny=sy*normal.y,nx=sx*normal.x;
     float distance=ny+nx;
     distance+=diff.z*normal.z;
     double spring=(fb4-distance)*D_002A0E48;
     AirBody *body=this->body;
     double dy;
     dy = body->direction.y;
     double dxy=dy*normal.y + body->direction.x*normal.x;
     double damping=(body->direction.z*normal.z + dxy)*D_002A0E44;
     AirVec springForce=func_0001C5E0(spring-damping,normal);
     body->func_0001C710(springForce);
     }
     if(fac) {
         force.x=D_002A0E40*this->body->f248.y;
         force.y=this->body->f248.x * D_002A0E3C;
         force.z=0;
     } else {
         const AirVec &plane=fcc;
         AirVec delta=func_00011110(v,func_0001C5E0(AirDotF(v,fcc),plane));
         delta.y=0;
         func_0001EA40(&delta,&delta);
         AirVec correction;
         correction.z=0;correction.y=0;correction.x=0;correction.w=1;
         func_0001EAB0(&correction,&v,&delta);
         float angle=func_00011170(&correction);
         if(angle>0.0f) {
             float limit=dt*fb8;
             angle=func_00011020(func_00011040(angle,-limit),limit);
             func_0001EA40(&correction,&correction);
             correction=this->body->motion->func_00198040(&correction);
             this->body->motion->func_00199CF0(correction,angle);
         }
         BmxAirborneControlModel &model=*this;
         model.body->direction=func_0001C5E0(func_00011220(&this->body->direction,&fcc),fcc);
     }
     AirAdd(force,func_0001C5E0(D_002A0E38,this->body->velocity));
     this->body->func_0001E0A0(force);
     multiplier=0;
 }
 if(f4c && !rider->f628) {
     AirZeroVec first,w;
     rider->root->func_00197B40(&first,&w);
     w=func_0001E9E0(w);
     if(AsmAbsF(w.y)>D_00276088) {
         AirVec projected=w;
         projected.y=0;
         projected=func_0001E9E0(projected);
         float angle;
         {
             double z=projected.z;
             float pz=z*w.z;
             double x=projected.x,y=projected.y;
             float xy=x*w.x;
             xy+=y*w.y;
             angle=func_0014F7E0(pz + xy);
         }
         if(angle>D_00276084) angle=0.0175f;
         const AirVec &axis=func_0001E9E0(func_0001C610(w,projected));
         AirVec local=this->body->motion->func_00198040(&axis);
         rider->root->func_00199CF0(local,angle);
     }
 }
 if(!f48&&!fac) {
 if(!f4c&&!f50) {
 if(f40) { force.y-=f90*f64; if(fe0) fdc=0; goto applyForce; }
 else if(f44) { force.y+=f90 * f64; if(fe0) fdc=0; goto applyForce; }
 else {
 float abs5c=AsmAbsF(f5c);
 if(abs5c>0.1f) ff0+=dt; else ff0=0;
 if(ff0>D_00275F64) fe4=0;
 if(fe4 && this->body->speed>0.0f)
 force.x+=(f78*this->body->speed-this->body->velocity.x)*f7c*100.0f;
 else force.x-=f6c*f5c;
 float abs58=AsmAbsF(f58);
 if(abs58>D_002A0E34&&!f98) { if(f58>0.0f) f98=2; else f98=1; }
 AirVec steering=D_002A0E84;
 {
     if(f98==2) steering.x=this->body->f248.x*f8c+AsmMaxF(f58,0.0f)*f88;
     else if(f98==1) steering.x=this->body->f248.x*f8c+AsmMinF(f58,0.0f)*f88;
     else goto steeringDone;
     this->body->func_0001EB50(steering);
 steeringDone: ;
 }
 }
 } else {
 if(f40) { force.y-=f90*f68; if(fe0) fdc=0; goto applyForce; }
 else if(f44) { force.y+=f90*f68; if(fe0) fdc=0; goto applyForce; }
 else force.y+=f68*f58;
 }
 }
    applyForce:
 if((f4c || f50) && !fdc) { const AirVec &vel=this->body->velocity; AirAdd(force,AirScaled(vel,multiplier*f74)); }
 else { const AirVec &vel=this->body->velocity; AirAdd(force,AirScaled(vel,multiplier*f70)); }
 AirAdd(this->body->position,force);
 if(((AsmAbsF(f58)<0.1f&&AsmAbsF(v.y)<D_00276080)&&!f4c&&!ff8)||f48||fac) {
 AirBody *p2=this->body;
 float z=(p2->f94*f78-p2->velocity.z)*f7c*100.0f;
 float x=p2->position.x, y=p2->position.y;
 p2->position.x=x;
 p2->position.y=y;
 p2->position.z+=z;
 }
 }
 }
done:
 return 1;
}
