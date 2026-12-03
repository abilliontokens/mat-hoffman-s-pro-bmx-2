/* 11 functions from 0x001596C0 to 0x0015A660, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct Scene_1596;
struct Node_1596 {
 virtual void v0();
 virtual void v1();
 virtual void v2();
 virtual void v3();
 virtual void v4();
 virtual void v5();
 virtual void v6();
 virtual void v7();
 virtual void v8();
 virtual void v9();
 virtual void v10();
 virtual void v11();
 virtual void set(float);
 virtual void v13();
 virtual void v14();
 virtual void v15();
 virtual void v16();
 virtual void v17();
 virtual void v18();
 virtual void v19();
 virtual void v20();
 virtual void v21();
 virtual void v22();
 virtual void v23();
 virtual void v24();
 virtual void v25();
 virtual void v26();
 virtual void v27();
 virtual void v28();
 virtual void v29();
 virtual void v30();
 virtual void v31();
 virtual void v32();
 virtual void v33();
 virtual void v34();
 virtual void v35();
 virtual void v36();
 virtual void v37();
 virtual void v38();
 virtual void v39();
 virtual void v40();
 virtual void v41();
 virtual void v42();
 virtual void v43();
 virtual void v44();
 virtual void v45();
 virtual void enable(int,int);
 char pad4[0x228]; void *xf; void func_0012FE50(float,int);
};
struct Skeleton_1596 { void *func_00198330(char *); };
struct Ref_1596 { int pad; Skeleton_1596 *skeleton; };
struct Item_1596 { char pad0[4]; int type; char pad8[0x50]; Node_1596 *node; char pad5c[0x44]; char name[0x104]; Ref_1596 *ref; };
struct Scene_1596 { char pad0[0x24]; int count; Item_1596 **items; };
struct GlobalItem_1596 { char pad0[0x3c]; Node_1596 *node; char pad40[0x163]; char name[1]; };
struct Global_1596 { char pad0[0x38]; int count; char pad3c[12]; GlobalItem_1596 **items; };
extern Global_1596 *D_002B9134;
char *func_001E8AC0(char *,int);
struct C_0015A4F0 {
    char pad0[0x3C];
    int unk3C;
    void func_0015A4F0(int a0, int a1);
    void func_001A4790(int, int, int, int, int, int, int);
};

struct C_0015A640 {
    undefined4 func_0015A640(byte param_1);
};

#include <string.h>
#include "asm_helpers.h"
struct GLV { float x, y, z, w; GLV() {} GLV(float a, float b, float c) { x = a; y = b; z = c; w = 1.0f; } GLV operator-(const GLV &v) const { return GLV(x-v.x, y-v.y, z-v.z); } };
struct GLObj { GLObj *func_00193490(); };
void *func_001E83E8(void *p, unsigned n);
void *func_001E8A44(unsigned n);
void func_001E8920(void *d, void *s, unsigned n);
struct GrindLine {
    GrindLine *func_001594F0();
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    int unk10;
    char *unk14;
    char *unk18;
    char *unk1C;
    GLV unk20;
    GLV unk30;
    GLV unk40;
    void *unk50;
    int unk54;
    GLV unk58;
    GLV unk68;
    void *unk78;
    int unk7C;
    int unk80;
};

extern int D_002874B4;

struct GL2;

struct GrindLineManager {
    void *vtbl;
    char pad4[0x20];
    int unk24;
    int unk28;
    int unk2C;
    char pad30[4];
    GrindLine **unk34;
    int unk38;
    void *unk3C;
    void func_001596C0(struct Scene_1596 *scene);
    void func_00159C40(GL2 *g);
    int func_0015A520(void);
    void func_0015A180(void *arg);
    void func_0015A490(char *a1, int a2, int a3);
    int func_0015A540(int a1);
    void func_0015A250(GrindLine *a);
    void func_00157660();
    void func_0015A580(void);
    GrindLine *func_00159E90(char *name, GLV *p0, GLV *p1, char *s2, char *s3, int n);
};

struct C_001596C0_Sub {
    int func_001A4840(void);
    void func_001A4A20(void);
};

struct C_00193870 {
    void func_00193870(GrindLine *a);
};

struct C_00193500 {
    void func_00193500(void);
};

struct V4 { float x, y, z, w; };
struct GL2;
struct Xf { V4 *func_00197F70(V4 *out, V4 *in); V4 func_00197F70(V4 *in); };
struct Sh {
    void func_00193950(GL2 *a, V4 *b, V4 *c, int d);
    void func_001938C0(GL2 *g, int a, int b, V4 *c, V4 *d, int e);
};
struct GL2 {
    char pad0[0x20];
    V4 p0;
    V4 p1;
    V4 d;
    char pad50[4];
    Xf *xf;
    V4 s0;
    V4 s1;
    Sh *sh;
};
__declspec(noinline) void func_00159480(V4 *out, const V4 *in) { AsmVec3Normalize((float*)out, (const float*)in); }
static __forceinline float v3abs(volatile float x) { volatile unsigned int bits = *(volatile unsigned int *)&x & 0x7fffffff; return *(float *)&bits; }
static __forceinline V4 v4(float x, float y, float z) { V4 r; r.x = x; r.y = y; r.z = z; r.w = 1.0f; return r; }
static __forceinline V4 v4sub(const V4 &a, const V4 &b) { return v4(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline V4 v4add(const V4 &a, const V4 &b) { return v4(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline V4 v4scale(const V4 &a, const float &s) { return v4(a.x * s, a.y * s, a.z * s); }
static inline V4 partialAdd1596(const V4 &a,const V4 &b) { V4 r; r.x=a.x+b.x;r.y=a.y+b.y;r.z=a.z+b.z;return r; }
static inline V4 partialSub1596(const V4 &a,const V4 &b) { V4 r; r.x=a.x-b.x;r.y=a.y-b.y;r.z=a.z-b.z;return r; }
static inline V4 partialScale1596(const V4 &a,float s) { V4 r; r.w=1; r.x=a.x*s;r.y=a.y*s;r.z=a.z*s;return r; }
static __forceinline V4 Mid_1596(GL2 *g) { V4 r; r.x=*(volatile float *)&g->p0.x+g->p1.x; r.y=g->p1.y+g->p0.y; r.z=g->p1.z+g->p0.z; r.w=1; return r; }
static __forceinline V4 Delta_1596(GL2 *g) { return v4(g->p1.x-g->p0.x,g->p1.y-g->p0.y,g->p1.z-g->p0.z); }
extern float D_002755E8;

void func_001E891B(void *p);
int func_001EA426(char *a, char *b);

struct AbsTemps_1596 { volatile unsigned int bx; volatile float y; volatile unsigned int bz; volatile float x; volatile float z; volatile unsigned int by; };
struct TransformTemps_1596 { V4 second; V4 first; };
struct VectorState_1596 { V4 ext; V4 center; int skip; };
struct LoopTemps_1596 { int found; V4 ext; V4 center; int skip; };
struct L_001596C0 {
    GrindLineManager * volatile self;
    int found;
    V4 ext;
    V4 center;
    int skip;
};


#pragma optimize("", on)
void GrindLineManager::func_001596C0(Scene_1596 *scene) {
 int j=0;
 int i=0;
 if(unk28>0) do {
 VectorState_1596 l; l.skip=0;
 Scene_1596 *active=*(Scene_1596 *volatile *)&scene;
 if(active && this->unk34[i]->unk18) {
 char name[64]; strcpy(name,(*(GrindLine ** volatile *)&this->unk34)[i]->unk18);
 int found=0;
 j=0;
 if(active->count>0) do {
 if(found) break;
 Item_1596 *item=active->items[j];
 if(item->type==1) {
 if(!func_001EA426(item->name,this->unk34[i]->unk18)) {
 Ref_1596 *ref=item->ref;
 if(ref) { this->unk34[i]->unk50=ref->skeleton->func_00198330(this->unk34[i]->unk1C); found=1; }
 }
 } else {
 Item_1596 *other=(*(Item_1596 ** volatile *)&active->items)[j];
 char path[64]; strcpy(path,(char *)other->node+0x300);
 char *dot=func_001E8AC0(path,'.'); if(dot) memset(dot,0,strlen(dot));
 if(!func_001EA426(path,this->unk34[i]->unk18)) {
 other->node->enable(0,1); other->node->set(0.0001f);
 this->unk34[i]->unk50=other->node->xf; this->unk34[i]->unk8=0; found=1;
 }
 }
 }while(++j<(active=scene)->count);
 if(!found) {
 if(D_002B9134) {
 for(int k=0;k<D_002B9134->count;k++) {
 char path[64]; strcpy(path,D_002B9134->items[k]->name);
 char *dot=func_001E8AC0(path,'.'); if(dot) memset(dot,0,strlen(dot));
 if(!func_001EA426(path,name)) {
 D_002B9134->items[k]->node->enable(0,1);
 D_002B9134->items[k]->node->func_0012FE50(0.0001f,0);
 this->unk34[i]->unk50=D_002B9134->items[k]->node->xf;
 this->unk34[i]->unk8=0; found=1; break;
 }
 }
 }
 if(!found) l.skip=1;
 }
 }
 GrindLine *line=this->unk34[i];
 if(line->unk50) {
 line->unk4=1;
 V4 tmp, tmp2;
 
 V4 *r0=((Xf *)this->unk34[i]->unk50)->func_00197F70(&tmp,&((GL2 *)this->unk34[i])->s0);
  ((GL2 *)this->unk34[i])->p0=*r0;
 
 V4 *r1=((Xf *)this->unk34[i]->unk50)->func_00197F70(&tmp2,&((GL2 *)this->unk34[i])->s1);
  ((GL2 *)this->unk34[i])->p1=*r1;
  this->unk34[i]->unk54=(int)this->unk34[i]->unk50;
 } else line->unk4=0;
 
 l.center.z=0;l.center.y=0;l.center.x=0;l.center.w=1;
 l.ext.z=0;l.ext.y=0;l.ext.x=0;l.ext.w=1;
 
 l.center=v4scale(Mid_1596((GL2 *)this->unk34[i]),0.5f);
 l.ext=v4scale(Delta_1596((GL2 *)this->unk34[i]),0.5f);
 l.ext.x=AsmAbsF(l.ext.x);
 l.ext.y=AsmAbsF(l.ext.y);
 l.ext.z=AsmAbsF(l.ext.z);
 int kind;
 
 if(this->unk34[i]->unk4) { int n=*(int *)this->pad30; ++n; kind=2; *(int *)this->pad30=n; } else { int n=this->unk2C; ++n; kind=1; this->unk2C=n; }
 if(!l.skip) {  int id=this->unk38; GL2 *g=(GL2 *)this->unk34[i]; g->sh->func_001938C0(g,id,kind,&l.center,&l.ext,0); }
 }while(++i<this->unk28);
}
void GrindLineManager::func_00159C40(GL2 *g)
{
    V4 ext;
    V4 center;

    center.z = 0.0f;
    center.y = 0.0f;
    center.x = 0.0f;
    center.w = 1.0f;
    ext.z = 0.0f;
    ext.y = 0.0f;
    ext.x = 0.0f;
    ext.w = 1.0f;
    if (g->xf != 0) {
        g->p0 = g->xf->func_00197F70(&g->s0);
        g->p1 = g->xf->func_00197F70(&g->s1);
        g->d = v4sub(g->p1, g->p0);
        center = v4scale(v4add(g->p1, g->p0), 0.5f);
        ext = v4scale(g->d, 0.5f);
        func_00159480(&g->d, &g->d);
        ext.x = AsmAbsF(ext.x);
        ext.y = AsmAbsF(ext.y);
        ext.z = AsmAbsF(ext.z);
        unk2C++;
        g->sh->func_001938C0(g, unk38, 1, &center, &ext, 0);
    }
}
#pragma optimize("", on)
void GrindLineManager::func_0015A180(void *arg)
{
    int i;
    int found;

    if (arg == 0) {
        return;
    }
    found = 0;
    for (i = 0; i < unk24; i++) {
        if (found) {
            break;
        }
        if (unk34[i] == arg) {
            ((C_00193870 *)unk34[i]->unk78)->func_00193870(unk34[i]);
            if (unk34[i]->unk78 != 0) {
                void *x = unk34[i]->unk78;
                ((C_00193500 *)x)->func_00193500();
                func_001E891B(x);
            }
            GrindLine *e = unk34[i];
            if (e != 0) {
                if (e->unk14 != 0) {
                    func_001E891B(e->unk14);
                }
                if (e->unk18 != 0) {
                    func_001E891B(e->unk18);
                }
                if (e->unk1C != 0) {
                    func_001E891B(e->unk1C);
                }
                func_001E891B(e);
            }
            unk34[i] = 0;
            found = 1;
        }
    }
    unk28--;
}

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
void GrindLineManager::func_0015A250(GrindLine *a)
{
    V4 ext, center, tmp;
    GL2 *q = (GL2 *)a;
    if (!q || !q->xf) return;
    center.z=0; center.y=0; center.x=0; center.w=1;
    ext.z=0; ext.y=0; ext.x=0; ext.w=1;
    ((GL2 *)a)->p0 = q->xf->func_00197F70(&q->s0);
    q = (GL2 *)a;
    ((GL2 *)a)->p1 = q->xf->func_00197F70(&q->s1);
    q = (GL2 *)a;
    q->d = v4sub(q->p1,q->p0);
    q = (GL2 *)a;
    {
        double x=q->p1.x;
        tmp=v4(x+q->p0.x,q->p1.y+q->p0.y,q->p1.z+q->p0.z);
        center=v4scale(tmp,0.5f);
    }
    ext = v4scale(q->d,0.5f);
*(volatile float*)&ext.w=1.0f;
    func_00159480(&q->d,&q->d);
    ext.x=AsmAbsF(ext.x);
    ext.y=AsmAbsF(ext.y);
    ext.z=AsmAbsF(ext.z);
    q = (GL2 *)a;
    q->sh->func_00193950(q,&center,&ext,0);
}
void GrindLineManager::func_0015A490(char *a1, int a2, int a3)
{
    int i;

    for (i = 0; i < unk28; i++) {
        if (func_001EA426(a1, unk34[i]->unk14) == 0) {
            unk34[i]->unk7C = a3;
            unk34[i]->unk80 = a2;
        }
    }
}

void C_0015A4F0::func_0015A4F0(int a0, int a1) {
    ((C_0015A4F0*)((char*)this + 64))->func_001A4790(unk3C, 1, a0, a1, 0, 0, 0);
}

int GrindLineManager::func_0015A520(void)
{
    C_001596C0_Sub *sub = (C_001596C0_Sub *)((char *)this + 0x40);
    int r;

    r = sub->func_001A4840();
    if (r == 0) {
        sub->func_001A4A20();
        r = 0;
    }
    return r;
}

int GrindLineManager::func_0015A540(int a1)
{
    int i;

    for (i = 0; i < unk28; i++) {
        GrindLine *e = unk34[i];
        if (e != 0 && e->unk50 != 0) {
            func_0015A250(e);
        }
    }
    return 1;
}

void GrindLineManager::func_0015A580(void)
{
    int i;
    void *x;

    x = unk3C;
    vtbl = &D_002874B4;
    if (x != 0) {
        ((C_00193500 *)x)->func_00193500();
        func_001E891B(x);
    }
    for (i = 0; i < unk28; i++) {
        GrindLine *e = unk34[i];
        if (e != 0) {
            x = e->unk78;
            if (x != 0) {
                ((C_00193500 *)x)->func_00193500();
                func_001E891B(x);
            }
            e = unk34[i];
            if (e != 0) {
                if (e->unk14 != 0) {
                    func_001E891B(e->unk14);
                }
                if (e->unk18 != 0) {
                    func_001E891B(e->unk18);
                }
                if (e->unk1C != 0) {
                    func_001E891B(e->unk1C);
                }
                func_001E891B(e);
            }
        }
    }
    func_001E891B(unk34);
    func_00157660();
}

undefined4 C_0015A640::func_0015A640(byte param_1)
{
  int func_0015A580(...);
  int func_001E891B(...);
  undefined4 in_ECX = (undefined4)this;
  
  func_0015A580();
  if ((param_1 & 1) != 0) {
    func_001E891B(in_ECX);
  }
  return in_ECX;
}
#pragma optimize("y", on)
GrindLine *GrindLineManager::func_00159E90(char *name, GLV *p0, GLV *p1, char *s2, char *s3, int n)
{
    int i;
    GrindLine *e;
    int len;
    if (unk28 >= unk24) {
        unk34 = (GrindLine **)func_001E83E8(unk34, unk24 * 4 + 4000);
        unk24 += 1000;
        for (i = unk28; i < unk24; i++) {
            unk34[i] = 0;
        }
    }
    void *m = func_001E8A44(0x84);
    if (m) {
        e = ((GrindLine *)m)->func_001594F0();
    } else {
        e = 0;
    }
    len = strlen(name) + 1;
    e->unk14 = (char *)func_001E8A44(len);
    func_001E8920(e->unk14, name, len);
    if (s2 != 0 && *s2 != 0) {
        len = strlen(s2) + 1;
        e->unk18 = (char *)func_001E8A44(len);
        func_001E8920(e->unk18, s2, len);
        len = strlen(s3) + 1;
        e->unk1C = (char *)func_001E8A44(len);
        func_001E8920(e->unk1C, s3, len);
    } else {
        e->unk18 = 0;
        e->unk1C = 0;
    }
    e->unk20 = *p0;
    e->unk30 = *p1;
    e->unk58 = *p0;
    e->unk68 = *p1;
    e->unk40 = *p1 - *p0;
    e->unk4 = 0;
    e->unk8 = 1;
    e->unkC = 0;
    e->unk50 = 0;
    e->unk7C = 0;
    e->unk54 = n;
    void *o = func_001E8A44(0x28);
    e->unk78 = o ? ((GLObj *)o)->func_00193490() : 0;
    AsmVec3Normalize((float *)&e->unk40, (const float *)&e->unk40);
    char c = *name;
    if (c == 'L' || c == 'l') e->unk10 = 1;
    else if (c == 'R' || c == 'r') e->unk10 = 2;
    else e->unk10 = 0;
    int idx = -1;
    int found = 0;
    for (i = 0; i < unk24; i++) {
        if (found) break;
        if (unk34[i] == 0) { idx = i; found = 1; }
    }
    unk34[idx] = e;
    unk28++;
    return e;
}
#pragma optimize("", on)

