/* 1 function from 0x0003EB20 to 0x00041560, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
#include "asm_helpers.h"
extern float D_00275AEC;
struct V4 { float x,y,z,w; V4(){x=y=z=0.0f;w=1.0f;} V4(float a,float b,float c,float d){z=c;y=b;x=a;w=d;} void Set(float a,float b,float c){z=c;y=b;x=a;} };
struct Backup3EB20 { V4 p,q,r; };
struct Work3EB20 { V4 a,b,c; };
struct __declspec(align(16)) Mat3EB20 { float m[16]; };
/* builds a matrix from a position and two directions; seen here so the compiler knows it keeps no address */
struct Axis3EB20 { float x,y,z,w; };
void func_00026340(float *out, float *in);
__declspec(noinline) void func_000265C0(Mat3EB20 *mat, const V4 *t, const V4 *pa, const V4 *pb, int flag1, int flag2)
{
    float *out = mat->m;
    Axis3EB20 va = *(const Axis3EB20 *)pa;
    Axis3EB20 v2;
    Axis3EB20 vb = *(const Axis3EB20 *)pb;

    if (flag1) {
        AsmVec3Cross(&v2.x, &vb.x, &va.x);
        if (flag2) {
            AsmVec3Cross(&vb.x, &va.x, &v2.x);
        } else {
            AsmVec3Cross(&va.x, &v2.x, &vb.x);
        }
    }
    func_00026340(&vb.x, &vb.x);
    func_00026340(&va.x, &va.x);
    AsmVec3Cross(&v2.x, &vb.x, &va.x);
    out[0] = v2.x;
    out[4] = v2.y;
    out[8] = v2.z;
    out[1] = vb.x;
    out[5] = vb.y;
    out[9] = vb.z;
    out[2] = va.x;
    out[6] = va.y;
    out[12] = 0.0f;
    out[13] = 0.0f;
    out[10] = va.z;
    out[14] = 0.0f;
    out[3] = t->x;
    out[7] = t->y;
    out[11] = t->z;
    out[15] = 1.0f;
}
struct Obj3EB20 { void func_0003EB20(int); void func_00197E70(V4*); void func_00197B40(V4*,V4*); void func_001A4100(int,int,int); void func_000363E0(V4); void func_00198F50(V4*,V4*,int,int,int); void func_0019AC50(); V4 func_001824E0(float,float,float); int func_0003A990(V4,V4); int func_0003AC20(V4); int func_000395A0(V4); void func_00199600(V4); void func_0015A250(int); void func_0019A0A0(float,float,float); void func_00133EF0(void*); void func_00038A70(void *, void **); int func_00038B10(void *, V4, V4, int *, int *, int *, int); };
extern float D_00276CA8;
/* the vector class's ==, seen here so the compiler knows it keeps no address */
__declspec(noinline) int func_000262C0(const V4 *a, const V4 *b)
{
    if (a->x == b->x && a->y == b->y && a->z == b->z)
        return 1;
    return 0;
}
/* the grid's block lookup, seen here for the same reason */
struct Arr3EB20 { int count; void **items; void *At(int i) { return (count > 0 && items != 0 && i < count) ? items[i] : 0; } };
struct Grid3EB20 { char pad0[0x5a8]; Arr3EB20 arr2; };
int func_001EA426(void *, void *);
__declspec(noinline) void Obj3EB20::func_00038A70(void *key, void **out)
{
    Grid3EB20 *&grid = *(Grid3EB20 **)((char *)this + 0x64);
    for (int i = 0; i < grid->arr2.count; i++) {
        if (func_001EA426(key, grid->arr2.At(i)) == 0) {
            *out = grid->arr2.At(i);
            return;
        }
    }
}
struct G3EB20 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(int); virtual void v8(); };
extern G3EB20 *D_002EFDB8;
void __stdcall func_00038A70(void *, void **);
int __stdcall func_00038B10(void *, V4, V4, int *, int *, int *, int);

