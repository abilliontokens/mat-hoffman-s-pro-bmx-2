/* 1 function from 0x0001EFA0 to 0x000212A0, found by Ghidra. */
#include "common.h"
struct C_0002128C {
 int unk0, unk4, unk8;
 C_0002128C* func_00021290();
};
#include "asm_helpers.h"
struct AirVec { float x,y,z,w; void func_0001C5B0(AirVec*); };
struct AirMotion {
 void func_00197B40(AirVec*,AirVec*);
 AirVec func_00198040(AirVec*);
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
extern AirVec D_002A0E84,D_002B7DF8,D_002B7DE8,D_002B7DD8,D_002B7DC8;
extern float D_002A0E88, D_002A0E8C, D_002A0E90;
extern int D_002B7E08,D_002A0E70;
extern float D_002755F4;
__declspec(noinline) void AirVec::func_0001C5B0(AirVec *p) {
 x-=p->x;y-=p->y;z-=p->z;
}
float func_0001E960(float);
__declspec(noinline) AirVec *func_0001E9E0(AirVec *out,AirVec *in) {
 float inv=func_0001E960(in->x*in->x+in->y*in->y+in->z*in->z);
 out->w=1.0f;out->x=inv*in->x;out->y=inv*in->y;out->z=inv*in->z;
 return out;
}
extern float D_002A0E78, D_00275994, D_002760A0, D_002A0E74, D_00275544;
__declspec(noinline) AirVec *func_000110B0(AirVec *out,AirVec *in) {
 float x=-in->x,y=-in->y,z=-in->z;
 out->x=x;out->y=y;out->z=z;out->w=1.0f;return out;
}
__declspec(noinline) AirVec *func_0001C5E0(AirVec *out,float s,AirVec *in) {
 float x=s*in->x,y=s*in->y,z=s*in->z;
 out->x=x;out->y=y;out->z=z;out->w=1.0f;return out;
}
extern float D_002756DC,D_00275F64,D_002A0E34,D_00276080;
extern AirVec D_002A0EA4;
extern float D_002A0E6C,D_002A0E68,D_002B7DC4,D_002A0E64,D_002A0E60,D_002A0E5C;
__declspec(noinline) AirVec *func_0001C610(AirVec *out,AirVec *a,AirVec *b) {
 float x=b->z*a->y-b->y*a->z,y=b->x*a->z-b->z*a->x,z=b->y*a->x-b->x*a->y;
 out->x=x;out->y=y;out->z=z;out->w=1.0f;return out;
}
float func_0014F7E0(float);
__declspec(noinline) float func_00011170(AirVec *v) {
 float s=v->x*v->x+v->y*v->y+v->z*v->z;
 return AsmSqrtF(s);
}
extern float D_002A0E58,D_00275460,D_002A0E54,D_002755EC,D_002A0E50;
extern float D_002B7DBC,D_002B7DB8,D_002B7DC0;
float func_00011000(float);
float func_0014F550(float);
float func_0014F510(float);
AirVec *func_000110E0(AirVec*,AirVec*,AirVec*);
AirVec *func_00011110(AirVec*,AirVec*,AirVec*);
extern float D_0027609C,D_002755E8,D_002B7DB4,D_00275600,D_002A0E4C,D_00275818;
extern double D_00276088;
extern float D_00276084;
extern AirVec D_002B7DA4,D_002B7D94;
extern float D_002B7D90,D_002B7D8C,D_002B7D88,D_002B7D84,D_002B7D80,D_002B7D7C;
extern float D_00276098,D_002755E0,D_00275F58,D_00276094,D_00276090;
extern float D_002A0E48,D_002A0E44,D_002A0E40,D_002A0E3C,D_002A0E38;
void func_0001EA40(AirVec*,AirVec*);
void func_0001EAB0(AirVec*,AirVec*,AirVec*);
float func_00011220(AirVec*,AirVec*);
float func_00011020(float,float);
float func_00011040(float,float);

static __forceinline double AirDot(const AirVec &a,const AirVec &b) {
 double z=a.z*b.z;
 return (a.y*b.y+b.x*a.x)+z;
}
static __forceinline float AirAngle(const AirVec &a,const AirVec &b) {
 double z=a.z;z*=b.z;
 float y=a.y;y*=b.y;
 float x=b.x;x*=a.x;
 float d=y+x;
 return func_0014F7E0(d+z);
}

int BmxAirborneControlModel::func_0001EFA0(float dt) {
 AirVec v,w;
 v.z=0;v.y=0;v.x=0;v.w=1;
 w.z=0;w.y=0;w.x=0;w.w=1;
 f54=0; f124=D_002A0E84;
 if(!active) return 1;
 {
 body->motion->func_00197B40(&v,&w);
 if(f38) {
 AirBody *p=body;
 float delta[3];
 delta[0]=D_002A0E78*p->velocity.x;
 delta[1]=D_002A0E78*p->velocity.y;
 delta[2]=D_002A0E78*p->velocity.z;
 p->position.x+=delta[0]; p->position.y+=delta[1]; p->position.z+=delta[2];
 f98=0; f118=0; ff8=0;
 return 1;
 }
 if(f34 && !f50) {
 if(fe0) { fdc=1; fe4=1; fec=0; ff0=0; }
 f98=0; ff4=0; ff8=0; ffc=0; f118=0;
 return 1;
 }
 AirVec force=D_002A0E84;
 float multiplier=1;
 if(f48) {
 force.x=(f78*body->speed-body->velocity.x)*f7c*D_00275994;
 force.y=0;force.z=0;
 float speed=AsmAbsF(body->speed);
 if(speed>D_002760A0) {
 AirVec tmp,scaled;
 func_000110B0(&tmp,&normal);
 body->func_0001C710(*func_0001C5E0(&scaled,f84,&tmp));
 }
 float dot=body->direction.y*normal.y+body->direction.x*normal.x+body->direction.z*normal.z;
 double x=dot*normal.x;
 float z=dot*normal.z;
 AirVec damping;
 damping.x=(body->direction.x-x)*D_002A0E74;
 damping.y=D_002A0E74*D_00275544;
 damping.z=(body->direction.z-z)*D_002A0E74; damping.w=1;
 body->func_0001C710(damping);
 }
 else if(f50) {
 if(!(D_002B7E08&1)) { D_002B7E08|=1;D_002B7DF8=D_002A0E84; }
 if(f34) {
 ffc=0;
 if(fe0) { fdc=1; fec=0; }
 rider->f490=0;
 if(ff8) { rider->func_00027C50(0.5f);ff8=0; }
 AirVec src=*(AirVec*)(rider->matrix+0x190),t0;
 AirVec direction=*func_0001E9E0(&t0,&src);
 if(direction.y<D_002755F4 && direction.y>D_00275F64) { D_002B7DF8=direction;ff4=1; }
 } else {
 if(!(D_002B7E08&2)) { D_002B7E08|=2;D_002B7DE8.x=D_002B7DE8.y=D_002B7DE8.z=0;D_002B7DE8.w=1; }
 if(!(D_002B7E08&4)) { D_002B7E08|=4;D_002B7DD8.x=D_002B7DD8.y=D_002B7DD8.z=0;D_002B7DD8.w=1; }
 if(!(D_002B7E08&8)) { D_002B7E08|=8;D_002B7DC8.x=D_002B7DC8.y=D_002B7DC8.z=0;D_002B7DC8.w=1; }
 if(ff4) {
 int frameLimit=D_002A0E70;
 if(ffc<frameLimit) ++ffc;
 if(ffc>=frameLimit) {
 ff4=0;
 {
 AirVec t0,t1;
 D_002B7DE8=*func_0001E9E0(&t1,func_0001C610(&t0,&D_002A0EA4,&D_002B7DF8));
 D_002B7DD8=*func_0001E9E0(&t1,func_0001C610(&t0,&D_002A0EA4,&D_002B7DE8));
 }
 AirVec t0,t1,t2,t3;
 AirVec velocity=body->direction;
 float dot=velocity.y*D_002B7DE8.y+velocity.x*D_002B7DE8.x+velocity.z*D_002B7DE8.z;
 velocity.func_0001C5B0(func_0001C5E0(&t0,dot,&D_002B7DE8));
 AirVec dir; func_0001E9E0(&dir,&velocity);
 float angle=AirAngle(D_002A0EA4,dir);
 if(angle<D_002A0E6C) {
 AirVec b;
 b.z=0;b.y=0;b.x=0;b.w=1;
 w.z=0;w.y=0;w.x=0;w.w=1;
 body->motion->func_00197B40(&b,&w);
 b=*func_0001E9E0(&t1,&b);
 dot=b.y*D_002B7DE8.y+b.x*D_002B7DE8.x+b.z*D_002B7DE8.z;
 b.func_0001C5B0(func_0001C5E0(&t0,dot,&D_002B7DE8));
 angle=AirAngle(D_002A0EA4,b);
 if(angle<D_002A0E68) {
 D_002B7DC4=func_00011170(&velocity);
 if(D_002B7DC4<D_002A0E64) D_002B7DC4=D_002A0E64;
 if(rider->f4f8||rider->f4f4) D_002B7DC4*=D_002A0E60;
 D_002B7DC8=*func_000110E0(&t2,func_0001C5E0(&t0,func_0014F510(D_002A0E5C),&D_002B7DD8),func_0001C5E0(&t1,func_0014F550(D_002A0E5C),&D_002A0EA4));
 AirVec redirected=*func_0001C5E0(&t3,D_002B7DC4,&D_002B7DC8);
 body->direction=redirected;
 D_002B7DC0=AirAngle(D_002A0EA4,velocity);
 float g=rider->physics->f2c;
 float side=redirected.y*D_002B7DD8.y+redirected.x*D_002B7DD8.x;
 float back=redirected.z*D_002B7DD8.z;
 float vertical=redirected.y;
 float forward=body->f210;
 float duration=(func_00011000((2*g*D_002A0E58)/(vertical*vertical)+D_00275460)+D_00275460)*(vertical/g);
 f100=0;ff8=1;rider->f490=1;body->f258=D_002A0E84;
 D_002B7DBC=duration;
 D_002B7DB8=((forward+side)*D_002B7DBC-D_002A0E54)*g*D_002755EC/(D_002B7DBC*D_002B7DBC*D_002B7DBC);
 }
 }
 }
 }
 }
 if(ff8) {
     if(f100>D_002A0E50) rider->f490=0;
     if(f100<D_002B7DBC) {
         AirVec t0,t1,t2,first,want,axis;
         body->func_0001C710(*func_0001C5E0(&t0,(f100-D_002B7DBC)*D_002B7DB8,&D_002B7DD8));
         first.z=0;first.y=0;first.x=0;first.w=1;
         w.z=0;w.y=0;w.x=0;w.w=1;
         body->motion->func_00197B40(&first,&w);
         w=*func_0001E9E0(&t0,&w);
         float factor=D_00275460;
         if(!(D_002B7E08&16)) {
             D_002B7E08|=16;
             D_002B7DB4=D_002755E8/(D_0027609C-D_002A0E64);
         }
         if(D_002B7DC4<D_0027609C)
             factor=(D_002B7DC4-D_0027609C)*D_002B7DB4+D_00275460;
         float angle,angle2;
         if(D_002B7DBC>D_002756DC && factor*D_002B7DBC>f100) {
             float t=f100/(factor*D_002B7DBC);
             float u=(D_00275600-t)*t;
             float difference=D_002A0E4C-D_002B7DC0;
             angle=D_002B7DC0+(D_002755EC-t*2)*t*t*difference;
             angle2=D_002B7DC0+(D_002755EC-u*2)*u*u*difference;
         } else { angle=D_002A0E4C;angle2=angle; }
         func_0001E9E0(&want,func_00011110(&t2,
             func_0001C5E0(&t0,func_0014F510(angle),&D_002A0EA4),
             func_0001C5E0(&t1,func_0014F550(angle),&D_002B7DD8)));
         float rotation=AirAngle(want,w);
         func_0001E9E0(&axis,func_0001C610(&t2,&w,&want));
         AirVec local=body->motion->func_00198040(&axis);
         body->motion->func_00199CF0(local,rotation);
         func_0001E9E0(&want,func_000110E0(&t2,
             func_0001C5E0(&t0,func_0014F550(angle),&D_002A0EA4),
             func_0001C5E0(&t1,func_0014F510(angle),&D_002B7DD8)));
         func_0001E9E0(&f104,func_000110E0(&t2,
             func_0001C5E0(&t0,func_0014F550(angle2),&D_002A0EA4),
             func_0001C5E0(&t1,func_0014F510(angle2),&D_002B7DD8)));
         if(fe0 && fdc) {
             body->motion->func_00197B40(&first,&w);
             first=*func_0001E9E0(&t0,&first);
             rotation=AirAngle(want,first);
             func_0001E9E0(&axis,func_0001C610(&t1,&first,&want));
             body->func_0001EAF0(*func_0001C5E0(&t0,rotation*D_00275818,&axis));
             if(AsmAbsF(f58)>D_002756DC) fec+=dt; else fec=0;
             if(fec>D_00275F64) fdc=0;
         }
         f100+=dt;
     } else if(D_002B7DBC+D_002756DC>f100) {
         f100+=dt;
     } else {
         rider->f684=0;ff4=0;ff8=0;ffc=0;
     }
 }

 }

 else if(fac || fb0) {
     AirVec delta,t0,t1,correction;
     func_00011110(&delta,&body->f4c,&fbc);
     float spring=(fb4-(delta.y*fcc.y+delta.x*fcc.x+delta.z*fcc.z))*D_002A0E48;
     float damping=(body->direction.y*fcc.y+body->direction.x*fcc.x+body->direction.z*fcc.z)*D_002A0E44;
     func_0001C5E0(&correction,spring-damping,&fcc);
     body->func_0001C710(correction);
     if(fac) {
         force.x=D_002A0E40*body->f248.y;
         force.y=D_002A0E3C*body->f248.x;
         force.z=0;
     } else {
         float dot=AirDot(v,fcc);
         func_00011110(&delta,&v,func_0001C5E0(&t0,dot,&fcc));
         delta.y=0;
         func_0001EA40(&delta,&delta);
         correction.z=0;correction.y=0;correction.x=0;correction.w=1;
         func_0001EAB0(&correction,&fcc,&delta);
         float angle=func_00011170(&correction);
         if(angle>D_00275544) {
             float limit=dt*fb8;
             angle=func_00011020(func_00011040(angle,-limit),limit);
             func_0001EA40(&correction,&correction);
             AirVec local=body->motion->func_00198040(&correction);
             body->motion->func_00199CF0(local,angle);
         }
         body->direction=*func_0001C5E0(&t0,func_00011220(&body->direction,&fcc),&fcc);
     }
     AirVec *velocity=func_0001C5E0(&t0,D_002A0E38,&body->velocity);
     force.x+=velocity->x;force.y+=velocity->y;force.z+=velocity->z;
     body->func_0001E0A0(force);
     multiplier=0;
 }

 else if(f4c) {
     if(!(D_002B7E08&32)) { D_002B7E08|=32;D_002B7DA4.z=0;D_002B7DA4.y=0;D_002B7DA4.x=0;D_002B7DA4.w=1; }
     if(!(D_002B7E08&64)) { D_002B7E08|=64;D_002B7D94.z=0;D_002B7D94.y=0;D_002B7D94.x=0;D_002B7D94.w=1; }
     if(!(D_002B7E08&128)) { D_002B7E08|=128;D_002B7D90=func_0014F510(0.174532905f); }
     if(!f118) {
         AirVec src=*(AirVec*)(rider->matrix+0x190),t0,t1;
         AirVec side; func_0001E9E0(&side,func_0001C610(&t0,&D_002A0EA4,&src));
         AirVec velocity=body->direction;
         D_002B7DA4=*func_0001E9E0(&t0,&velocity);
         float dot=D_002B7DA4.y*D_002A0EA4.y+D_002B7DA4.x*D_002A0EA4.x+D_002B7DA4.z*D_002A0EA4.z;
         if(dot<D_002B7D90) fe8=1; else fe8=0;
         f134=func_0014F7E0(dot);
         AirVec position;
         position.z=0;position.y=0;position.x=0;position.w=1;
         rider->root->func_00197E70(&position);
         D_002B7D8C=position.y;
         AirVec first;
         first.z=0;first.y=0;first.x=0;first.w=1;
         w.z=0;w.y=0;w.x=0;w.w=1;
         rider->root->func_00197B40(&first,&w);
         first=*func_0001E9E0(&t0,&first);
         w=*func_0001E9E0(&t1,&w);
         float horizontal=AirDot(side,velocity);
         float vertical=D_002A0EA4.y*velocity.y+velocity.x*D_002A0EA4.x+D_002A0EA4.z*velocity.z;
         D_002B7D88=2*vertical/rider->physics->f2c;
         D_002B7D84=horizontal;
         D_002B7D80=-vertical;
         AirVec projected; func_00011110(&projected,
             func_0001C5E0(&t0,horizontal,&side),
             func_0001C5E0(&t1,vertical,&D_002A0EA4));
         D_002B7D7C=func_00011170(&projected);
         D_002B7D94=*func_0001E9E0(&t0,&projected);
         f120=0;f118=1;
     }
     if(fe0 && fdc) {

         if(f118) {
             AirVec first,t0,t1,t2,velocity;
             float height;
             {
             AirVec position;
             position.z=0;position.y=0;position.x=0;position.w=1;
             rider->root->func_00197E70(&position);
             velocity=body->direction;
             first.z=0;first.y=0;first.x=0;first.w=1;
             w.z=0;w.y=0;w.x=0;w.w=1;
             rider->root->func_00197B40(&first,&w);
             first=*func_0001E9E0(&t0,&first);
             w=*func_0001E9E0(&t1,&w);
             height=position.y-D_002B7D8C;
             }
             float gravity=rider->physics->f2c;
             float time=0;
             if(height>=D_00275544) {
                 time=(func_00011000(2*height*gravity+velocity.y*velocity.y)+velocity.y)/gravity;
                 if(time<D_00275544) time=0;
             }
             float fraction=1;
             if(time>D_00276098) fraction=dt/time;
             if(fraction>D_00275460) fraction=D_00275460;
             AirVec desired,right;
             {
             AirVec current=velocity;
             float dot=w.x*velocity.x+velocity.y*w.y+velocity.z*w.z;
             current.func_0001C5B0(func_0001C5E0(&t0,dot,&w));
             float currentLength=func_00011170(&current);
             current=*func_0001E9E0(&t0,&current);
             func_0001E9E0(&right,func_0001C610(&t1,&D_002A0EA4,&w));
             AirVec goal; func_000110E0(&goal,
                 func_0001C5E0(&t0,D_002B7D84,&right),
                 func_0001C5E0(&t1,D_002B7D80,&D_002A0EA4));
             float goalLength=func_00011170(&goal);
             goal=*func_0001E9E0(&t0,&goal);
             float phase=1;
             if(D_002B7D88>D_002755E0) phase=D_00275460-time/D_002B7D88;
             if(phase<D_00275544) phase=D_00275544;
             else if(phase>D_00275460) phase=D_00275460;
             if(phase<D_002755E8) phase=0;
             else phase=(phase-D_002755E8)*2;
             func_0001E9E0(&desired,func_000110E0(&t2,
                 func_0001C5E0(&t0,phase*currentLength,&current),
                 func_0001C5E0(&t1,(D_00275460-phase)*goalLength,&goal)));
             }
             float angle=AirAngle(desired,first);
             AirVec axis; func_0001E9E0(&axis,func_0001C610(&t1,&first,&desired));
             if(axis.z*right.z+axis.x*right.x+axis.y*right.y<D_00275544) angle*=D_00275F58;
             float rotation=angle*fraction;
             rider->root->func_00199CF0(D_002A0EA4,rotation);
             f124.y=rotation/dt;
             if(AsmAbsF(angle)>D_00276094) {
                 if(angle>D_00275544) f54=D_00275460;
                 else f54=D_00275F58;
             } else f54=angle*D_00276090;
         }
         f120+=dt;
         force=D_002A0E84;
         if(AsmAbsF(f58)>D_002756DC) fec+=dt; else fec=0;
         if(fec>D_00275F64) fdc=0;
         if(f3c) fdc=0;
     }
 }

 if(f4c && !rider->f628) {
     AirVec first,t0,t1,projected,axis;
     first.z=0;first.y=0;first.x=0;first.w=1;
     w.z=0;w.y=0;w.x=0;w.w=1;
     rider->root->func_00197B40(&first,&w);
     w=*func_0001E9E0(&t0,&w);
     if(AsmAbsF(w.y)>D_00276088) {
         projected=w;
         projected.y=0;
         projected=*func_0001E9E0(&t0,&projected);
         float angle=AirAngle(projected,w);
         if(angle>D_00276084) angle=0.0175f;
         func_0001E9E0(&axis,func_0001C610(&t1,&w,&projected));
         AirVec local=body->motion->func_00198040(&axis);
         rider->root->func_00199CF0(local,angle);
     }
 }
 if(!f48&&!fac) {
 if(!f4c&&!f50) {
 if(f40) { force.y-=f90*f64; if(fe0) fdc=0; }
 else if(f44) { force.y+=f90*f64; if(fe0) fdc=0; }
 else {
 float abs5c=AsmAbsF(f5c);
 if(abs5c>D_002756DC) ff0+=dt; else ff0=0;
 if(ff0>D_00275F64) fe4=0;
 if(fe4 && body->speed>D_00275544)
 force.x+=(f78*body->speed-body->velocity.x)*f7c*D_00275994;
 else force.x-=f6c*f5c;
 float abs58=AsmAbsF(f58);
 if(abs58>D_002A0E34&&!f98) { if(f58>D_00275544) f98=2; else f98=1; }
 AirVec steering=D_002A0E84;
 if(f98==2 || f98==1) {
     float input;
     if(f98==2) input=AsmMaxF(f58,0.0f);
     else input=AsmMinF(f58,0.0f);
     steering.x=body->f248.x*f8c+input*f88;
     body->func_0001EB50(steering);
 }
 }
 } else {
 if(f40) { force.y-=f90*f68; if(fe0) fdc=0; }
 else if(f44) { force.y+=f90*f68; if(fe0) fdc=0; }
 else force.y+=f68*f58;
 }
 }

 float scale;
 if((f4c||f50)&&!fdc) scale=multiplier*f74;
 else scale=multiplier*f70;
 AirBody *p=body;
 AirVec velocity;
 velocity.x=scale*p->velocity.x;velocity.y=scale*p->velocity.y;velocity.z=scale*p->velocity.z;
 force.x+=velocity.x;force.y+=velocity.y;force.z+=velocity.z;
 p->position.x+=force.x;p->position.y+=force.y;p->position.z+=force.z;
 if(((AsmAbsF(f58)<D_002756DC&&AsmAbsF(v.x)<D_00276080)&&!f4c&&!ff8)||f48||fac) {
 AirBody *p2=body;
 float z=(p2->f94*f78-p2->velocity.z)*f7c*D_00275994;
 p2->position.z+=z;
 }
 }
 return 1;
}

C_0002128C* C_0002128C::func_00021290() {
 int zero = 0;
 unk8 = zero;
 unk4 = zero;
 unk0 = zero;
 return this;
}

#pragma optimize("", on)

