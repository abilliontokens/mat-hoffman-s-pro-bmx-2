/* 1 function from 0x0010F320 to 0x00111A00, found by Ghidra. */
#include "common.h"
#include "asm_helpers.h"

struct Vec4_10F320 { float x,y,z,w; };
static __forceinline Vec4_10F320 MakeVec10F320(float x,float y,float z,float w) {
    Vec4_10F320 r; r.x=x; r.y=y; r.z=z; r.w=w; return r;
}
static __forceinline Vec4_10F320 SubVec10F320(const Vec4_10F320 &a,const Vec4_10F320 &b) {
    return MakeVec10F320(a.x-b.x,a.y-b.y,a.z-b.z,1.0f);
}
struct Model10F320 {
    void func_00198B70(Vec4_10F320 *,Vec4_10F320 *);
    void func_00199C20(int, void *);
    void func_0019ABA0(int,int);
    void func_0019AD60(int, void *);
    Vec4_10F320 *func_00197EC0(Vec4_10F320 *, Vec4_10F320 *);
    Vec4_10F320 func_00197EC0(Vec4_10F320 *);
    void func_00199790(int,Vec4_10F320 *);
    void func_00199110(int,void *,void *,int,int,int);
    void func_00199A70(int,Vec4_10F320 *);
    int func_00198330(const char *);
};
struct Actor10F320 {
    int *vtable;
    Model10F320 *model;
    void func_001646B0();
};
extern char D_002A3A5C[],D_002A3A6C[],D_00276690[];
struct S_0002EF70_Item { void func_0015B060(void *,float,float); };
struct S_0002EF70_Mgr { char pad[0x14]; S_0002EF70_Item *items[1]; void *func_00135E80(); };
struct S_2EF70_Ent { void *func_001362A0(float,float,int,void *,int,float); };
struct Manager10F320 {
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
    virtual void get(const char *,const char *,char *,int *);
    void *f4;
    S_0002EF70_Mgr *f8;
    char pad0c[0x2e0-0xc];
    struct Mode10F320 *mode;
};
struct UI10F320 {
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
    virtual void v27(int,int,int);
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void activate();
    char pad04[0x60-4];
    void *owner;
    int f64,f68,f6c,f70;
    UI10F320 *func_0019B700(int);
    UI10F320 *func_0017F050(int);
    UI10F320 *func_001A4A50(int);
    void func_00129920(int);
    void func_0017F0A0(int);
    void func_0019D7B0(int,char *);
    void func_00133140(int,int);
    void func_00181140(int,char *,int);
    void func_001A86D0(UI10F320 *);
    void func_001A57E0(Vec4_10F320,float,int);
    void func_00180E00(int,Vec4_10F320 *,int,int);
    UI10F320 *func_0011CBF0(int);
    void func_0011CF00(void *);
    void func_001334E0(int);
    void func_00086C20(int);
    void func_00133660(int);
    void func_001334F0(UI10F320 *);
    void func_0011CAA0(UI10F320 *);
    UI10F320 *func_0010E8A0();
    UI10F320 *func_0009E480(int);
    UI10F320 *func_0009DB00(int);
    UI10F320 *func_0009EDF0(int);
    UI10F320 *func_0016C5B0(int);
    UI10F320 *func_0009DFC0(int);
    UI10F320 *func_000A74B0();
    void func_0016C640(int,const char *,int,int);
    void func_0001EF00(int);
};
extern char D_00283CB4[],D_00283CA0[],D_00283C94[],D_00283C84[];
extern int D_002BA15C,D_002BA154;
extern Vec4_10F320 D_002A3A3C;
extern float D_00275AE8;
struct RiderOwner10F320 { char pad0[0x22c]; Model10F320 *model; };
struct RiderFrame10F320 { char pad0[0x1a0]; Vec4_10F320 vector; char pad1b0[0x20]; UI10F320 *f1d0,*f1d4; };
struct Global10F320 { char pad0[0x348]; int index; char pad34c[0x15c]; int *items; };
extern Global10F320 *D_002B9120;
extern int D_002B911C,D_002B9110;
struct Joint10F320 { char pad0[0x170]; Joint10F320 *parent; };
struct Link10F320 { Link10F320 *func_0019FD20(Joint10F320 *,Joint10F320 *,Joint10F320 *,Vec4_10F320); };
extern Vec4_10F320 D_002A3A4C;
extern char D_00283C78[],D_00283C70[],D_00283C68[],D_00283C60[],D_00283C54[],D_00283C48[],D_00283C3C[],D_00283C30[],D_00283C20[],D_00283C10[],D_00283C00[],D_00283BF0[],D_002829C0[],D_002829A8[];

