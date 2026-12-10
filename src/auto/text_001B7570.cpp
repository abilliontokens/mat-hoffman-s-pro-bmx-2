/* 2 functions from 0x001B7570 to 0x001B829F, found by Ghidra. */
#include "common.h"
void *func_001E8A44(unsigned int size);
int func_001EA426(const char *,const char *);
struct C_0016ABE0 { char data[592]; C_0016ABE0 *func_0016ABE0(int); C_0016ABE0(int); static void *operator new(unsigned int n) { return func_001E8A44(n); } };
struct C_0016B770 { char data[504]; C_0016B770 *func_0016B770(int); C_0016B770(int); static void *operator new(unsigned int n) { return func_001E8A44(n); } };
struct C_0016BE40 { char data[532]; C_0016BE40 *func_0016BE40(int); C_0016BE40(int); static void *operator new(unsigned int n) { return func_001E8A44(n); } };
struct C_0016C5B0 { char data[540]; C_0016C5B0 *func_0016C5B0(int); C_0016C5B0(int); static void *operator new(unsigned int n) { return func_001E8A44(n); } };
struct C_0016CE80 { char data[536]; C_0016CE80 *func_0016CE80(int); C_0016CE80(int); static void *operator new(unsigned int n) { return func_001E8A44(n); } };
struct C_0016D620 { char data[560]; C_0016D620 *func_0016D620(int); C_0016D620(int); static void *operator new(unsigned int n) { return func_001E8A44(n); } };
struct C_0016DA40 { char data[568]; C_0016DA40 *func_0016DA40(int); C_0016DA40(int); static void *operator new(unsigned int n) { return func_001E8A44(n); } };
#pragma comment(linker, "/alternatename:??0C_0016ABE0@@QAE@H@Z=_func_0016ABE0@4")
#pragma comment(linker, "/alternatename:??0C_0016B770@@QAE@H@Z=_func_0016B770@4")
#pragma comment(linker, "/alternatename:??0C_0016BE40@@QAE@H@Z=_func_0016BE40@4")
#pragma comment(linker, "/alternatename:??0C_0016C5B0@@QAE@H@Z=_func_0016C5B0@4")
#pragma comment(linker, "/alternatename:??0C_0016CE80@@QAE@H@Z=_func_0016CE80@4")
#pragma comment(linker, "/alternatename:??0C_0016D620@@QAE@H@Z=_func_0016D620@4")
#pragma comment(linker, "/alternatename:??0C_0016DA40@@QAE@H@Z=_func_0016DA40@4")

void *func_001E8A44(unsigned int size);
#pragma comment(linker, "/alternatename:??0C_001B7570@@QAE@XZ=_func_001B7480")

#pragma intrinsic(memcmp)
#pragma intrinsic(strcmp)
extern "C" int strcmp(const char *a, const char *b);
extern "C" int memcmp(const void *a, const void *b, unsigned int n);

struct Node_1B76A0 { Node_1B76A0 *func_00198330(const char *); };
struct Item_1B76A0 { char pad[8]; Node_1B76A0 *node; };
struct Group_1B76A0 { char pad[0x24]; int count; Item_1B76A0 **items; };
struct Special_1B76A0 { char pad[4]; int kind; char pad8[0x50]; char *f58; char pad5c[0x148]; char *f1a4; };
struct Registry_1B76A0 { void func_001577A0(void *,int); };
void func_0014FF00(const char *,char *,char *,char *,char *);
void func_001E891B(void *);
extern "C" char *strcat(char *,const char *);
#pragma intrinsic(strcat)

struct V4_1B7570 { float x, y, z, w; };

struct Reader_1B7570 {
 char pad0[0x340]; int f340; char pad344[0x64]; Group_1B76A0 **groups; Group_1B76A0 *special; char pad3b0[0x10]; Registry_1B76A0 *registry;
    void func_00168C20(const void *name, int def, void *out);
    void func_00168BE0(const void *name, const void *def, void *buf, int size);
    void func_00168CB0(const void *name, void *def, void *out);
};