#pragma optimize("y", on)
void __fastcall func_0003EB20(char* self, int edx, int a0)
{
    V4 a,b,c,p,q,r,s,t;
    int x=0,y=0,z=0;
    int left=*(int*)(self+0x428),right=*(int*)(self+0x434),top=*(int*)(self+0x430),bottom=*(int*)(self+0x43c);
    void *block=0;
    int w,h=0;
    float low,high;
    float height=*(float*)(self+0x464);
    char *slot=*(char**)(self+0x564);
    w=0; low=high=0;
    if(!slot)return;
    if(**(int**)(self+0x564)==2 && a0)return;
    D_002EFDB8->v7(1);
    D_002EFDB8->v8();
    slot=*(char**)(self+0x564);
    int type=**(int**)(self+0x564);
    if(type && type<3) {
        if(type==1) {
            a=*(V4*)(*(char**)((*(char**)(self+0x564))+16)+0x24);
            b=*(V4*)(self+0x4cc);
            c=*(V4*)(self+0x4dc);
            p=a;q=b;r=c;
        } else if(type==2 && !a0) {
            a=*(V4*)((*(char**)(*(char**)(*(char**)(self+0x564)+4)+0xe8))+0x24);
            b.x=*(float*)((*(char**)(*(char**)(*(char**)(self+0x564)+4)+0xe8))+0x58);b.y=*(float*)((*(char**)(*(char**)(*(char**)(self+0x564)+4)+0xe8))+0x68);b.z=*(float*)((*(char**)(*(char**)(*(char**)(self+0x564)+4)+0xe8))+0x78);
            c.x=*(float*)((*(char**)(*(char**)(*(char**)(self+0x564)+4)+0xe8))+0x54);c.y=*(float*)((*(char**)(*(char**)(*(char**)(self+0x564)+4)+0xe8))+0x64);c.z=*(float*)((*(char**)(*(char**)(*(char**)(self+0x564)+4)+0xe8))+0x74);
            p=a;q=b;r=c;
        }
    } else {
        ((Obj3EB20*)*(void**)((*(char**)(self+0x564))+8))->func_00197E70(&a);
        ((Obj3EB20*)*(void**)(*(char**)(self+0x564)+8))->func_00197B40(&b,&c);
        if(*(int*)(self+0x2d4)) {
            *(int*)(self+0x574)=0;
            *(int*)(self+0x578)=-1;
            *(int*)(self+0x2d4)=0;
            a.y=*(float*)(self+0x440);
        }
        AsmFloatToIntRound(a.x,&x);
        AsmFloatToIntRound(a.y,&y);
        AsmFloatToIntRound(a.z,&z);
        a.x=(float)x;a.y=(float)y;a.z=(float)z;
        p=a;q=b;r=c;
        ((Obj3EB20*)self)->func_00038A70(*(char**)(*(char**)(self+0x564)+8)+0x28,&block);
        ((Obj3EB20*)self)->func_00038B10(*(char**)(*(char**)(self+0x564)+8)+0x28,a,b,&x,&y,&z,1);
        if(!block)return;
        w=*(int*)((char*)block+0x358); h=*(int*)((char*)block+0x35c);
        int centered=*(int*)((char*)block+0x36c);
        if(w>3) {
            float offset=(w-3)*10.0f;
            height=offset+*(float*)(self+0x464);
            if(*(float*)(self+0x4ac)==a.x)low=offset+*(float*)(self+0x468);
            else high=offset+*(float*)(self+0x468);
        } else if(h>3) {
            float offset=(h-3)*10.0f;
            height=offset+*(float*)(self+0x464);
            if(*(float*)(self+0x4ac)==a.x)low=offset+*(float*)(self+0x468);
            else high=offset+*(float*)(self+0x468);
        }
        int depth=h,width=w;
        int half;
        if(centered) {
            left=(int)(left+5.0f); top=(int)(top+5.0f); right=(int)(right-5.0f); bottom=(int)(bottom-5.0f);
            if(width==depth) {
                if(width>2) { float m=(width/2-1)*10.0f; left=(int)(left+m);top=(int)(top+m);right=(int)(right-m);bottom=(int)(bottom-m); }
            } else if(b.x>0.9f) { if(width>2) {
    if(width%2) { top=(int)(top+((width-1)/2)*10.0f); bottom=(int)(bottom-((width-1)/2-1)*10.0f); }
    else { float margin=(width/2-1)*10.0f; top=(int)(top+margin); bottom=(int)(bottom-(width/2-1)*10.0f); }
} if(depth>2) { float m=(depth/2-1)*10.0f;left=(int)(left+m);right=(int)(right-m); } }
            else if(b.x<-0.9f) { if(width>2) {
    if(width%2) { top=(int)(top+((width-1)/2-1)*10.0f); bottom=(int)(bottom-((width-1)/2)*10.0f); }
    else { float margin=(width/2-1)*10.0f; top=(int)(top+margin); bottom=(int)(bottom-(width/2-1)*10.0f); }
} if(depth>2) {float m=(depth/2-1)*10.0f;left=(int)(left+m);right=(int)(right-m);} }
            else if(b.z>0.9f) { if(width>2) {
    if(width%2) { left=(int)(left+((width-1)/2-1)*10.0f); right=(int)(right-((width-1)/2)*10.0f); }
    else { float margin=(width/2-1)*10.0f; left=(int)(left+margin); right=(int)(right-(width/2-1)*10.0f); }
} if(depth>2) {float m=(depth/2-1)*10.0f;top=(int)(top+m);bottom=(int)(bottom-m);} }
            else if(b.z<-0.9f) { if(width>2) {
    if(width%2) { left=(int)(left+((width-1)/2)*10.0f); right=(int)(right-((width-1)/2-1)*10.0f); }
    else { float margin=(width/2-1)*10.0f; left=(int)(left+margin); right=(int)(right-(width/2-1)*10.0f); }
} if(depth>2) {float m=(depth/2-1)*10.0f;top=(int)(top+m);bottom=(int)(bottom-m);} }
        } else {
            if(width==depth) { if(width>2) {float m=((width-1)/2)*10.0f;left=(int)(left+m);right=(int)(right-m);top=(int)(top+m);bottom=(int)(bottom-m);} }
            else if(b.x>0.9f) {  if(width%2) {float m=((width-1)/2)*10.0f; top=(int)(top+m);bottom=(int)(bottom-m);}
else { half=width/2; top=(int)(top+(half-0)*10.0f); bottom=(int)(bottom-(half-1)*10.0f); }  if(depth>2) { if(!(depth%2)) { left=(int)(left+(depth/2)*10.0f); right=(int)(right-((depth-1)/2)*10.0f); } else {float m=((depth-1)/2)*10.0f; left=(int)(left+m);right=(int)(right-m);} } }
            else if(b.x<-0.9f) {  if(width%2) {float m=((width-1)/2)*10.0f; top=(int)(top+m);bottom=(int)(bottom-m);}
else { half=width/2; top=(int)(top+(half-1)*10.0f); bottom=(int)(bottom-(half-0)*10.0f); }  if(depth>2) { if(!(depth%2)) { left=(int)(left+((depth-1)/2)*10.0f); right=(int)(right-(depth/2)*10.0f); } else {float m=((depth-1)/2)*10.0f; left=(int)(left+m);right=(int)(right-m);} } }
            else if(b.z>0.9f) {  if(width%2) {float m=((width-1)/2)*10.0f; left=(int)(left+m);right=(int)(right-m);}
else { half=width/2; left=(int)(left+(half-1)*10.0f); right=(int)(right-(half-0)*10.0f); }  if(depth>2) { if(depth%2) {float m=(depth/2)*10.0f; top=(int)(top+m);bottom=(int)(bottom-m);} else { top=(int)(top+(depth/2)*10.0f); bottom=(int)(bottom-((depth-1)/2)*10.0f); } } }
            else if(b.z<-0.9f) {  if(width%2) {float m=((width-1)/2)*10.0f; left=(int)(left+m);right=(int)(right-m);}
else { half=width/2; left=(int)(left+(half-0)*10.0f); right=(int)(right-(half-1)*10.0f); }  if(depth>2) { if(depth%2) {float m=(depth/2)*10.0f; top=(int)(top+m);bottom=(int)(bottom-m);} else { top=(int)(top+((depth-1)/2)*10.0f); bottom=(int)(bottom-(depth/2)*10.0f); } } }
        }


    }
    float *old=(float*)(self+0x4ac);
    switch(a0) {
    case 0:
        if(w>3) {
            float offset=(w-3)*10.0f;
            height=offset+*(float*)(self+0x464);
            if(*(float*)(self+0x4ac)==a.x) {
                if(*(float*)(self+0x4b4)>a.z)low=offset+*(float*)(self+0x468);
                else low=*(float*)(self+0x468)-offset;
            } else {
                if(*(float*)(self+0x4ac)>a.x)high=offset+*(float*)(self+0x468);
                else high=*(float*)(self+0x468)-offset;
            }
        } else if(h>3) {
            float offset=(h-3)*10.0f;
            height=offset+*(float*)(self+0x464);
            if(*(float*)(self+0x4ac)==a.x) {
                if(*(float*)(self+0x4b4)>a.z)low=offset+*(float*)(self+0x468);
                else low=*(float*)(self+0x468)-offset;
            } else {
                if(*(float*)(self+0x4ac)>a.x)high=offset+*(float*)(self+0x468);
                else high=*(float*)(self+0x468)-offset;
            }
        }
        switch(*(int*)(self+0x4a8)) {
        case 0: if(high>-.1f && high<.1f)high=*(float*)(self+0x468);(*(float*)(self+0x4ac))=a.x-high;(*(float*)(self+0x4b4))=a.z;break;
        case 1: if(high>-.1f && high<.1f)high=*(float*)(self+0x468);(*(float*)(self+0x4ac))=a.x+high;(*(float*)(self+0x4b4))=a.z;break;
        case 2: if(low>-.1f && low<.1f)low=*(float*)(self+0x468);(*(float*)(self+0x4ac))=a.x;(*(float*)(self+0x4b4))=a.z-low;break;
        case 3: if(low>-.1f && low<.1f)low=*(float*)(self+0x468);(*(float*)(self+0x4ac))=a.x;(*(float*)(self+0x4b4))=a.z+low;break;
        }
        *(float*)(self+0x4b0)=a.y+height;
        break;
    case 1:
        if((*(float*)(self+0x4ac))-.1f<a.x && (*(float*)(self+0x4ac))+.1f>a.x) {
            if((*(float*)(self+0x4b4))<a.z) { if(left<a.x){a.x-=10.0f;(*(float*)(self+0x4ac))-=10.0f;} }
            else { if(right>a.x){a.x+=10.0f;(*(float*)(self+0x4ac))+=10.0f;} }
        }
        else if((*(float*)(self+0x4ac))<a.x) { if(bottom>a.z){a.z+=10.0f;(*(float*)(self+0x4b4))+=10.0f;} }
        else { if(top<a.z){a.z-=10.0f;(*(float*)(self+0x4b4))-=10.0f;} }
        break;
    case 2:
        if((*(float*)(self+0x4ac))-.1f<a.x && (*(float*)(self+0x4ac))+.1f>a.x) {
            if((*(float*)(self+0x4b4))<a.z) { if(right>a.x){a.x+=10.0f;(*(float*)(self+0x4ac))+=10.0f;} }
            else { if(left<a.x){a.x-=10.0f;(*(float*)(self+0x4ac))-=10.0f;} }
        }
        else if((*(float*)(self+0x4ac))<a.x) { if(top<a.z){a.z-=10.0f;(*(float*)(self+0x4b4))-=10.0f;} }
        else { if(bottom>a.z){a.z+=10.0f;(*(float*)(self+0x4b4))+=10.0f;} }
        break;
    case 3:
        if((*(float*)(self+0x4ac))-.1f<a.x && (*(float*)(self+0x4ac))+.1f>a.x) {
            if((*(float*)(self+0x4b4))<a.z) { if(bottom>a.z){a.z+=10.0f;(*(float*)(self+0x4b4))+=10.0f;} }
            else { if(top<a.z){a.z-=10.0f;(*(float*)(self+0x4b4))-=10.0f;} }
        }
        else if((*(float*)(self+0x4ac))<a.x) { if(right>a.x){a.x+=10.0f;(*(float*)(self+0x4ac))+=10.0f;} }
        else { if(left<a.x){a.x-=10.0f;(*(float*)(self+0x4ac))-=10.0f;} }
        break;
    case 4:
        if((*(float*)(self+0x4ac))-.1f<a.x && (*(float*)(self+0x4ac))+.1f>a.x) {
            if((*(float*)(self+0x4b4))<a.z) { if(top<a.z){a.z-=10.0f;(*(float*)(self+0x4b4))-=10.0f;} }
            else { if(bottom>a.z){a.z+=10.0f;(*(float*)(self+0x4b4))+=10.0f;} }
        }
        else if((*(float*)(self+0x4ac))<a.x) { if(left<a.x){a.x-=10.0f;(*(float*)(self+0x4ac))-=10.0f;} }
        else { if(right>a.x){a.x+=10.0f;(*(float*)(self+0x4ac))+=10.0f;} }
        break;
    case 5:
        if(*(int*)(self+0x438)>a.y){a.y+=5.0f;(*(float*)(self+0x4b0))+=5.0f;}
        else {double newY=*(float*)(self+0x440)+5.0f;double delta=a.y-newY;a.y=newY;(*(float*)(self+0x4b0))-=delta;}
        break;
    case 6: if(a.y>*(float*)(self+0x440)){a.y-=5.0f;(*(float*)(self+0x4b0))-=5.0f;} break;
    case 7:
        s.x=b.x;s.y=b.y;s.z=b.z;t.x=a.x;t.y=a.y;t.z=a.z;
        if(b.y>-.1f && b.y<.1f) {
            if(b.x>-.1f && b.x<.1f) {
                s.z=0;
                if(b.z>0.9f) {s.x=-1.0f;s.z=0.0f;
        ((Obj3EB20*)self)->func_00038B10(*(char**)(*(char**)(self+0x564)+8)+0x28,t,s,&x,&y,&z,1);
        if(w==h || (x>=*(int*)(self+0x44c) && z>=*(int*)(self+0x454) && x+h-1<*(int*)(self+0x458) && z+w-1<*(int*)(self+0x460))) {b.x=-1.0f;b.z=0.0f;}}
                else {s.x=1.0f;s.z=0.0f;
        ((Obj3EB20*)self)->func_00038B10(*(char**)(*(char**)(self+0x564)+8)+0x28,t,s,&x,&y,&z,1);
        if(w==h || (x>=*(int*)(self+0x44c) && z>=*(int*)(self+0x454) && x+h-1<*(int*)(self+0x458) && z+w-1<*(int*)(self+0x460))) {b.x=1.0f;b.z=0.0f;}}
            } else {
                s.x=0;
                if(b.x>0.9f) {s.x=0.0f;s.z=1.0f;
        ((Obj3EB20*)self)->func_00038B10(*(char**)(*(char**)(self+0x564)+8)+0x28,t,s,&x,&y,&z,1);
        if(w==h || (x>=*(int*)(self+0x44c) && z>=*(int*)(self+0x454) && x+w-1<*(int*)(self+0x458) && z+h-1<*(int*)(self+0x460))) {b.x=0.0f;b.z=1.0f;}}
                else {s.x=0.0f;s.z=-1.0f;
        ((Obj3EB20*)self)->func_00038B10(*(char**)(*(char**)(self+0x564)+8)+0x28,t,s,&x,&y,&z,1);
        if(w==h || (x>=*(int*)(self+0x44c) && z>=*(int*)(self+0x454) && x+w-1<*(int*)(self+0x458) && z+h-1<*(int*)(self+0x460))) {b.x=0.0f;b.z=-1.0f;}}
            }
        } else {
            if(c.x>-.1f && c.x<.1f) {
                float zold=c.z;c.z=0;c.x=zold>0.9f?-1.0f:1.0f;
            } else {
                float xold=c.x;c.x=0;c.z=xold>0.9f?1.0f:-1.0f;
            }
        }
        *(V4*)(self+0x51c)=b;
        break;

    case 8:
        s.x=b.x;s.y=b.y;s.z=b.z;t.x=a.x;t.y=a.y;t.z=a.z;
        if(b.y>-.1f && b.y<.1f) {
            if(b.x>-.1f && b.x<.1f) {
                s.z=0;
                if(b.z>0.9f) {s.x=1.0f;s.z=0.0f;
        ((Obj3EB20*)self)->func_00038B10(*(char**)(*(char**)(self+0x564)+8)+0x28,t,s,&x,&y,&z,1);
        if(w==h || (x>=*(int*)(self+0x44c) && z>=*(int*)(self+0x454) && x+h-1<*(int*)(self+0x458) && z+w-1<*(int*)(self+0x460))) {b.x=1.0f;b.z=0.0f;}}
                else {s.x=-1.0f;s.z=0.0f;
        ((Obj3EB20*)self)->func_00038B10(*(char**)(*(char**)(self+0x564)+8)+0x28,t,s,&x,&y,&z,1);
        if(w==h || (x>=*(int*)(self+0x44c) && z>=*(int*)(self+0x454) && x+h-1<*(int*)(self+0x458) && z+w-1<*(int*)(self+0x460))) {b.x=-1.0f;b.z=0.0f;}}
            } else {
                s.x=0;
                if(b.x>0.9f) {s.x=0.0f;s.z=-1.0f;
        ((Obj3EB20*)self)->func_00038B10(*(char**)(*(char**)(self+0x564)+8)+0x28,t,s,&x,&y,&z,1);
        if(w==h || (x>=*(int*)(self+0x44c) && z>=*(int*)(self+0x454) && x+w-1<*(int*)(self+0x458) && z+h-1<*(int*)(self+0x460))) {b.x=0.0f;b.z=-1.0f;}}
                else {s.x=0.0f;s.z=1.0f;
        ((Obj3EB20*)self)->func_00038B10(*(char**)(*(char**)(self+0x564)+8)+0x28,t,s,&x,&y,&z,1);
        if(w==h || (x>=*(int*)(self+0x44c) && z>=*(int*)(self+0x454) && x+w-1<*(int*)(self+0x458) && z+h-1<*(int*)(self+0x460))) {b.x=0.0f;b.z=1.0f;}}
            }
        } else {
            if(c.x>-.1f && c.x<.1f) {
                float zold=c.z;c.z=0;c.x=zold>0.9f?1.0f:-1.0f;
            } else {
                float xold=c.x;c.x=0;c.z=xold>0.9f?-1.0f:1.0f;
            }
        }
        *(V4*)(self+0x51c)=b;
        break;
    case 9:
        if(c.y>0.9f) {c.x=b.x;c.y=0;c.z=b.z;b.x=0;b.y=-1;b.z=0;}
        else {b.x=c.x;b.y=0;b.z=c.z;c.x=0;c.y=1;c.z=0;}
        break;
    default:
        break;
    }
    goto moved;
moved:;

    Mat3EB20 mat;
    if(a0) {
        slot=*(char**)(self+0x564);
        type=**(int**)(self+0x564);
        if(type==0 || type>=3) {
            int ih=((Obj3EB20*)self)->func_0003A990(a,b);
            if(*(int*)(self+0x2d0)) {
                int surface=((Obj3EB20*)self)->func_0003AC20(a);
                if(ih>=0) {
                    float val=ih*5.0f;
                    float surf=(float)surface;
                    if(val>surf) {
                        a.y=val+*(float*)(self+0x440);
                        *(float*)(self+0x4b0)=a.y+height;
                    } else {
                        a.y=surf+*(float*)(self+0x440);
                        *(float*)(self+0x4b0)=a.y+height;
                    }
                } else if(surface>=0) {
                    if(surface>ih) {
                        a.y=surface+*(float*)(self+0x440);
                        *(float*)(self+0x4b0)=a.y+height;
                    } else {
                        a.y=ih*5.0f+*(float*)(self+0x440);
                        *(float*)(self+0x4b0)=a.y+height;
                    }
                } else {
                    *(float*)(self+0x4b0)-=a.y-*(float*)(self+0x440);
                    a.y=*(float*)(self+0x440);
                }
            } else if(ih>=0) {
                a.y=ih*5.0f+*(float*)(self+0x440);
                *(float*)(self+0x4b0)=a.y+height;
            } else {
                *(float*)(self+0x4b0)-=a.y-*(float*)(self+0x440);
                a.y=*(float*)(self+0x440);
            }
        }
    slot=*(char**)(self+0x564);
    type=**(int**)(self+0x564);
    if(type==0) {
        ((Obj3EB20*)*(void**)((*(char**)(self+0x564))+8))->func_00198F50(&b,&c,0,1,0);
        ((Obj3EB20*)*(void**)(*(char**)(self+0x564)+8))->func_0019AC50();

        int good=((Obj3EB20*)self)->func_000395A0(a);
        if(good)((Obj3EB20*)*(void**)(*(char**)(self+0x564)+8))->func_001824E0(0,0,2);
        else ((Obj3EB20*)*(void**)(*(char**)(self+0x564)+8))->func_001824E0(2,0,0);

        if(*(void**)(self+0x568)) { func_000265C0(&mat,&a,&b,&c,0,1);
            (*(Obj3EB20**)(self+0x568))->func_00133EF0(&mat); }
        slot=*(char**)(self+0x564);
        if(*(int*)((*(char**)(self+0x564))+0x14)>0) {
            V4 saved;
            ((Obj3EB20*)*(void**)((*(char**)(self+0x564))+8))->func_00197E70(&saved);
            ((Obj3EB20*)*(void**)(*(char**)(self+0x564)+8))->func_00199600(a);
            for(int i=0;i<*(int*)(*(char**)(self+0x564)+0x14);i++) {
                int id=(*(int**)(*(char**)(self+0x564)+0x18))[i];
                ((Obj3EB20*)*(void**)(*(char**)(self+0x64)+0x530))->func_0015A250(id);
            }
            ((Obj3EB20*)*(void**)(*(char**)(self+0x564)+8))->func_00199600(saved);
        }
}
    else if(type==1) {
        float scaleX,scaleY,scaleZ;
        if(*(float*)(self+0x4bc)>1.0f)scaleX=(*(float*)(self+0x4bc)-5.0f)*0.2f+1.0f;else scaleX=(*(float*)(self+0x4bc)-1.0f)*0.2f+1.0f;
        scaleY=(*(float*)(self+0x4c0)-5.0f)*0.2f+1.0f;
        if(*(float*)(self+0x4c4)>1.0f)scaleZ=(float)((*(float*)(self+0x4c4)-5.0f)*0.2f)+1.0f;else scaleZ=(float)((*(float*)(self+0x4c4)-1.0f)*0.2f)+1.0f;
        func_000265C0(&mat,&a,&b,&c,0,1);
        ((Obj3EB20*)*(void**)(*(char**)((*(char**)(self+0x564))+16)+0x2e4))->func_00133EF0(&mat);
        *(V4*)(*(char**)((*(char**)(self+0x564))+16)+0x24)=a;
        *(V4*)(self+0x4cc)=b;*(V4*)(self+0x4dc)=c;
        a.y-=5.0f;
        ((Obj3EB20*)*(void**)((*(char**)(self+0x564))+8))->func_00198F50(&b,&c,0,1,0);
        ((Obj3EB20*)*(void**)(*(char**)(self+0x564)+8))->func_0019A0A0(scaleX,scaleY,scaleZ);
        a.y+=5.0f;
    }


    else if(type==2) {
        func_000265C0(&mat,&a,&b,&c,0,1);
        
        ((Obj3EB20*)*(void**)(*(char**)((*(char**)(*(char**)(self+0x564)+4))+0xe8)+0x2e4))->func_00133EF0(&mat);
        *(V4*)(*(char**)((*(char**)(*(char**)(self+0x564)+4))+0xe8)+0x24)=a;
        V4 child=*(V4*)(*(char**)((*(char**)(*(char**)(self+0x564)+4))+0xec)+0x24);
        child.x+=a.x-p.x;child.y+=a.y-p.y;child.z+=a.z-p.z;
        func_000265C0(&mat,&child,&b,&c,0,1);
        ((Obj3EB20*)*(void**)(*(char**)((*(char**)(*(char**)(self+0x564)+4))+0xec)+0x2e4))->func_00133EF0(&mat);
        *(V4*)(*(char**)((*(char**)(*(char**)(self+0x564)+4))+0xec)+0x24)=child;
        *(V4*)(self+0x4cc)=b;*(V4*)(self+0x4dc)=c;
    }

    else if(type>=3) {
        ((Obj3EB20*)*(void**)((*(char**)(self+0x564))+8))->func_00198F50(&b,&c,0,1,0);
        ((Obj3EB20*)*(void**)(*(char**)(self+0x564)+8))->func_0019AC50();
        slot=*(char**)(self+0x564);
        if(**(int**)(self+0x564)==3 || **(int**)(self+0x564)==5) {
            ((Obj3EB20*)*(void**)((*(char**)(self+0x564))+12))->func_00198F50(&b,&c,0,1,0);
            ((Obj3EB20*)*(void**)(*(char**)(self+0x564)+12))->func_0019AC50();
        }
        if(((Obj3EB20*)self)->func_000395A0(a)) {
            ((Obj3EB20*)*(void**)(*(char**)(self+0x564)+8))->func_001824E0(0,0,2);
            if(**(int**)(self+0x564)==3 || **(int**)(self+0x564)==5)
                ((Obj3EB20*)*(void**)(*(char**)(self+0x564)+12))->func_001824E0(0,0,2);
        } else {
            ((Obj3EB20*)*(void**)(*(char**)(self+0x564)+8))->func_001824E0(2,0,0);
            if(**(int**)(self+0x564)==3 || **(int**)(self+0x564)==5)
                ((Obj3EB20*)*(void**)(*(char**)(self+0x564)+12))->func_001824E0(2,0,0);
        }
        if(*(void**)(self+0x568)) { func_000265C0(&mat,&a,&b,&c,0,1);
            (*(Obj3EB20**)(self+0x568))->func_00133EF0(&mat); }
        if(*(void**)(self+0x56c)) { func_000265C0(&mat,&a,&b,&c,0,1);
            (*(Obj3EB20**)(self+0x56c))->func_00133EF0(&mat); }
        if(*(void**)(self+0x570)) { func_000265C0(&mat,&a,&b,&c,0,1);
            (*(Obj3EB20**)(self+0x570))->func_00133EF0(&mat); }
        slot=*(char**)(self+0x564);
        if(*(int*)((*(char**)(self+0x564))+0x14)>0) {
            V4 saved;
            ((Obj3EB20*)*(void**)((*(char**)(self+0x564))+8))->func_00197E70(&saved);
            ((Obj3EB20*)*(void**)(*(char**)(self+0x564)+8))->func_00199600(a);
            for(int i=0;i<*(int*)(*(char**)(self+0x564)+0x14);i++) {
                int id=(*(int**)(*(char**)(self+0x564)+0x18))[i];
                ((Obj3EB20*)*(void**)(*(char**)(self+0x64)+0x530))->func_0015A250(id);
            }
            ((Obj3EB20*)*(void**)(*(char**)(self+0x564)+8))->func_00199600(saved);
        }
}
    } else if(**(int**)(self+0x564)==0 || **(int**)(self+0x564)>=3) {
        *(float*)(self+0x4b0)=a.y+height;
        if(*(int*)(*(char**)(self+0x564)+0x14)>0)
        for(int i=0;i<*(int*)(*(char**)(self+0x564)+0x14);i++) {
            int id=(*(int**)(*(char**)(self+0x564)+0x18))[i];
            ((Obj3EB20*)*(void**)(*(char**)(self+0x64)+0x530))->func_0015A250(id);
        }
    }
    if(a0 && p.x==a.x && p.y==a.y && p.z==a.z &&
       func_000262C0(&q,&b) && func_000262C0(&r,&c))
        ((Obj3EB20*)*(void**)(self+0x53c))->func_001A4100(1,1,0);
    if(**(int**)(self+0x564)==1)a.y-=*(float*)(self+0x4c0);
    *(V4*)(self+0x938)=a;
    ((Obj3EB20*)*(void**)(*(char**)(self+0x564)+8))->func_00197E70((V4*)(self+0x928));
    *(float*)(self+0x918)=D_00276CA8;
    *(int*)(self+0x924)=1;
    ((Obj3EB20*)self)->func_000363E0(*(V4*)(self+0x4ac));
    *(int*)(*(char**)(*(char**)(self+0x44)+0x5c)+4)=1;
}
#pragma optimize("", on)