extern Manager10F320 *D_002A8490;
extern char D_002A4A00[],D_002A4C10[],D_00275678[],D_00283CD0[],D_00283CDC[];
extern "C" void *func_001E8A44(int);
extern "C" void *func_001E8920(void *,const void *,int);
extern "C" unsigned int strlen(const char *);
extern "C" char *strcpy(char *,const char *);
#pragma intrinsic(strlen,strcpy)
int func_001ADCC0(char *,int,const char *,...);
struct Block36_10F320 { int data[9]; };
struct FrameBounds10F320 { Vec4_10F320 transforms[6]; Vec4_10F320 bounds; };
struct Transforms10F320 { Vec4_10F320 vectors[6]; };
static __forceinline int ClampLength10F320(int length) { int limit=0x103; return AsmMinI(limit,length); }
struct BoundsLimits10F320 { Vec4_10F320 bounds; int limits[2]; int length; };
struct BoundsLimit10F320 { Vec4_10F320 bounds; int limit; };
struct Buffers10F320 { char name1[0x100],name2[0x100],path[0x100],name3[0x100],filename[0x100],name4[0x100]; };
struct Mode10F320 {
    int f0, f4; char pad8[0x188]; int types[1];
    char pad194[0x38c-0x194]; int f38c,f390;
    char pad394[0x458-0x394]; int f458;
};
struct Emitter10F320 {
    Emitter10F320 *func_001A2C00(void *,int,int,int);
    void func_001A23F0(Block36_10F320,Vec4_10F320,Vec4_10F320,int,float,float,int,int);
    void func_001A4640(const char *,const char *,int);
};
struct Range10F320 {
    float f0,f4,f8,fC,f10;
    static void *operator new(unsigned size) { return func_001E8A44(size); }
    Range10F320() { f0=0; f4=0.2f; fC=3.402823466e38f; f10=-3.402823466e38f; f8=1.0f; }
};
struct Lookup10F320 { int func_00026500(const char *,int); };
extern Lookup10F320 *D_002A7CB8;
extern int D_002A1030;
extern char D_002A47F0[],D_002A5348[],D_002A48F8[],D_00275630[];
extern char D_00283BE0[],D_00283BC8[],D_00283BB0[],D_00283B9C[],D_00283B84[],D_00283B74[],D_00283B68[],D_00283B60[],D_00283B58[],D_00283B4C[],D_00283B3C[],D_0027D3F0[],D_0027D3FC[];
struct C_0010F320 {
    int w[0x2084/4];
    int func_001577A0(void *,int);
    void func_0010A3B0();
    void func_00105050();
    void func_00104DF0(const char *);
    void func_00104F10(const char *);
    void func_0010C210();
    void func_0010C090(Vec4_10F320 *,Vec4_10F320 *,void *,int);
    C_0010F320 *func_00026B60(char *,Vec4_10F320,Vec4_10F320,Vec4_10F320,Vec4_10F320,int,int);
    void func_00104BE0();
    void func_00109F80();
    C_0010F320 *func_0010F320(int a0,int a1,int a10,int a14,int a18,int a1c,int a20,int a24,Vec4_10F320 v28,Vec4_10F320 v38,Vec4_10F320 v48,int a58,int a5c);
};