extern char D_0028CA68[], D_00288A34[], D_00284A98[], D_0028CF6C[], D_00275AD4[], D_0028CF60[], D_0028CF4C[];
extern char D_0027C4BC[], D_0028CF3C[], D_0028CF34[];
extern V4_1B7570 D_002AA9F4;

/* ParticleEmitterTempData */
struct C_001B7570 {
    virtual int v0(Reader_1B7570 *r);
    C_001B7570();
    static void *operator new(unsigned int size) { return func_001E8A44(size); }
    int f4;
    int f8;
    char fC[0x104];
    char f110[0x104];
    char f214[0x104];
    V4_1B7570 f318;
    int f328;
    int f32C;
    int func_001B7570(Reader_1B7570 *r);
};

struct Emitter_1B7FE0 {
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
 virtual void v12();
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
 void func_0016AD20(void *, char *, Node_1B76A0 *, V4_1B7570 *);
 void func_0016B7A0(void *, char *, Node_1B76A0 *, V4_1B7570 *);
 void func_0016BEC0(void *, char *, Node_1B76A0 *, V4_1B7570 *);
 void func_0016C640(void *, char *, Node_1B76A0 *, V4_1B7570 *);
 void func_0016CF10(void *, char *, Node_1B76A0 *, V4_1B7570 *);
 void func_0016D6A0(void *, char *, Node_1B76A0 *, V4_1B7570 *);
 void func_0016DAC0(void *, char *, Node_1B76A0 *, V4_1B7570 *);
 void func_0016B8B0(V4_1B7570, float);
 void func_0011CA60(V4_1B7570);
};
struct SceneParticleEmitter {
    virtual void v0();
    virtual void v1();
    virtual int v2(Reader_1B7570 *, void *, Node_1B76A0 *);
    void *f4;
    C_001B7570 *f8;
    int fC;
    int f10;
    int f14;
    int func_001B7670(Reader_1B7570 *r);
    int func_001B76A0(Reader_1B7570 *r);
    int func_001B7FE0(Reader_1B7570 *r, void *emitter, Node_1B76A0 *node);
};

extern "C" int __cdecl strcmp(const char *, const char *);
#pragma intrinsic(strcmp)
int C_001B7570::func_001B7570(Reader_1B7570 *r)
{
    r->func_00168C20(D_0028CA68, 0, &f4);
    r->func_00168C20(D_00288A34, 0, &f8);
    r->func_00168BE0(D_0028CF6C, D_00284A98, fC, -1);
    if (strcmp(fC, "NONE") == 0) {
        r->func_00168CB0(D_00275AD4, &D_002AA9F4, &f318);
        f328 = 1;
    } else {
        r->func_00168BE0(D_0028CF60, D_00284A98, f110, -1);
        r->func_00168CB0(D_0028CF4C, &D_002AA9F4, &f318);
        r->func_00168C20(D_0027C4BC, 1, &f328);
    }
    r->func_00168BE0(D_0028CF3C, D_00284A98, f214, -1);
    r->func_00168C20(D_0028CF34, 1, &f32C);
    return 1;
}

int SceneParticleEmitter::func_001B7670(Reader_1B7570 *r)
{
    f8 = new C_001B7570;
    return f8->v0(r);
}

int SceneParticleEmitter::func_001B76A0(Reader_1B7570 *r) {
if (!func_001EA426(f8->f214,D_00284A98)) return 0;
fC=f8->f8;
char drive[4],path[0x104],name[0x100],ext[0x100];
void **items;
C_0016ABE0 **p0;
C_0016B770 **p1;
C_0016BE40 **p2;
C_0016C5B0 **p8;
C_0016CE80 **p9;
C_0016D620 **p11;
C_0016DA40 **p12;
if(f8->f328>0) {
switch(fC) {
case 0: {
p0=(C_0016ABE0**)(items=(void**)func_001E8A44(f8->f328*4));
int i=0;
for(;i<f8->f328;++i) {
items[i]=new C_0016ABE0(1);

}
f4=items;
break;
}
case 1: {
p1=(C_0016B770**)(items=(void**)func_001E8A44(f8->f328*4));
for(int i=0;i<f8->f328;++i) {
items[i]=new C_0016B770(1);

}
f4=items;
break;
}
case 2: {
p2=(C_0016BE40**)(items=(void**)func_001E8A44(f8->f328*4));
for(int i=0;i<f8->f328;++i) {
items[i]=new C_0016BE40(1);

}
f4=items;
break;
}
case 8: {
p8=(C_0016C5B0**)(items=(void**)func_001E8A44(f8->f328*4));
for(int i=0;i<f8->f328;++i) {
items[i]=new C_0016C5B0(1);

}
f4=items;
break;
}
case 9: {
p9=(C_0016CE80**)(items=(void**)func_001E8A44(f8->f328*4));
for(int i=0;i<f8->f328;++i) {
items[i]=new C_0016CE80(1);

}
f4=items;
break;
}
case 11: {
p11=(C_0016D620**)(items=(void**)func_001E8A44(f8->f328*4));
for(int i=0;i<f8->f328;++i) {
items[i]=new C_0016D620(1);

}
f4=items;
break;
}
case 12: {
p12=(C_0016DA40**)(items=(void**)func_001E8A44(f8->f328*4));
for(int i=0;i<f8->f328;++i) {
items[i]=new C_0016DA40(1);

}
f4=items;
break;
}
default:return 0;
}
f10=f8->f328;f14=f8->f32C;

if(func_001EA426(f8->fC,D_00284A98)) {
int used=0; int g; int j;
for(g=0;g<r->f340;++g) {
Group_1B76A0 *group=r->groups[g];
for(j=0;j<group->count;++j) {
Item_1B76A0 *item=group->items[j];
if(item && item->node && !func_001EA426((char*)item->node+0x28,f8->fC)) {
Node_1B76A0 *node=item->node;
if(func_001EA426(f8->f110,D_00284A98)) node=node->func_00198330(f8->f110);
switch(fC) {
case 0: if(v2(r,p0[used],node)) r->registry->func_001577A0(p0[used],0x402); break;
case 1: if(v2(r,p1[used],node)) r->registry->func_001577A0(p1[used],0x402); break;
case 2: if(v2(r,p2[used],node)) r->registry->func_001577A0(p2[used],0x402); break;
case 8: if(v2(r,p8[used],node)) r->registry->func_001577A0(p8[used],0x402); break;
case 9: if(v2(r,p9[used],node)) r->registry->func_001577A0(p9[used],0x402); break;
case 11: if(v2(r,p11[used],node)) r->registry->func_001577A0(p11[used],0x402); break;
case 12: if(v2(r,p12[used],node)) r->registry->func_001577A0(p12[used],0x402); break;
}
if(++used>=f8->f328) break;
}
}
if(used>=f8->f328) break;
}
Group_1B76A0 *group=r->special;
if(group && used<f8->f328) {
for(j=0;j<group->count;++j) {
Special_1B76A0 *sp=(Special_1B76A0*)group->items[j];
if(sp) {

Node_1B76A0 *node;
if(sp->kind==1) {
func_0014FF00(sp->f1a4+0x48,drive,ext,path,name);
strcat(path,name);
if(!func_001EA426(path,f8->fC)) {
node=*(Node_1B76A0**)(sp->f1a4+0x288);
if(func_001EA426(f8->f110,D_00284A98)) node=node->func_00198330(f8->f110);
switch(fC) { case 0: if(v2(r,p0[used],node)) r->registry->func_001577A0(p0[used],0x402); break;
case 1: if(v2(r,p1[used],node)) r->registry->func_001577A0(p1[used],0x402); break;
case 2: if(v2(r,p2[used],node)) r->registry->func_001577A0(p2[used],0x402); break;
case 8: if(v2(r,p8[used],node)) r->registry->func_001577A0(p8[used],0x402); break;
case 9: if(v2(r,p9[used],node)) r->registry->func_001577A0(p9[used],0x402); break;
case 11: if(v2(r,p11[used],node)) r->registry->func_001577A0(p11[used],0x402); break;
case 12: if(v2(r,p12[used],node)) r->registry->func_001577A0(p12[used],0x402); break; }
if(++used>=f8->f328) break;
}
} else if(sp->kind==2) {
func_0014FF00(sp->f58+0x300,drive,ext,path,name);
strcat(path,name);
if(!func_001EA426(path,f8->fC)) {
node=*(Node_1B76A0**)(sp->f58+0x22c);
if(func_001EA426(f8->f110,D_00284A98)) node=node->func_00198330(f8->f110);
switch(fC) { case 0: if(v2(r,p0[used],node)) r->registry->func_001577A0(p0[used],0x402); break;
case 1: if(v2(r,p1[used],node)) r->registry->func_001577A0(p1[used],0x402); break;
case 2: if(v2(r,p2[used],node)) r->registry->func_001577A0(p2[used],0x402); break;
case 8: if(v2(r,p8[used],node)) r->registry->func_001577A0(p8[used],0x402); break;
case 9: if(v2(r,p9[used],node)) r->registry->func_001577A0(p9[used],0x402); break;
case 11: if(v2(r,p11[used],node)) r->registry->func_001577A0(p11[used],0x402); break;
case 12: if(v2(r,p12[used],node)) r->registry->func_001577A0(p12[used],0x402); break; }
if(++used>=f8->f328) break;
}
}
}
}
}
} else {
if(!v2(r,((void**)f4)[0],0)) return 0;
r->registry->func_001577A0(((void**)f4)[0],0x402);
}
func_001E891B(f8); f8=0;
return 1;
}
return 0;
}