#pragma optimize("y", on)
#pragma optimize("p", off)
C_0010F320 *C_0010F320::func_0010F320(int a0,int a1,int a10,int a14,int a18,int a1c,int a20,int a24,Vec4_10F320 v28,Vec4_10F320 v38,Vec4_10F320 v48,int a58,int a5c)
{
    Buffers10F320 buffers;
    int size=0x100;
    w[0xa2c/4]=a5c;
    w[0xa28/4]=a5c;
    w[0x1218/4]=a5c+1;
    w[0x24/4]=a0;
    func_00104BE0();
    func_00109F80();
    D_002A8490->get(D_00283CD0,D_00283CDC,buffers.filename,&size);
    BoundsLimit10F320 bounds;
    int length=strlen(D_002A4A00);
    bounds.limit=0x103;
    int n=AsmMinI(bounds.limit,length);
    func_001E8920(D_002A4C10,D_002A4A00,n);
    D_002A4C10[n]=0;
    func_001ADCC0(buffers.path,0x100,D_00275678,D_002A4A00,buffers.filename);
    strcpy((char *)this+0xa18,"Default Rider");
    w[0x22c/4]=a58;
    *(Vec4_10F320 *)((char *)this+0x854)=v38;
    *(Vec4_10F320 *)((char *)this+0x874)=v48;
    S_2EF70_Ent *mem=(S_2EF70_Ent *)func_001E8A44(0x3c);
    w[0x9e8/4]=(int)(mem?mem->func_001362A0(-1.0f,1.0f,0,D_002A8490->f8->func_00135E80(),0,0.2f):0);
    mem=(S_2EF70_Ent *)func_001E8A44(0x3c);
    w[0x9ec/4]=(int)(mem?mem->func_001362A0(-1.0f,1.0f,0,D_002A8490->f8->func_00135E80(),1,0.2f):0);
    mem=(S_2EF70_Ent *)func_001E8A44(0x3c);
    w[0x9f0/4]=(int)(mem?mem->func_001362A0(-2.0f,2.0f,0,D_002A8490->f8->func_00135E80(),2,0.4f):0);
    mem=(S_2EF70_Ent *)func_001E8A44(0x3c);
    w[0x9f4/4]=(int)(mem?mem->func_001362A0(-2.0f,2.0f,0,D_002A8490->f8->func_00135E80(),5,0.4f):0);
    w[0x970/4]=a5c;
    if(D_002A8490->f8->items[w[0x970/4]]) {
        D_002A8490->f8->items[w[0x970/4]]->func_0015B060((void *)w[0x9e8/4],0.01f,0.01f);
        D_002A8490->f8->items[w[0x970/4]]->func_0015B060((void *)w[0x9ec/4],0.01f,0.01f);
        D_002A8490->f8->items[w[0x970/4]]->func_0015B060((void *)w[0x9f0/4],0.01f,0.01f);
        D_002A8490->f8->items[w[0x970/4]]->func_0015B060((void *)w[0x9f4/4],0.01f,0.01f);
    }
    w[0xa04/4]=a1;
    Actor10F320 *actor=(Actor10F320 *)w[0xa04/4];
    void *adjusted;
    if (!actor) adjusted=0; else adjusted=(char *)actor+actor->vtable[1];
    func_001577A0(adjusted,2);
    ((Actor10F320 *)w[0xa04/4])->model->func_00199790(0,&v28);
    ((Actor10F320 *)w[0xa04/4])->func_001646B0();
    ((Actor10F320 *)w[0xa04/4])->model->func_00199110(0,D_002A3A6C,D_002A3A5C,0,1,0);
    *(Vec4_10F320 *)((char *)this+0x7f4)=v28;
    *(Vec4_10F320 *)((char *)this+0x804)=v38;
    *(Vec4_10F320 *)((char *)this+0x814)=v48;
    __declspec(align(16)) Vec4_10F320 zero=MakeVec10F320(0,0,0,1);
    func_00026B60(buffers.path,v28,v38,MakeVec10F320(0,0,0,1),MakeVec10F320(0,0,0,1),a58,(int)((Actor10F320 *)w[0xa04/4])->model);
    ((RiderOwner10F320 *)w[0x1e0/4])->model->func_00199A70(0,(Vec4_10F320 *)((char *)this+0x7e4));
    Vec4_10F320 offset=MakeVec10F320(0,2.01f,-0.2f,1);
    *(Vec4_10F320 *)((char *)this+0x7e4)=offset;
    int modelId=((Actor10F320 *)w[0xa04/4])->model->func_00198330(D_00276690);


    func_001ADCC0(buffers.name1,0x100,D_00283CB4);
    UI10F320 *ui=(UI10F320 *)func_001E8A44(0x1e0);
    w[0x11b8/4]=(int)(ui?ui->func_0019B700(1):0);
    ((UI10F320 *)w[0x11b8/4])->func_00129920(5);
    ((UI10F320 *)w[0x11b8/4])->f68=D_002BA15C|1;
    ((UI10F320 *)w[0x11b8/4])->func_0019D7B0(modelId,buffers.name1);
    ((UI10F320 *)w[0x11b8/4])->activate();
    ((UI10F320 *)w[0x11b8/4])->func_00133140(**(int **)(a0+0x4ac),2);
    ((UI10F320 *)w[0x11b8/4])->owner=this;
    ((UI10F320 *)w[0x11b8/4])->f64=w[0x1e0/4];
    func_001577A0((void *)w[0x11b8/4],2);
    func_001ADCC0(buffers.name2,0x100,D_00283CA0);
    ui=(UI10F320 *)func_001E8A44(0x110);
    w[0x11b0/4]=(int)(ui?ui->func_0017F050(1):0);
    ((UI10F320 *)w[0x11b0/4])->func_0017F0A0(2);
    ((UI10F320 *)w[0x11b0/4])->f68=D_002BA15C;
    ((UI10F320 *)w[0x11b0/4])->func_00181140(modelId,buffers.name2,0);
    func_001577A0((void *)w[0x11b0/4],2);
    ((UI10F320 *)w[0x1f4/4])->func_001A86D0((UI10F320 *)w[0x11b0/4]);
    func_001ADCC0(buffers.name3,0x100,D_00283C94);
    ui=(UI10F320 *)func_001E8A44(0x110);
    w[0x11ac/4]=(int)(ui?ui->func_0017F050(1):0);
    ((UI10F320 *)w[0x11ac/4])->func_0017F0A0(2);
    ((UI10F320 *)w[0x11ac/4])->f68=D_002BA15C;
    ((UI10F320 *)w[0x11ac/4])->func_00181140(modelId,buffers.name3,0);
    func_001577A0((void *)w[0x11ac/4],2);
    func_001ADCC0(buffers.name4,0x100,D_00283C84);
    ui=(UI10F320 *)func_001E8A44(0x110);
    w[0x11b4/4]=(int)(ui?ui->func_0017F050(1):0);
    ((UI10F320 *)w[0x11b4/4])->func_0017F0A0(2);
    ((UI10F320 *)w[0x11b4/4])->f68=D_002BA15C;
    ((UI10F320 *)w[0x11b4/4])->func_00181140(modelId,buffers.name4,0);
    func_001577A0((void *)w[0x11b4/4],2);
    __declspec(align(16)) Transforms10F320 frame;
    Vec4_10F320 position;
    position.z=0; position.y=0; position.x=0; position.w=1;
    bounds.bounds.z=0; bounds.bounds.y=0; bounds.bounds.x=0; bounds.bounds.w=1;
    ((Model10F320 *)w[0x230/4])->func_00198B70(&position,&bounds.bounds);
    ((UI10F320 *)w[0x204/4])->func_001A57E0(position,bounds.bounds.x,0);
    ((UI10F320 *)w[0x204/4])->activate();
    ((UI10F320 *)w[0x204/4])->func_00133140(**(int **)(a0+0x4ac),2);

    for(int i=0;i<6;i++) {
        frame.vectors[i].z=0; frame.vectors[i].y=0;
        frame.vectors[i].x=0; frame.vectors[i].w=1;
    }
    frame.vectors[0]=D_002A3A3C;
    frame.vectors[1]=MakeVec10F320(*(float *)((char *)this+0x1080),0,0,1);
    frame.vectors[2]=D_002A3A3C;
    frame.vectors[3]=MakeVec10F320(-*(float *)((char *)this+0x1080),0,0,1);
    ((UI10F320 *)w[0x1fc/4])->func_00180E00(2,frame.vectors,0,w[0x230/4]);
    ((UI10F320 *)w[0x1fc/4])->activate();
    ((UI10F320 *)w[0x1fc/4])->func_00133140(**(int **)(a0+0x4ac),1);
    frame.vectors[0]=D_002A3A3C;
    frame.vectors[1]=MakeVec10F320(0,0,*(float *)((char *)this+0x1080),1);
    frame.vectors[2]=D_002A3A3C;
    frame.vectors[3]=MakeVec10F320(*(float *)((char *)this+0x1080),0,0,1);
    frame.vectors[4]=D_002A3A3C;
    frame.vectors[5]=MakeVec10F320(-*(float *)((char *)this+0x1080),0,0,1);
    ((UI10F320 *)w[0x200/4])->func_00180E00(3,frame.vectors,0,w[0x230/4]);
    ((UI10F320 *)w[0x200/4])->activate();
    ((UI10F320 *)w[0x200/4])->func_00133140(**(int **)(a0+0x4ac),1);
    ui=(UI10F320 *)func_001E8A44(0x120);
    w[0x11bc/4]=(int)(ui?ui->func_001A4A50(1):0);
    ((UI10F320 *)w[0x11bc/4])->func_00129920(3);
    ((UI10F320 *)w[0x11bc/4])->f68=D_002BA154;
    ((UI10F320 *)w[0x11bc/4])->func_001A57E0(position,bounds.bounds.x+D_00275AE8,0);
    ((UI10F320 *)w[0x11bc/4])->activate();
    ((UI10F320 *)w[0x11bc/4])->func_00133140(**(int **)(a0+0x4ac),2);
    func_001577A0((void *)w[0x11bc/4],2);

    Vec4_10F320 *frameVector=&((RiderFrame10F320 *)w[0x1e8/4])->vector;
    Vec4_10F320 back=MakeVec10F320(frameVector->x*-0.3f,frameVector->y*-0.3f,frameVector->z*-0.3f,1.0f);
    frame.vectors[1]=back;
    frameVector=&((RiderFrame10F320 *)w[0x1e8/4])->vector;
    Vec4_10F320 front=MakeVec10F320(frameVector->x,frameVector->y,frameVector->z,1.0f);
    frame.vectors[0]=front;
    ui=(UI10F320 *)func_001E8A44(0x110);
    w[0x11c0/4]=(int)(ui?ui->func_0017F050(1):0);
    ((UI10F320 *)w[0x11c0/4])->func_0017F0A0(2);
    ((UI10F320 *)w[0x11c0/4])->func_00180E00(1,frame.vectors,0,0);
    ((UI10F320 *)w[0x11c0/4])->owner=this;
    ((UI10F320 *)w[0x11c0/4])->func_00133140(D_002B9120->items[D_002B9120->index],2);
    func_001577A0((void *)w[0x11c0/4],-1);
    w[0xa00/4]=a10; w[0xa08/4]=a14; w[0xa0c/4]=a18;
    w[0xa10/4]=a1c; w[0xa14/4]=a20;
    actor=(Actor10F320 *)w[0xa00/4];
    if (!actor) adjusted=0; else adjusted=(char *)actor+actor->vtable[1];
    if (!func_001577A0(adjusted,2)) w[0xa00/4]=0;
    ui=(UI10F320 *)func_001E8A44(0x220);
    w[0x950/4]=(int)(ui?ui->func_0011CBF0(1):0);
    ((UI10F320 *)w[0x950/4])->func_0011CF00((void *)w[0xa00/4]);
    func_001577A0((void *)w[0x950/4],2);
    __declspec(align(16)) float matrix[16];
    ((RiderOwner10F320 *)w[0x1e0/4])->model->func_00199C20(0,matrix);
    ((Actor10F320 *)w[0xa00/4])->model->func_0019AD60(0,matrix);
    ((Model10F320 *)w[0xa08/4])->func_0019AD60(0,matrix);
    ((Model10F320 *)w[0xa0c/4])->func_0019AD60(0,matrix);
    ((Model10F320 *)w[0xa10/4])->func_0019AD60(0,matrix);
    ((Model10F320 *)w[0xa14/4])->func_0019AD60(0,matrix);
    Vec4_10F320 origin;
    origin.z=0; origin.y=0; origin.x=0; origin.w=1;
    ((RiderOwner10F320 *)w[0x1e0/4])->model->func_00199A70(0,&origin);
    origin=SubVec10F320(origin,((RiderOwner10F320 *)w[0x1e0/4])->model->func_00197EC0((Vec4_10F320 *)((char *)this+0x7e4)));
    ((Actor10F320 *)w[0xa00/4])->model->func_00199790(0,&origin);
    ((Model10F320 *)w[0xa08/4])->func_00199790(0,&origin);
    ((Model10F320 *)w[0xa0c/4])->func_00199790(0,&origin);
    ((Model10F320 *)w[0xa10/4])->func_00199790(0,&origin);
    ((Model10F320 *)w[0xa14/4])->func_00199790(0,&origin);
    func_0010A3B0();
    func_00105050();
    ((UI10F320 *)w[0x11b0/4])->func_001334E0(1);
    ((UI10F320 *)w[0x11ac/4])->func_001334E0(1);
    ((UI10F320 *)w[0x11b4/4])->func_001334E0(1);
    ((UI10F320 *)w[0x1f8/4])->func_001334E0(1);
    ((UI10F320 *)w[0x204/4])->func_001334E0(1);
    ((UI10F320 *)w[0x11bc/4])->func_001334E0(1);
    ((UI10F320 *)w[0x11c0/4])->func_001334E0(1);
    ((UI10F320 *)w[0x11b0/4])->func_00086C20(1);
    ((UI10F320 *)w[0x11ac/4])->func_00086C20(1);
    ((UI10F320 *)w[0x11b4/4])->func_00086C20(1);
    ((UI10F320 *)w[0x1f8/4])->func_00086C20(1);
    ((UI10F320 *)w[0x204/4])->func_00086C20(1);
    ((UI10F320 *)w[0x11bc/4])->func_00086C20(1);
    ((UI10F320 *)w[0x11c0/4])->func_00086C20(1);
    ((UI10F320 *)w[0x11ac/4])->func_00133660(D_002BA154);
    ((UI10F320 *)w[0x11b4/4])->func_00133660(D_002BA154);
    ((UI10F320 *)w[0x1f8/4])->func_00133660(D_002BA154);
    ((UI10F320 *)w[0x11bc/4])->func_00133660(D_002BA154);
    ((UI10F320 *)w[0x11c0/4])->func_00133660(D_002BA154);
    ((UI10F320 *)w[0x11b0/4])->func_00133660(D_002B911C);
    ((UI10F320 *)w[0x11ac/4])->func_00133660(D_002B911C);
    ((UI10F320 *)w[0x11b4/4])->func_00133660(D_002B911C);
    ((UI10F320 *)w[0x1f8/4])->func_00133660(D_002B911C);
    ((UI10F320 *)w[0x11bc/4])->func_00133660(D_002B911C);
    ((UI10F320 *)w[0x11c0/4])->func_00133660(D_002B911C);
    ((RiderFrame10F320 *)w[0x1e8/4])->f1d0->func_001334E0(1);
    ((RiderFrame10F320 *)w[0x1e8/4])->f1d0->func_001334F0((UI10F320 *)w[0x11ac/4]);
    ((RiderFrame10F320 *)w[0x1e8/4])->f1d0->func_001334F0((UI10F320 *)w[0x11b0/4]);
    ((RiderFrame10F320 *)w[0x1e8/4])->f1d0->func_001334F0((UI10F320 *)w[0x11b4/4]);
    ((RiderFrame10F320 *)w[0x1e8/4])->f1d0->func_001334F0((UI10F320 *)w[0x11b8/4]);
    ((RiderFrame10F320 *)w[0x1e8/4])->f1d0->func_001334F0((UI10F320 *)w[0x204/4]);
    ((RiderFrame10F320 *)w[0x1e8/4])->f1d0->func_001334F0((UI10F320 *)w[0x11bc/4]);
    ((RiderFrame10F320 *)w[0x1e8/4])->f1d0->func_001334F0(((RiderFrame10F320 *)w[0x1e8/4])->f1d4);
    ((UI10F320 *)w[0x11b0/4])->func_001334F0(((RiderFrame10F320 *)w[0x1e8/4])->f1d0);
    ((UI10F320 *)w[0x11ac/4])->func_001334F0(((RiderFrame10F320 *)w[0x1e8/4])->f1d0);
    ((UI10F320 *)w[0x11b4/4])->func_001334F0(((RiderFrame10F320 *)w[0x1e8/4])->f1d0);
    ((UI10F320 *)w[0x1f8/4])->func_001334F0(((RiderFrame10F320 *)w[0x1e8/4])->f1d0);
    ((UI10F320 *)w[0x204/4])->func_001334F0(((RiderFrame10F320 *)w[0x1e8/4])->f1d0);
    ((UI10F320 *)w[0x11bc/4])->func_001334F0(((RiderFrame10F320 *)w[0x1e8/4])->f1d0);
    ((RiderFrame10F320 *)w[0x1e8/4])->f1d4->func_001334E0(1);
    ((RiderFrame10F320 *)w[0x1e8/4])->f1d4->func_001334F0((UI10F320 *)w[0x11ac/4]);
    ((RiderFrame10F320 *)w[0x1e8/4])->f1d4->func_001334F0((UI10F320 *)w[0x11b0/4]);
    ((RiderFrame10F320 *)w[0x1e8/4])->f1d4->func_001334F0((UI10F320 *)w[0x11b4/4]);
    ((RiderFrame10F320 *)w[0x1e8/4])->f1d4->func_001334F0((UI10F320 *)w[0x11b8/4]);
    ((RiderFrame10F320 *)w[0x1e8/4])->f1d4->func_001334F0((UI10F320 *)w[0x204/4]);
    ((RiderFrame10F320 *)w[0x1e8/4])->f1d4->func_001334F0((UI10F320 *)w[0x11bc/4]);
    ((RiderFrame10F320 *)w[0x1e8/4])->f1d4->func_001334F0(((RiderFrame10F320 *)w[0x1e8/4])->f1d0);
    ((UI10F320 *)w[0x11b0/4])->func_001334F0(((RiderFrame10F320 *)w[0x1e8/4])->f1d4);
    ((UI10F320 *)w[0x11b4/4])->func_001334F0(((RiderFrame10F320 *)w[0x1e8/4])->f1d4);
    ((UI10F320 *)w[0x11ac/4])->func_001334F0(((RiderFrame10F320 *)w[0x1e8/4])->f1d4);
    ((UI10F320 *)w[0x1f8/4])->func_001334F0(((RiderFrame10F320 *)w[0x1e8/4])->f1d4);
    ((UI10F320 *)w[0x204/4])->func_001334F0(((RiderFrame10F320 *)w[0x1e8/4])->f1d4);
    ((UI10F320 *)w[0x11bc/4])->func_001334F0(((RiderFrame10F320 *)w[0x1e8/4])->f1d4);
    ((UI10F320 *)w[0x11b0/4])->func_001334F0((UI10F320 *)w[0x11b8/4]);
    ((UI10F320 *)w[0x11b0/4])->func_001334F0((UI10F320 *)w[0x11ac/4]);
    ((UI10F320 *)w[0x11b0/4])->func_001334F0((UI10F320 *)w[0x11b4/4]);
    ((UI10F320 *)w[0x11b0/4])->func_001334F0((UI10F320 *)w[0x1f8/4]);
    ((UI10F320 *)w[0x11b0/4])->func_001334F0((UI10F320 *)w[0x204/4]);
    ((UI10F320 *)w[0x11b0/4])->func_001334F0((UI10F320 *)w[0x11bc/4]);
    ((UI10F320 *)w[0x11ac/4])->func_001334F0((UI10F320 *)w[0x11b8/4]);
    ((UI10F320 *)w[0x11ac/4])->func_001334F0((UI10F320 *)w[0x11b0/4]);
    ((UI10F320 *)w[0x11ac/4])->func_001334F0((UI10F320 *)w[0x11b4/4]);
    ((UI10F320 *)w[0x11ac/4])->func_001334F0((UI10F320 *)w[0x1f8/4]);
    ((UI10F320 *)w[0x11ac/4])->func_001334F0((UI10F320 *)w[0x204/4]);
    ((UI10F320 *)w[0x11ac/4])->func_001334F0((UI10F320 *)w[0x11bc/4]);
    ((UI10F320 *)w[0x11b4/4])->func_001334F0((UI10F320 *)w[0x11b8/4]);
    ((UI10F320 *)w[0x11b4/4])->func_001334F0((UI10F320 *)w[0x11b0/4]);
    ((UI10F320 *)w[0x11b4/4])->func_001334F0((UI10F320 *)w[0x11ac/4]);
    ((UI10F320 *)w[0x11b4/4])->func_001334F0((UI10F320 *)w[0x1f8/4]);
    ((UI10F320 *)w[0x11b4/4])->func_001334F0((UI10F320 *)w[0x204/4]);
    ((UI10F320 *)w[0x11b4/4])->func_001334F0((UI10F320 *)w[0x11bc/4]);
    ((UI10F320 *)w[0x1f8/4])->func_001334F0((UI10F320 *)w[0x11b8/4]);
    ((UI10F320 *)w[0x1f8/4])->func_001334F0((UI10F320 *)w[0x11ac/4]);
    ((UI10F320 *)w[0x1f8/4])->func_001334F0((UI10F320 *)w[0x11b0/4]);
    ((UI10F320 *)w[0x1f8/4])->func_001334F0((UI10F320 *)w[0x11b4/4]);
    ((UI10F320 *)w[0x1f8/4])->func_001334F0((UI10F320 *)w[0x204/4]);
    ((UI10F320 *)w[0x1f8/4])->func_001334F0((UI10F320 *)w[0x11bc/4]);
    ((UI10F320 *)w[0x204/4])->func_001334F0((UI10F320 *)w[0x11ac/4]);
    ((UI10F320 *)w[0x204/4])->func_001334F0((UI10F320 *)w[0x11b0/4]);
    ((UI10F320 *)w[0x204/4])->func_001334F0((UI10F320 *)w[0x11b4/4]);
    ((UI10F320 *)w[0x204/4])->func_001334F0((UI10F320 *)w[0x11b8/4]);
    ((UI10F320 *)w[0x204/4])->func_001334F0((UI10F320 *)w[0x11bc/4]);
    ((UI10F320 *)w[0x11bc/4])->func_001334F0((UI10F320 *)w[0x11ac/4]);
    ((UI10F320 *)w[0x11bc/4])->func_001334F0((UI10F320 *)w[0x11b0/4]);
    ((UI10F320 *)w[0x11bc/4])->func_001334F0((UI10F320 *)w[0x11b4/4]);
    ((UI10F320 *)w[0x11bc/4])->func_001334F0((UI10F320 *)w[0x11b8/4]);
    ((UI10F320 *)w[0x11bc/4])->func_001334F0((UI10F320 *)w[0x204/4]);
    ((UI10F320 *)w[0x11c0/4])->func_001334F0((UI10F320 *)w[0x11b0/4]);
    ((UI10F320 *)w[0x11c0/4])->func_001334F0((UI10F320 *)w[0x11b8/4]);
    ((UI10F320 *)w[0x11c0/4])->func_001334F0((UI10F320 *)w[0x11ac/4]);
    ((UI10F320 *)w[0x11c0/4])->func_001334F0((UI10F320 *)w[0x11b4/4]);
    ((UI10F320 *)w[0x11c0/4])->func_001334F0((UI10F320 *)w[0x204/4]);
    ((UI10F320 *)w[0x11c0/4])->func_001334F0((UI10F320 *)w[0x11bc/4]);
    ((UI10F320 *)w[0x950/4])->func_0011CAA0((UI10F320 *)w[0x11b0/4]);
    ((UI10F320 *)w[0x950/4])->func_0011CAA0((UI10F320 *)w[0x11b8/4]);
    ((UI10F320 *)w[0x950/4])->func_0011CAA0((UI10F320 *)w[0x11ac/4]);
    ((UI10F320 *)w[0x950/4])->func_0011CAA0((UI10F320 *)w[0x11b4/4]);
    ((UI10F320 *)w[0x950/4])->func_0011CAA0((UI10F320 *)w[0x204/4]);
    ((UI10F320 *)w[0x950/4])->func_0011CAA0((UI10F320 *)w[0x11bc/4]);
    ((RiderFrame10F320 *)w[0x1e8/4])->f1d0->f70 &= ~D_002B9110;
    ((UI10F320 *)w[0x11b0/4])->f70 &= ~D_002B9110;
    ((UI10F320 *)w[0x11b4/4])->f70 &= ~D_002B9110;
    ((UI10F320 *)w[0x11ac/4])->f70 &= ~D_002B9110;
    ((UI10F320 *)w[0x1f8/4])->f70 &= ~D_002B9110;
    ((UI10F320 *)w[0x204/4])->f70 &= ~D_002B9110;
    ((UI10F320 *)w[0x11bc/4])->f70 &= ~D_002B9110;
    func_0010C210();
    if (!w[0x1218/4]) w[0x4d4/4]=0x40000000;
    func_0010C090(&v28,&v38,D_002A3A5C,1);
    if (w[0xa00/4]) {
        ((Actor10F320 *)w[0xa00/4])->func_001646B0();
        {
            Joint10F320 *joint=(Joint10F320 *)((Actor10F320 *)w[0xa00/4])->model->func_00198330(D_00283C78);
            if(joint) {
                Joint10F320 *parent=joint->parent;
                Joint10F320 *root=parent->parent;
                Link10F320 *link=(Link10F320 *)func_001E8A44(0x54);
                w[0x204c/4]=(int)(link?link->func_0019FD20(root,parent,joint,*(Vec4_10F320 *)D_002A3A5C):0);
            }
        }
        {
            Joint10F320 *joint=(Joint10F320 *)((Actor10F320 *)w[0xa00/4])->model->func_00198330(D_00283C70);
            if(joint) {
                Joint10F320 *parent=joint->parent;
                Joint10F320 *root=parent->parent;
                Link10F320 *link=(Link10F320 *)func_001E8A44(0x54);
                w[0x2050/4]=(int)(link?link->func_0019FD20(root,parent,joint,MakeVec10F320(-((Vec4_10F320 *)D_002A3A5C)->x,-((Vec4_10F320 *)D_002A3A5C)->y,-((Vec4_10F320 *)D_002A3A5C)->z,1)):0);
            }
        }
        {
            Joint10F320 *joint=(Joint10F320 *)((Actor10F320 *)w[0xa00/4])->model->func_00198330(D_00283C68);
            if(joint) {
                Joint10F320 *parent=joint->parent;
                Joint10F320 *root=parent->parent;
                Link10F320 *link=(Link10F320 *)func_001E8A44(0x54);
                w[0x2054/4]=(int)(link?link->func_0019FD20(root,parent,joint,D_002A3A4C):0);
            }
        }
        {
            Joint10F320 *joint=(Joint10F320 *)((Actor10F320 *)w[0xa00/4])->model->func_00198330(D_00283C60);
            if(joint) {
                Joint10F320 *parent=joint->parent;
                Joint10F320 *root=parent->parent;
                Link10F320 *link=(Link10F320 *)func_001E8A44(0x54);
                w[0x2058/4]=(int)(link?link->func_0019FD20(root,parent,joint,D_002A3A4C):0);
            }
        }
        w[0x205c/4]=((Actor10F320 *)w[0xa04/4])->model->func_00198330(D_00283C54);
        w[0x2060/4]=((Actor10F320 *)w[0xa04/4])->model->func_00198330(D_00283C48);
        w[0x2064/4]=((Actor10F320 *)w[0xa04/4])->model->func_00198330(D_00283C3C);
        w[0x2068/4]=((Actor10F320 *)w[0xa04/4])->model->func_00198330(D_00283C30);
        w[0x206c/4]=((Actor10F320 *)w[0xa04/4])->model->func_00198330(D_00283C20);
        w[0x2070/4]=((Actor10F320 *)w[0xa04/4])->model->func_00198330(D_00283C10);
        w[0x2074/4]=((Actor10F320 *)w[0xa04/4])->model->func_00198330(D_00283C00);
        w[0x2078/4]=((Actor10F320 *)w[0xa04/4])->model->func_00198330(D_00283BF0);
        w[0x207c/4]=((Actor10F320 *)w[0xa00/4])->model->func_00198330(D_002829C0);
        w[0x2080/4]=((Actor10F320 *)w[0xa00/4])->model->func_00198330(D_002829A8);
    }

    w[0x15d4/4]=(int)new Range10F320;
    int rootModel=((Model10F320 *)w[0x230/4])->func_00198330(D_00276690);
    {
        Model10F320 *joint=(Model10F320 *)((Model10F320 *)w[0x230/4])->func_00198330(D_00283C00);
        joint->func_00199A70(rootModel,(Vec4_10F320 *)(w[0x210/4]+0xa0));
    }
    {
        Model10F320 *joint=(Model10F320 *)((Model10F320 *)w[0x230/4])->func_00198330(D_00283C20);
        joint->func_00199A70(rootModel,(Vec4_10F320 *)(w[0x210/4]+0x80));
    }
    {
        Model10F320 *joint=(Model10F320 *)((Model10F320 *)w[0x230/4])->func_00198330(D_00283BF0);
        joint->func_00199A70(rootModel,(Vec4_10F320 *)(w[0x210/4]+0xb0));
    }
    {
        Model10F320 *joint=(Model10F320 *)((Model10F320 *)w[0x230/4])->func_00198330(D_00283C10);
        joint->func_00199A70(rootModel,(Vec4_10F320 *)(w[0x210/4]+0x90));
    }
    Block36_10F320 settings;
    {
        Emitter10F320 *emitter=(Emitter10F320 *)func_001E8A44(0x1f0);
        w[0x15a4/4]=(int)(emitter?emitter->func_001A2C00(D_002A8490->f4,*(int *)(a0+0x4c0),6,1):0);
        ((Emitter10F320 *)w[0x15a4/4])->func_001A23F0(settings,D_002A3A3C,D_002A3A3C,2,20.0f,100.0f,0,1);
    }
    {
        Emitter10F320 *emitter=(Emitter10F320 *)func_001E8A44(0x1f0);
        w[0x15a8/4]=(int)(emitter?emitter->func_001A2C00(D_002A8490->f4,*(int *)(a0+0x4c0),6,1):0);
        ((Emitter10F320 *)w[0x15a8/4])->func_001A23F0(settings,D_002A3A3C,D_002A3A3C,2,20.0f,100.0f,0,1);
    }

    func_001ADCC0(D_002A48F8,0x104,D_00275678,D_002A5348,D_002A47F0);
    ((Emitter10F320 *)w[0x15a4/4])->func_001A4640(D_00283BE0,D_00275630,-1);
    int mode=D_002A8490->mode->f0;
    int count=mode>2?5:(mode>1?6:-1);
    switch(D_002A8490->mode->types[w[0xa28/4]]) {
    case 1: ((Emitter10F320 *)w[0x15a8/4])->func_001A4640(D_00283BB0,D_00275630,count); break;
    case 3: ((Emitter10F320 *)w[0x15a8/4])->func_001A4640(D_00283B9C,D_00275630,count); break;
    case 8: ((Emitter10F320 *)w[0x15a8/4])->func_001A4640(D_00283B84,D_00275630,count); break;
    case 12: ((Emitter10F320 *)w[0x15a8/4])->func_001A4640(D_00283BC8,D_00275630,count); break;
    default: ((Emitter10F320 *)w[0x15a8/4])->func_001A4640(D_00283B74,D_00275630,count); break;
    }
    ((Actor10F320 *)w[0xa00/4])->model->func_0019ABA0(**(int **)(a0+0x4a8),2);
    ((Actor10F320 *)w[0xa04/4])->model->func_0019ABA0(**(int **)(a0+0x4a8),2);
    if ((D_002A8490->mode->f4!=4 && D_002A8490->mode->f4!=9) || a5c<=0) {
        ((Model10F320 *)w[0xa08/4])->func_0019ABA0(**(int **)(a0+0x4a8),2);
        ((Model10F320 *)w[0xa0c/4])->func_0019ABA0(**(int **)(a0+0x4a8),2);
        ((Model10F320 *)w[0xa10/4])->func_0019ABA0(**(int **)(a0+0x4a8),2);
        ((Model10F320 *)w[0xa14/4])->func_0019ABA0(**(int **)(a0+0x4a8),2);
    }
    ui=(UI10F320 *)func_001E8A44(0x4e8);
    w[0x1084/4]=(int)(ui?ui->func_0010E8A0():0);
    w[0x898/4]=D_002A7CB8->func_00026500(D_00283B68,-1);
    w[0x89c/4]=D_002A7CB8->func_00026500(D_00283B60,-1);
    func_00104DF0(D_00283B58);
    int type=D_002A8490->mode->types[w[0xa28/4]];
    if(type==8 || type==3) func_00104F10(D_00283B58);
    else func_00104F10(D_00283B4C);
    if(w[0xa00/4]) {
        if(a24) {
            ui=(UI10F320 *)func_001E8A44(0x21c);
            w[0x7dc/4]=(int)(ui?ui->func_0009E480(1):0);
            ((UI10F320 *)w[0x7dc/4])->v27(a24,0,0);
            func_001577A0((void *)w[0x7dc/4],0x402);
            ui=(UI10F320 *)func_001E8A44(0x21c);
            w[0x7e0/4]=(int)(ui?ui->func_0009E480(1):0);
            ((UI10F320 *)w[0x7e0/4])->v27(a24,0,0);
            func_001577A0((void *)w[0x7e0/4],0x402);
            ui=(UI10F320 *)func_001E8A44(0x60c);
            w[0x7d8/4]=(int)(ui?ui->func_0009DB00(1):0);
            ((UI10F320 *)w[0x7d8/4])->v27(a24,0,0);
            func_001577A0((void *)w[0x7d8/4],0x402);
            int type=D_002A8490->mode->types[w[0xa28/4]];
            if(type!=8 && type!=3) {
                ui=(UI10F320 *)func_001E8A44(0x21c);
                w[0x7d4/4]=(int)(ui?ui->func_0009EDF0(1):0);
                ((UI10F320 *)w[0x7d4/4])->v27(a24,0,0);
                func_001577A0((void *)w[0x7d4/4],0x402);
            }
        }
        if(w[0xa00/4] && a24 && (D_002A8490->mode->types[w[0xa28/4]]==8 || D_002A8490->mode->f458)) {
            ui=(UI10F320 *)func_001E8A44(0x21c);
            w[0x1588/4]=(int)(ui?ui->func_0016C5B0(1):0);
            ((UI10F320 *)w[0x1588/4])->func_0016C640(a24,D_00283B3C,0,0);
            func_001577A0((void *)w[0x1588/4],0x402);
            ((UI10F320 *)w[0x1588/4])->v30();
            ui=(UI10F320 *)func_001E8A44(0x21c);
            w[0x158c/4]=(int)(ui?ui->func_0016C5B0(1):0);
            ((UI10F320 *)w[0x158c/4])->func_0016C640(a24,D_00283B3C,0,0);
            func_001577A0((void *)w[0x158c/4],0x402);
            ((UI10F320 *)w[0x158c/4])->v30();
            ui=(UI10F320 *)func_001E8A44(0x21c);
            w[0x1590/4]=(int)(ui?ui->func_0016C5B0(1):0);
            ((UI10F320 *)w[0x1590/4])->func_0016C640(a24,D_00283B3C,0,0);
            func_001577A0((void *)w[0x1590/4],0x402);
            ((UI10F320 *)w[0x1590/4])->v30();
            ui=(UI10F320 *)func_001E8A44(0x21c);
            w[0x1594/4]=(int)(ui?ui->func_0016C5B0(1):0);
            ((UI10F320 *)w[0x1594/4])->func_0016C640(a24,D_00283B3C,0,0);
            func_001577A0((void *)w[0x1594/4],0x402);
            ((UI10F320 *)w[0x1594/4])->v30();
            ui=(UI10F320 *)func_001E8A44(0x60c);
            w[0x1598/4]=(int)(ui?ui->func_0009DFC0(1):0);
            ((UI10F320 *)w[0x1598/4])->v27(a24,0,0);
            func_001577A0((void *)w[0x1598/4],0x402);
        }
    }
    ui=(UI10F320 *)func_001E8A44(0x148);
    w[0x954/4]=(int)(ui?ui->func_000A74B0():0);
    if(D_002A8490->mode->f390) D_002A1030=!D_002A1030;
    if(D_002A8490->mode->f38c) ((UI10F320 *)w[0x208/4])->func_0001EF00(1);
    else ((UI10F320 *)w[0x208/4])->func_0001EF00(0);
    w[0x159c/4]=((RiderOwner10F320 *)w[0x1e0/4])->model->func_00198330(D_0027D3F0);
    w[0x15a0/4]=((RiderOwner10F320 *)w[0x1e0/4])->model->func_00198330(D_0027D3FC);
    return this;
}
#pragma optimize("", on)