int SceneParticleEmitter::func_001B7FE0(Reader_1B7570 *r, void *emitter, Node_1B76A0 *node) {
 Emitter_1B7FE0 *particleEmitter=(Emitter_1B7FE0 *)emitter;
 switch(fC) {
 case 0:
 particleEmitter->func_0016AD20(*(void **)((char *)r+0x488),f8->f214,node,&f8->f318);
 if(!node) { particleEmitter->func_0011CA60(f8->f318); particleEmitter->func_0011CA60(f8->f318); }
 goto finish;
 case 1:
 particleEmitter->func_0016B7A0(*(void **)((char *)r+0x488),f8->f214,node,&f8->f318);
 if(!node) { particleEmitter->func_0016B8B0(f8->f318,0.5f); particleEmitter->func_0016B8B0(f8->f318,0.5f); }
 goto finish;
 case 2:
 particleEmitter->func_0016BEC0(*(void **)((char *)r+0x488),f8->f214,node,&f8->f318);
 if(!node) { particleEmitter->func_0011CA60(f8->f318); particleEmitter->func_0011CA60(f8->f318); }
 goto finish;
 case 8:
 particleEmitter->func_0016C640(*(void **)((char *)r+0x488),f8->f214,node,&f8->f318);
 if(!node) { particleEmitter->func_0011CA60(f8->f318); particleEmitter->func_0011CA60(f8->f318); }
 goto finish;
 case 9:
 particleEmitter->func_0016CF10(*(void **)((char *)r+0x488),f8->f214,node,&f8->f318);
 if(!node) { particleEmitter->func_0011CA60(f8->f318); particleEmitter->func_0011CA60(f8->f318); }
 goto finish;
 case 11:
 particleEmitter->func_0016D6A0(*(void **)((char *)r+0x488),f8->f214,node,&f8->f318);
 if(!node) { particleEmitter->func_0011CA60(f8->f318); particleEmitter->func_0011CA60(f8->f318); }
 goto finish;
 case 12:
 particleEmitter->func_0016DAC0(*(void **)((char *)r+0x488),f8->f214,node,&f8->f318);
 if(f14) { particleEmitter->v30(); particleEmitter->v6(); } else { particleEmitter->v31(); particleEmitter->v4(); }
 return 1;
 default:return 0;
 }
finish:
 if(f14) { particleEmitter->v30(); particleEmitter->v6(); } else { particleEmitter->v31(); particleEmitter->v4(); }
 return 1;
}

void func_001B826C(void)
{
}

