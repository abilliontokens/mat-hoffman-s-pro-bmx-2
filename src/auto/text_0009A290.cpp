/* 1 function from 0x0009A290 to 0x0009C770, found by Ghidra. */
#include "common.h"
#include "asm_helpers.h"

struct C_0009A290_Obj {
    int func_0013B1A0(char *a);
};

struct C_0009A290 {
    union {
        int w[0x400 / 4];
        struct {
            int f0, f4, f8, fC, f10, f14;
            char pad18[0x2c - 0x18];
            int f2C[3][15];
            int fE0[3][15];
            int f194;
            void *f198;
        };
    };
    int func_0009A290(int a1, char *a2, int *a3);
    C_0009A290(int a1, char *a2, int *a3);
};

struct C_00168280 {
    char pad0[0x4cc];
    C_00168280 *func_00168280();
    C_00168280();
    int func_00169490(const char *, int);
    void func_00169710(const char *);
    void func_00168A10(const char *, int *);
    void func_00168BE0(const char *, const char *, char *, int);
    void func_00168550(const char *, char *, int);
    void func_00168C20(const char *, int, int *);
    void func_00168C50(const char *, float, float *);
    void func_00168CB0(const char *, const float *, float *);
    void func_001691E0();
    void func_00168B90(const char *, int *);
};
extern char D_002769F8[], D_0027A9BC[], D_0027A9A8[], D_0027A994[];
extern char D_0027A980[], D_0027A968[], D_00275630[];
extern char D_0027A958[], D_0027A944[], D_0027A934[];
int func_001ADCC0(char *, int, const char *, ...);
int func_001EA426(const char *, const char *);
int func_001E8A44(int);
struct World_0009A290 {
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
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void *v96(const char *);
    virtual void *v97(const char *);
    char pad4[0x4c0-4];
    int f4c0;
};
struct C_001B6570 { char data[8]; C_001B6570 *func_001B6570(void *, int); void func_001B6590(const char *); };
struct ResourceManager_0009A290 { void *func_001CFE90(int, const char *, int, int, int, int); };
extern char *D_002A8490;
struct C_00095BC0 { char data[0x6488]; C_00095BC0 *func_00095BC0(); };

static __forceinline C_00168280 *CreateReader_0009A290()
{
    C_00168280 *p = (C_00168280 *)func_001E8A44(0x4cc);
    if (p) return p->func_00168280();
    return 0;
}

#define OBJ_BODY(i) \
            for(int i=0;i<count;i++) { \
                C_00097A80 *mem=(C_00097A80 *)func_001E8A44(0x48e4); \
                objects[i]=mem ? mem->func_00097A80() : 0; \
            }

struct C_00097A80 {
    union {
        char data[0x48e4];
        struct { char pad290[0x290]; char strings[10][12][0x78]; };
        struct {
            char pad0[0x1b8];
            int f1B8;
            char pad1BC[0xc];
            struct C_00095BC0 **f1C8;
            int f1CC;
            int f1D0[12];
            int f200[12];
            int f230[12];
            int f260[12];
            char f290[12][0x78];
            char f830[12][0x78];
            char fDD0[12][0x78];
            char f1370[12][0x78];
            char f1910[12][0x78];
            char f1EB0[12][0x78];
            char f2450[12][0x78];
            char f29F0[12][0x78];
            char f2F90[12][0x78];
            char f3530[12][0x78];
            int f3AD0[12];
            float f3B00[12];
            char f3B30[12][0x78];
            int f40D0[12];
            struct { float x, y, z, w; } f4100[12];
            char f41C0[12][0x78];
            float f4760[12][4];
            int f4820[12];
            int f4850[12];
            C_001B6570 *f4880[12];
            void *f48B0[12];
        };
    };
    C_00097A80 *func_00097A80();
};
void func_0009A1F0(C_00168280 *, const char *, const char *, char *, int);
extern char D_0027A904[], D_0027A914[], D_0027A924[], D_002772CC[], D_00276980[], D_0027A8FC[], D_0027A8F0[], D_0027A8E0[], D_0027A8D8[], D_0027A8CC[], D_0027A8C4[], D_0027A8B0[], D_0027A8A4[], D_0027A894[], D_0027A888[], D_0027A878[], D_0027A85C[], D_0027A84C[], D_0027A83C[], D_0027A828[], D_0027A810[], D_0027A7F8[], D_0027A7E0[], D_0027A7CC[], D_0027A7BC[], D_0027A7A4[], D_0027A78C[], D_0027A774[], D_0027A760[], D_0027A748[], D_0027A730[], D_0027A718[];
extern char D_0027A700[],D_0027A6E0[],D_0027A6C0[],D_0027A6A8[],D_0027A694[],D_0027A678[],D_0027A658[],D_0027A638[];
extern char D_0027A628[], D_0027A618[], D_0027A60C[], D_0027A604[], D_0027A5F8[], D_0027A5E8[], D_0027A5D8[], D_0027A5C8[], D_0027A5C0[], D_0027A5B0[], D_0027A5A0[], D_0027A590[];
extern char D_0027A58C[], D_0027A588[], D_0027A584[], D_0027A580[], D_0027A57C[], D_0027A570[], D_0027A568[];
extern char D_0027A55C[], D_0027A548[], D_0027A540[], D_0027A538[], D_0027A530[], D_0027A528[], D_0027A520[], D_0027A510[], D_0027A508[], D_0027A500[], D_0027A4F8[], D_0027A4F0[], D_0027A4D8[];
extern char D_0027A4CC[], D_0027A4BC[], D_0027A4A8[], D_0027A49C[], D_0027A488[], D_0027A470[], D_0027A460[], D_0027A450[], D_0027A43C[], D_0027A424[], D_0027A40C[], D_0027A3F8[], D_0027A3E8[], D_0027A3D0[], D_0027A3B8[], D_0027A3A4[], D_0027A38C[], D_0027A374[], D_0027A364[], D_0027A35C[], D_0027A350[], D_0027A348[], D_0027A33C[], D_0027A330[], D_0027A328[], D_0027A31C[];
extern char D_00276F08[];
struct ResourceData_0009A290 { char pad0[0x300]; char name[0x100]; void *resource; };
struct ResourceEntry_0009A290 { char pad0[0x3c]; ResourceData_0009A290 *data; };
struct ResourceList_0009A290 { char pad0[0x38]; int count; char pad3c[0xc]; ResourceEntry_0009A290 **items; };
extern ResourceList_0009A290 *D_002B9134;
extern float D_002A2400[4];
void func_001E891B(void *);
extern char D_0027A9D4;
extern char D_0027A9D4;
extern char D_0027A9D0[];
extern char D_002A5870[];
extern char D_0027A9D0[];
extern C_0009A290_Obj *D_002BEAAC;
extern "C" char *__cdecl strcpy(char *, const char *);
extern "C" char *__cdecl strcat(char *, const char *);
#pragma intrinsic(strcpy)
#pragma intrinsic(strcat)
C_0009A290::C_0009A290(int a1, char *a2, int *a3)
{
    register int zero=0;
    char key[0x28], value[0x104];
    char buf[0x104];
    C_00168280 *iniObj;
    w[0x198/4] = a1;
    w[0x194/4] = zero;
    w[0]=zero; w[1]=zero; w[2]=zero; w[3]=zero; w[4]=zero; w[5]=zero;
    int i=0;
    char c;
    do { c=D_002A5870[i]; buf[i]=c; ++i; } while(c);
    strcat(buf,a2);
    strcat(buf,".sol");
    if (!D_002BEAAC->func_0013B1A0(buf)) {
        w[0x194/4]=1;
        return;
    }
    {
        C_00168280 *readerMemory=(C_00168280 *)func_001E8A44(0x4cc);
        iniObj=readerMemory ? readerMemory->func_00168280() : 0;
    }
    iniObj->func_00169490(buf,zero);
    iniObj->func_00169710(D_002769F8);
    w[6]=(int)a3; w[7]=(int)a3;
    iniObj->func_00168A10(D_0027A9BC,&w[3]);
    iniObj->func_00168A10(D_0027A9A8,&w[4]);
    iniObj->func_00168A10(D_0027A994,&w[5]);
    for(int row=0; row<3; row++) {
        for(int column=0; column<15; column++) {
            f2C[row][column]=-1;
            func_001ADCC0(key,0x28,D_0027A980,row+1,column+1);
            iniObj->func_00168BE0(key,D_00275630,value,0x77);
            if(value[0]) {
                int found=-1;
                for(int n=0;n<(*(int **)(*(int *)(w[0x198/4]+0x64)+0x3ac))[9] && found==-1;n++) {
                    int *list=*(int **)(*(int *)(w[0x198/4]+0x64)+0x3ac);
                    int obj=((int *)list[10])[n];
                    if(*(int *)(obj+4)==1 && !func_001EA426(value,(char *)(obj+0xa0))) found=n;
                }
                f2C[row][column]=found;
            }
            fE0[row][column]=-1;
            func_001ADCC0(key,0x28,D_0027A968,row+1,column+1);
            iniObj->func_00168BE0(key,D_00275630,value,0x77);
            if(value[0]) {
                int found=-1;
                for(int n=0;n<(*(int **)(*(int *)(a1+0x64)+0x3b4))[9] && found==-1;n++) {
                    int *list=*(int **)(*(int *)(a1+0x64)+0x3b4);
                    int obj=((int *)list[10])[n];
                    if(!func_001EA426(value,(char *)(obj+0x18))) found=n;
                }
                fE0[row][column]=found;
            }
        }
    }
    iniObj->func_00168A10(D_0027A958,&w[8]);
    iniObj->func_00168A10(D_0027A944,&w[9]);
    iniObj->func_00168A10(D_0027A934,&w[10]);
    int count;
    char section[0x28], format[0x104], nestedFormat[0x104];
    C_00097A80 **objects;
    for(int kind=0;kind<3;kind++) {
        switch(kind) {
        case 0: count=w[3]; strcpy(key,"EasyObjective"); break;
        case 1: count=w[4]; strcpy(key,"MediumObjective"); break;
        case 2: count=w[5]; strcpy(key,"HardObjective"); break;
        }
        if(count>0) {
            switch(kind) {
            case 0: w[0]=func_001E8A44(count*4); objects=(C_00097A80 **)w[0]; break;
            case 1: w[1]=func_001E8A44(count*4); objects=(C_00097A80 **)w[1]; break;
            case 2: w[2]=func_001E8A44(count*4); objects=(C_00097A80 **)w[2]; break;
            }
            int objectIndex=0;
            for(int j=0;j<count;j++,objectIndex++) {
                func_001ADCC0(section,0x28,D_002772CC,key,j+1);
                iniObj->func_00169710(section);
                C_00097A80 *mem=(C_00097A80 *)func_001E8A44(0x48e4);
                objects[objectIndex]=mem ? mem->func_00097A80() : 0;
                func_0009A1F0(iniObj,D_0027A8FC,D_00276980,objects[objectIndex]->data,0x3c);
                func_0009A1F0(iniObj,D_0027A8E0,D_0027A8F0,objects[objectIndex]->data+0x3c,0x3c);
                func_0009A1F0(iniObj,D_0027A8CC,D_0027A8D8,objects[objectIndex]->data+0x78,0x3c);
                iniObj->func_00168550(D_0027A8C4,objects[objectIndex]->data+0xb4,0x77);
                iniObj->func_00168550(D_0027A8B0,objects[objectIndex]->data+0x12c,0x77);
                iniObj->func_00168C20(D_0027A8A4,1,(int *)(objects[objectIndex]->data+0x1b8));
                iniObj->func_00168C20(D_0027A894,0,(int *)(objects[objectIndex]->data+0x1bc));
                iniObj->func_00168C20(D_0027A888,0,(int *)(objects[objectIndex]->data+0x1a8));
                iniObj->func_00168C20(D_0027A878,0,(int *)(objects[objectIndex]->data+0x1ac));
                iniObj->func_00168C20(D_0027A85C,0,(int *)(objects[objectIndex]->data+0x1b0));
                iniObj->func_00168C20(D_0027A84C,0,(int *)(objects[objectIndex]->data+0x1cc));
                for(int entry=0;entry<*(int *)(objects[objectIndex]->data+0x1cc);entry++) {
                    int row=entry;
                    int number=row+1;
                    int stringOffset=0x78*row;
                    int k=number-1;
                    int idx=k;
                    func_001ADCC0(format,0x104,D_0027A83C,number);
                    iniObj->func_00168550(format,objects[objectIndex]->data+0x290+stringOffset,0x77);
                    func_001ADCC0(format,0x104,D_0027A828,number);
                    iniObj->func_00168C20(format,-1,(int *)(objects[objectIndex]->data+0x1d0+idx*4));
                    func_001ADCC0(format,0x104,D_0027A810,number);
                    iniObj->func_00168C20(format,-1,(int *)(objects[objectIndex]->data+0x260+idx*4));
                    func_001ADCC0(format,0x104,D_0027A7F8,number);
                    iniObj->func_00168C20(format,-1,(int *)(objects[objectIndex]->data+0x230+k*4));
                    func_001ADCC0(format,0x104,D_0027A7E0,number);
                    iniObj->func_00168C20(format,-1,(int *)(objects[objectIndex]->data+0x200+k*4));
                    func_001ADCC0(format,0x104,D_0027A7CC,number);
                    iniObj->func_00168550(format,objects[objectIndex]->data+0x830+stringOffset,0x77);
                    func_001ADCC0(format,0x104,D_0027A7BC,number);
                    iniObj->func_00168550(format,objects[objectIndex]->data+0xdd0+stringOffset,0x77);
                    func_001ADCC0(format,0x104,D_0027A7A4,number);
                    iniObj->func_00168550(format,objects[objectIndex]->data+0x1910+stringOffset,0x77);
                    func_001ADCC0(format,0x104,D_0027A78C,number);
                    iniObj->func_00168550(format,objects[objectIndex]->data+0x1370+stringOffset,0x77);
                    func_001ADCC0(format,0x104,D_0027A774,number);
                    iniObj->func_00168550(format,objects[objectIndex]->data+0x1eb0+stringOffset,0x77);
                    func_001ADCC0(format,0x104,D_0027A760,number);
                    iniObj->func_00168550(format,objects[objectIndex]->data+0x2450+stringOffset,0x77);
                    func_001ADCC0(format,0x104,D_0027A748,number);
                    iniObj->func_00168550(format,objects[objectIndex]->data+0x29f0+stringOffset,0x77);
                    func_001ADCC0(format,0x104,D_0027A730,number);
                    iniObj->func_00168550(format,objects[objectIndex]->data+0x2f90+stringOffset,0x77);
                    func_001ADCC0(format,0x104,D_0027A718,number);
                    iniObj->func_00168550(format,objects[objectIndex]->data+0x3530+stringOffset,0x77);

                    func_001ADCC0(format,0x104,D_0027A700,number);
                    iniObj->func_00168C50(format,0.0f,(float *)(objects[objectIndex]->data+0x3b00+k*4));
                    func_001ADCC0(format,0x104,D_0027A6E0,number);
                    iniObj->func_00168550(format,objects[objectIndex]->data+0x3b30+stringOffset,0x77);
                    func_001ADCC0(format,0x104,D_0027A6C0,number);
                    iniObj->func_00168A10(format,(int *)(objects[objectIndex]->data+0x40d0+k*4));
                    float vec[4];
                    vec[2]=0.0f; vec[1]=0.0f; vec[0]=0.0f; vec[3]=1.0f;
                    func_001ADCC0(format,0x104,D_0027A6A8,number);
                    iniObj->func_00168CB0(format,D_002A2400,vec);
                    if(vec[0]!=D_002A2400[0] || vec[1]!=D_002A2400[1] || vec[2]!=D_002A2400[2]) {
                        int rounded;
                        AsmFloatToIntRound(vec[0], &rounded);
                        *(float *)(objects[objectIndex]->data+0x4100+idx*16)=(float)rounded;
                        AsmFloatToIntRound(vec[1], &rounded);
                        *(float *)(objects[objectIndex]->data+0x4104+idx*16)=(float)rounded;
                        AsmFloatToIntRound(vec[2], &rounded);
                        *(float *)(objects[objectIndex]->data+0x4108+idx*16)=(float)rounded;
                    }
                    func_001ADCC0(format,0x104,D_0027A694,number);
                    iniObj->func_00168CB0(format,D_002A2400,(float *)(objects[objectIndex]->data+0x4760+idx*16));
                    func_001ADCC0(format,0x104,D_0027A678,number);
                    iniObj->func_00168550(format,objects[objectIndex]->data+0x41c0+stringOffset,0x77);
                    func_001ADCC0(format,0x104,D_0027A658,number);
                    iniObj->func_00168C20(format,-1,(int *)(objects[objectIndex]->data+0x4820+k*4));
                    func_001ADCC0(format,0x104,D_0027A638,number);
                    iniObj->func_00168C20(format,-1,(int *)(objects[objectIndex]->data+0x4850+k*4));

                    if (objects[objectIndex]->data[0x2450 + row*0x78]) {
                        void *resource = ((World_0009A290 *)*(int *)(w[0x198/4]+0x64))->v96(objects[objectIndex]->data+0x1eb0+stringOffset);
                        if (!resource)
                            resource = ((World_0009A290 *)*(int *)(w[0x198/4]+0x64))->v97(objects[objectIndex]->data+0x1eb0+stringOffset);
                        if (resource) {
                            C_001B6570 *mem = (C_001B6570 *)func_001E8A44(8);
                            *(C_001B6570 **)(objects[objectIndex]->data+0x4880+k*4) = mem ? mem->func_001B6570(resource,0) : 0;
                            (*(C_001B6570 **)(objects[objectIndex]->data+0x4880+k*4))->func_001B6590(objects[objectIndex]->data+0x2450+stringOffset);
                        }
                    }
                    if (objects[objectIndex]->data[0x3530 + row*0x78]) {
                        ((World_0009A290 *)*(int *)(w[0x198/4]+0x64))->v94();
                        *(void **)(objects[objectIndex]->data+0x48b0+k*4) =
                            ((ResourceManager_0009A290 *)*(int *)(*(int *)(D_002A8490+4)+0xb4))->func_001CFE90(
                                ((World_0009A290 *)*(int *)(w[0x198/4]+0x64))->f4c0, objects[objectIndex]->data+0x3530+stringOffset,1,1,0,0);
                        if (!*(void **)(objects[objectIndex]->data+0x48b0+k*4)) {
                            ((World_0009A290 *)*(int *)(w[0x198/4]+0x64))->v93();
                            *(void **)(objects[objectIndex]->data+0x48b0+k*4) =
                                ((ResourceManager_0009A290 *)*(int *)(*(int *)(D_002A8490+4)+0xb4))->func_001CFE90(
                                    ((World_0009A290 *)*(int *)(w[0x198/4]+0x64))->f4c0, objects[objectIndex]->data+0x3530+stringOffset,1,1,0,0);
                        }
                    }
                }

                *(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8) = (C_00095BC0 **)func_001E8A44(*(int *)(objects[objectIndex]->data+0x1b8)*4);
                for (int q=0; q<*(int *)(objects[objectIndex]->data+0x1b8); q++) {
                    C_00095BC0 *mem = (C_00095BC0 *)func_001E8A44(0x6488);
                    (*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q] = mem ? mem->func_00095BC0() : 0;
                    if (*(int *)(objects[objectIndex]->data+0x1b8)>1) {
                        func_001ADCC0(section,0x28,D_0027A628,key,j+1,q+1);
                        iniObj->func_00169710(section);
                    }
                    iniObj->func_00168550(D_0027A8C4,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0xc0,0x77);
                    iniObj->func_00168C20(D_0027A618,0,(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x2554));
                    iniObj->func_00168550(D_0027A60C,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x26c,0x77);
                    func_0009A1F0(iniObj,D_0027A8FC,D_00276980,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x84,0x3c);
                    iniObj->func_00168550(D_0027A604,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+4,0x3b);
                    iniObj->func_00168550(D_0027A5F8,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x138,0x77);
                    iniObj->func_00168550(D_0027A5E8,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x1b0,0x77);
                    iniObj->func_00168C20(D_0027A5D8,0,(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x228));
                    iniObj->func_00168C20(D_0027A5C8,0,(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x22c));
                    iniObj->func_00168C20(D_0027A5C0,0,(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x234));
                    iniObj->func_00168C20(D_0027A5B0,0,(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x2e8));
                    iniObj->func_00168C20(D_0027A5A0,0,(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x2ec));
                    char type[0x3c];
                    iniObj->func_00168550(D_0027A590,type,0x3b);
                    if (!func_001EA426(type,D_0027A58C)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x2e4)=1;
                    else if (!func_001EA426(type,D_0027A588)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x2e4)=2;
                    else if (!func_001EA426(type,D_0027A584)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x2e4)=3;
                    else if (!func_001EA426(type,D_0027A580)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x2e4)=4;
                    else if (!func_001EA426(type,D_0027A57C)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x2e4)=5;
                    else if (!func_001EA426(type,D_0027A570)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x2e4)=6;
                    else if (!func_001EA426(type,D_0027A568)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x2e4)=7;
                    for (int r=0; r<*(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x228); r++) {
                        func_001ADCC0(section,0x28,D_0027A55C,r+1);
                        iniObj->func_00168C20(section,-1,(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x238+r*4));
                        func_001ADCC0(section,0x28,D_0027A548,r+1);
                        iniObj->func_00168550(section,type,0x3b);
                        if (!func_001EA426(type,D_0027A540)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x248+r*4)=0;
                        else if (!func_001EA426(type,D_0027A538)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x248+r*4)=1;
                        else if (!func_001EA426(type,D_0027A530)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x248+r*4)=2;
                        else if (!func_001EA426(type,D_0027A528)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x248+r*4)=4;
                        else if (!func_001EA426(type,D_0027A520)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x248+r*4)=3;
                        func_001ADCC0(section,0x28,D_0027A510,r+1);
                        iniObj->func_00168550(section,type,0x3b);
                        if (!func_001EA426(type,D_0027A508)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x258+r*4)=0;
                        else if (!func_001EA426(type,D_0027A500)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x258+r*4)=2;
                        else if (!func_001EA426(type,D_0027A4F8)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x258+r*4)=3;
                        else if (!func_001EA426(type,D_0027A4F0)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x258+r*4)=5;
                    }
                    iniObj->func_00168C20(D_0027A84C,0,(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x300));
                    for(int r=0; r<*(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x300); r++) {
                        func_001ADCC0(nestedFormat,0x104,D_0027A83C,r+1);
                        iniObj->func_00168550(nestedFormat,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x304+r*0x78,0x77);
                        func_001ADCC0(nestedFormat,0x104,D_0027A7CC,r+1);
                        iniObj->func_00168550(nestedFormat,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x8a4+r*0x78,0x77);
                        func_001ADCC0(nestedFormat,0x104,D_0027A7A4,r+1);
                        iniObj->func_00168550(nestedFormat,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x13e4+r*0x78,0x77);
                        func_001ADCC0(nestedFormat,0x104,D_0027A78C,r+1);
                        iniObj->func_00168550(nestedFormat,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0xe44+r*0x78,0x77);
                        func_001ADCC0(nestedFormat,0x104,D_0027A4D8,r+1);
                        iniObj->func_00168A10(nestedFormat,(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x1984+r*4));
                        func_001ADCC0(nestedFormat,0x104,D_0027A7BC,r+1);
                        iniObj->func_00168550(nestedFormat,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x1f54+r*0x78,0x77);
                        func_001ADCC0(nestedFormat,0x104,D_0027A658,r+1);
                        iniObj->func_00168C20(nestedFormat,-1,(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x24f4+r*4));
                        func_001ADCC0(nestedFormat,0x104,D_0027A638,r+1);
                        iniObj->func_00168C20(nestedFormat,-1,(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x2524+r*4));
                        func_001ADCC0(nestedFormat,0x104,D_0027A718,r+1);
                        iniObj->func_00168550(nestedFormat,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x19b4+r*0x78,0x77);
                        if ((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data[0x19b4+r*0x78]) {
                            ((World_0009A290 *)*(int *)(w[0x198/4]+0x64))->v94();
                            *(void **)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x6458+r*4) =
                                ((ResourceManager_0009A290 *)*(int *)(*(int *)(D_002A8490+4)+0xb4))->func_001CFE90(
                                    ((World_0009A290 *)*(int *)(w[0x198/4]+0x64))->f4c0,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x19b4+r*0x78,1,1,0,0);
                            if (!*(void **)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x6458+r*4)) {
                                ((World_0009A290 *)*(int *)(w[0x198/4]+0x64))->v93();
                                *(void **)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x6458+r*4) =
                                    ((ResourceManager_0009A290 *)*(int *)(*(int *)(D_002A8490+4)+0xb4))->func_001CFE90(
                                        ((World_0009A290 *)*(int *)(w[0x198/4]+0x64))->f4c0,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x19b4+r*0x78,1,1,0,0);
                            }
                        }
                    }
                    if (!func_001EA426(D_0027A4CC,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+4)) {
                        *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data)=1;
                        func_0009A1F0(iniObj,D_0027A8CC,D_0027A8D8,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x48,0x3c);
                        for(int r=0; r<*(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x2554); r++) {
                            char attribute[0x19];
                            func_001ADCC0(attribute,0x19,D_0027A4BC,r+1);
                            iniObj->func_00168550(attribute,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x25f8+r*0x78,0x77);
                            func_001ADCC0(attribute,0x19,D_0027A4A8,r+1);
                            iniObj->func_00168C20(attribute,-1,(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x2aa8+r*4));
                            if (*(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x2aa8+r*4)>0) --*(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x2aa8+r*4);
                            func_001ADCC0(attribute,0x19,D_0027A49C,r+1);
                            iniObj->func_00168550(attribute,type,0x77);
                            if(!func_001EA426(type,D_0027A508)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x2ad0+r*4)=0;
                            else if(!func_001EA426(type,D_0027A500)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x2ad0+r*4)=2;
                            else if(!func_001EA426(type,D_0027A4F8)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x2ad0+r*4)=3;
                            else if(!func_001EA426(type,D_0027A4F0)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x2ad0+r*4)=5;
                            func_001ADCC0(attribute,0x19,D_0027A488,r+1);
                            iniObj->func_00168C50(attribute,0.0f,(float *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x2af8+r*4));
                            func_001ADCC0(attribute,0x19,D_0027A470,r+1);
                            iniObj->func_00168C50(attribute,0.0f,(float *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x2b20+r*4));
                            func_001ADCC0(attribute,0x19,D_0027A460,r+1);
                            iniObj->func_00168550(attribute,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x2b48+r*0x78,0x77);
                            func_001ADCC0(attribute,0x19,D_0027A450,r+1);
                            iniObj->func_00168550(attribute,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x2ff8+r*0x78,0x77);
                            func_001ADCC0(attribute,0x19,D_0027A43C,r+1);
                            iniObj->func_00168550(attribute,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x34a8+r*0x78,0x77);
                            func_001ADCC0(attribute,0x19,D_0027A424,r+1);
                            iniObj->func_00168550(attribute,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x3958+r*0x78,0x77);
                            func_001ADCC0(attribute,0x19,D_0027A40C,r+1);
                            iniObj->func_00168550(attribute,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x3e08+r*0x78,0x77);
                            func_001ADCC0(attribute,0x19,D_0027A3F8,r+1);
                            iniObj->func_00168550(attribute,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x42b8+r*0x78,0x77);
                            func_001ADCC0(attribute,0x19,D_0027A3E8,r+1);
                            iniObj->func_00168550(attribute,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x4768+r*0x78,0x77);
                            func_001ADCC0(attribute,0x19,D_0027A3D0,r+1);
                            iniObj->func_00168550(attribute,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x4c18+r*0x78,0x77);
                            func_001ADCC0(attribute,0x19,D_0027A3B8,r+1);
                            iniObj->func_00168550(attribute,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x50c8+r*0x78,0x77);
                            func_001ADCC0(attribute,0x19,D_0027A3A4,r+1);
                            iniObj->func_00168550(attribute,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x5578+r*0x78,0x77);
                            func_001ADCC0(attribute,0x19,D_0027A38C,r+1);
                            iniObj->func_00168550(attribute,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x5a28+r*0x78,0x77);
                            func_001ADCC0(attribute,0x19,D_0027A374,r+1);
                            iniObj->func_00168550(attribute,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x5ed8+r*0x78,0x77);
                            if ((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data[0x5578+r*0x78]) {
                                void *resource=((World_0009A290 *)*(int *)(w[0x198/4]+0x64))->v96((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x50c8+r*0x78);
                                if (!resource) resource=((World_0009A290 *)*(int *)(w[0x198/4]+0x64))->v97((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x50c8+r*0x78);
                                if (!resource && D_002B9134) {
                                    for(int entry=0; entry<D_002B9134->count; entry++) {
                                        char resourceName1[0x40];
                                        strcpy(resourceName1,D_002B9134->items[entry]->data->name);
                                        if (!func_001EA426(resourceName1,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x50c8+r*0x78)) {
                                            resource=D_002B9134->items[entry]->data->resource;
                                            break;
                                        }
                                    }
                                }
                                if (resource) {
                                    C_001B6570 *mem=(C_001B6570 *)func_001E8A44(8);
                                    *(C_001B6570 **)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x63d8+r*4) = mem ? mem->func_001B6570(resource,0) : 0;
                                    (*(C_001B6570 **)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x63d8+r*4))->func_001B6590((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x5578+r*0x78);
                                } else {
                                    (*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data[0x50c8+r*0x78]=0;
                                    (*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data[0x5578+r*0x78]=0;
                                }
                            }
                            if ((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data[0x5ed8+r*0x78]) {
                                void *resource=((World_0009A290 *)*(int *)(w[0x198/4]+0x64))->v96((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x5a28+r*0x78);
                                if (!resource) resource=((World_0009A290 *)*(int *)(w[0x198/4]+0x64))->v97((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x5a28+r*0x78);
                                if (!resource && D_002B9134) {
                                    for(int entry=0; entry<D_002B9134->count; entry++) {
                                        char resourceName2[0x40];
                                        strcpy(resourceName2,D_002B9134->items[entry]->data->name);
                                        if (!func_001EA426(resourceName2,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x5a28+r*0x78)) {
                                            resource=D_002B9134->items[entry]->data->resource;
                                            break;
                                        }
                                    }
                                }
                                if (resource) {
                                    C_001B6570 *mem=(C_001B6570 *)func_001E8A44(8);
                                    *(C_001B6570 **)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x6400+r*4) = mem ? mem->func_001B6570(resource,0) : 0;
                                    (*(C_001B6570 **)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x6400+r*4))->func_001B6590((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x5ed8+r*0x78);
                                } else {
                                    (*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data[0x5a28+r*0x78]=0;
                                    (*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data[0x5ed8+r*0x78]=0;
                                }
                            }
                            if ((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data[0x42b8+r*0x78]) {
                                ((World_0009A290 *)*(int *)(w[0x198/4]+0x64))->v94();
                                *(void **)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x6428+r*4) =
                                    ((ResourceManager_0009A290 *)*(int *)(*(int *)(D_002A8490+4)+0xb4))->func_001CFE90(
                                        ((World_0009A290 *)*(int *)(w[0x198/4]+0x64))->f4c0,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x42b8+r*0x78,1,1,0,0);
                                if (!*(void **)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x6428+r*4)) {
                                    ((World_0009A290 *)*(int *)(w[0x198/4]+0x64))->v93();
                                    *(void **)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x6428+r*4) =
                                        ((ResourceManager_0009A290 *)*(int *)(*(int *)(D_002A8490+4)+0xb4))->func_001CFE90(
                                            ((World_0009A290 *)*(int *)(w[0x198/4]+0x64))->f4c0,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x42b8+r*0x78,1,1,0,0);
                                }
                            }
                        }
                    }
                    else if (!func_001EA426(D_0027A364,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+4)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data)=4;
                    else if (!func_001EA426(D_0027A35C,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+4)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data)=2;
                    else if (!func_001EA426(D_0027A350,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+4)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data)=3;
                    else if (!func_001EA426(D_0027A348,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+4)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data)=0;
                    else if (!func_001EA426(D_0027A33C,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+4)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data)=6;
                    else if (!func_001EA426(D_00276F08,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+4)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data)=5;
                    else if (!func_001EA426(D_0027A330,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+4)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data)=7;
                    iniObj->func_00168B90(D_0027A328,(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x6450));
                    iniObj->func_00168C20(D_0027A31C,0,(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x6454));
                }
            }
        }
    }
    if(iniObj) {
        iniObj->func_001691E0();
        func_001E891B(iniObj);
    }
    return;
}

int C_0009A290::func_0009A290(int a1, char *a2, int *a3)
{
    const int zero=0;
    char buf[0x104];
    char key[0x28], value[0x104];
    C_00168280 *iniObj;
    w[0x198/4] = a1;
    w[0x194/4] = zero;
    w[0]=zero; w[1]=zero; w[2]=zero; w[3]=zero; w[4]=zero; w[5]=zero;
    int i=0;
    char c;
    do { c=D_002A5870[i]; buf[i]=c; ++i; } while(c);
    strcat(buf,a2);
    strcat(buf,".sol");
    if (!D_002BEAAC->func_0013B1A0(buf)) {
        w[0x194/4]=1;
        return (int)this;
    }
    iniObj=(C_00168280 *)func_001E8A44(0x4cc);
    iniObj=iniObj ? iniObj->func_00168280() : 0;
    iniObj->func_00169490(buf,zero);
    iniObj->func_00169710(D_002769F8);
    w[6]=(int)a3; w[7]=(int)a3;
    iniObj->func_00168A10(D_0027A9BC,&w[3]);
    iniObj->func_00168A10(D_0027A9A8,&w[4]);
    iniObj->func_00168A10(D_0027A994,&w[5]);
    int group=0;
    int recordOffset=0xe0;
    while(recordOffset<0x194) {
        ++group;
        int slot=1;
        for(int remaining=15; remaining; --remaining, ++slot, recordOffset+=4) {
            *(int *)((char *)this+recordOffset-0xb4)=-1;
            func_001ADCC0(key,0x28,D_0027A980,group,slot);
            iniObj->func_00168BE0(key,D_00275630,value,0x77);
            if(value[0]) {
                int found=-1;
                for(int n=0;n<(*(int **)(*(int *)(w[0x198/4]+0x64)+0x3ac))[9] && found==-1;n++) {
                    int *list=*(int **)(*(int *)(w[0x198/4]+0x64)+0x3ac);
                    int obj=((int *)list[10])[n];
                    if(*(int *)(obj+4)==1 && !func_001EA426(value,(char *)(obj+0xa0))) found=n;
                }
                *(int *)((char *)this+recordOffset-0xb4)=found;
            }
            *(int *)((char *)this+recordOffset)=-1;
            func_001ADCC0(key,0x28,D_0027A968,group,slot);
            iniObj->func_00168BE0(key,D_00275630,value,0x77);
            if(value[0]) {
                int found=-1;
                for(int n=0;n<(*(int **)(*(int *)(a1+0x64)+0x3b4))[9] && found==-1;n++) {
                    int *list=*(int **)(*(int *)(a1+0x64)+0x3b4);
                    int obj=((int *)list[10])[n];
                    if(!func_001EA426(value,(char *)(obj+0x18))) found=n;
                }
                *(int *)((char *)this+recordOffset)=found;
            }
        }
    }
    iniObj->func_00168A10(D_0027A958,&w[8]);
    iniObj->func_00168A10(D_0027A944,&w[9]);
    iniObj->func_00168A10(D_0027A934,&w[10]);
    int count;
    char section[0x28], format[0x104], nestedFormat[0x104];
    C_00097A80 **objects;
    for(int kind=0;kind<3;kind++) {
        switch(kind) {
        case 0: count=w[3]; strcpy(key,"EasyObjective"); break;
        case 1: count=w[4]; strcpy(key,"MediumObjective"); break;
        case 2: count=w[5]; strcpy(key,"HardObjective"); break;
        }
        if(count>0) {
            switch(kind) {
            case 0: w[0]=func_001E8A44(count*4); objects=(C_00097A80 **)w[0]; break;
            case 1: w[1]=func_001E8A44(count*4); objects=(C_00097A80 **)w[1]; break;
            case 2: w[2]=func_001E8A44(count*4); objects=(C_00097A80 **)w[2]; break;
            }
            int objectIndex=0;
            for(int j=0;j<count;j++,objectIndex++) {
                func_001ADCC0(section,0x28,D_002772CC,key,j+1);
                iniObj->func_00169710(section);
                C_00097A80 *mem=(C_00097A80 *)func_001E8A44(0x48e4);
                objects[objectIndex]=mem ? mem->func_00097A80() : 0;
                func_0009A1F0(iniObj,D_0027A8FC,D_00276980,objects[objectIndex]->data,0x3c);
                func_0009A1F0(iniObj,D_0027A8E0,D_0027A8F0,objects[objectIndex]->data+0x3c,0x3c);
                func_0009A1F0(iniObj,D_0027A8CC,D_0027A8D8,objects[objectIndex]->data+0x78,0x3c);
                iniObj->func_00168550(D_0027A8C4,objects[objectIndex]->data+0xb4,0x77);
                iniObj->func_00168550(D_0027A8B0,objects[objectIndex]->data+0x12c,0x77);
                iniObj->func_00168C20(D_0027A8A4,1,(int *)(objects[objectIndex]->data+0x1b8));
                iniObj->func_00168C20(D_0027A894,0,(int *)(objects[objectIndex]->data+0x1bc));
                iniObj->func_00168C20(D_0027A888,0,(int *)(objects[objectIndex]->data+0x1a8));
                iniObj->func_00168C20(D_0027A878,0,(int *)(objects[objectIndex]->data+0x1ac));
                iniObj->func_00168C20(D_0027A85C,0,(int *)(objects[objectIndex]->data+0x1b0));
                iniObj->func_00168C20(D_0027A84C,0,(int *)(objects[objectIndex]->data+0x1cc));
                for(int k=0;k<*(int *)(objects[objectIndex]->data+0x1cc);k++) {
                    func_001ADCC0(format,0x104,D_0027A83C,k+1);
                    iniObj->func_00168550(format,objects[objectIndex]->data+0x290+k*0x78,0x77);
                    func_001ADCC0(format,0x104,D_0027A828,k+1);
                    iniObj->func_00168C20(format,-1,(int *)(objects[objectIndex]->data+0x1d0+k*4));
                    func_001ADCC0(format,0x104,D_0027A810,k+1);
                    iniObj->func_00168C20(format,-1,(int *)(objects[objectIndex]->data+0x260+k*4));
                    func_001ADCC0(format,0x104,D_0027A7F8,k+1);
                    iniObj->func_00168C20(format,-1,(int *)(objects[objectIndex]->data+0x230+k*4));
                    func_001ADCC0(format,0x104,D_0027A7E0,k+1);
                    iniObj->func_00168C20(format,-1,(int *)(objects[objectIndex]->data+0x200+k*4));
                    func_001ADCC0(format,0x104,D_0027A7CC,k+1);
                    iniObj->func_00168550(format,objects[objectIndex]->data+0x830+k*0x78,0x77);
                    func_001ADCC0(format,0x104,D_0027A7BC,k+1);
                    iniObj->func_00168550(format,objects[objectIndex]->data+0xdd0+k*0x78,0x77);
                    func_001ADCC0(format,0x104,D_0027A7A4,k+1);
                    iniObj->func_00168550(format,objects[objectIndex]->data+0x1910+k*0x78,0x77);
                    func_001ADCC0(format,0x104,D_0027A78C,k+1);
                    iniObj->func_00168550(format,objects[objectIndex]->data+0x1370+k*0x78,0x77);
                    func_001ADCC0(format,0x104,D_0027A774,k+1);
                    iniObj->func_00168550(format,objects[objectIndex]->data+0x1eb0+k*0x78,0x77);
                    func_001ADCC0(format,0x104,D_0027A760,k+1);
                    iniObj->func_00168550(format,objects[objectIndex]->data+0x2450+k*0x78,0x77);
                    func_001ADCC0(format,0x104,D_0027A748,k+1);
                    iniObj->func_00168550(format,objects[objectIndex]->data+0x29f0+k*0x78,0x77);
                    func_001ADCC0(format,0x104,D_0027A730,k+1);
                    iniObj->func_00168550(format,objects[objectIndex]->data+0x2f90+k*0x78,0x77);
                    func_001ADCC0(format,0x104,D_0027A718,k+1);
                    iniObj->func_00168550(format,objects[objectIndex]->data+0x3530+k*0x78,0x77);

                    func_001ADCC0(format,0x104,D_0027A700,k+1);
                    iniObj->func_00168C50(format,0.0f,(float *)(objects[objectIndex]->data+0x3b00+k*4));
                    func_001ADCC0(format,0x104,D_0027A6E0,k+1);
                    iniObj->func_00168550(format,objects[objectIndex]->data+0x3b30+k*0x78,0x77);
                    func_001ADCC0(format,0x104,D_0027A6C0,k+1);
                    iniObj->func_00168A10(format,(int *)(objects[objectIndex]->data+0x40d0+k*4));
                    float vec[4];
                    vec[2]=0.0f; vec[1]=0.0f; vec[0]=0.0f; vec[3]=1.0f;
                    func_001ADCC0(format,0x104,D_0027A6A8,k+1);
                    iniObj->func_00168CB0(format,D_002A2400,vec);
                    if(vec[0]!=D_002A2400[0] || vec[1]!=D_002A2400[1] || vec[2]!=D_002A2400[2]) {
                        int rounded;
                        AsmFloatToIntRound(vec[0], &rounded);
                        *(float *)(objects[objectIndex]->data+0x4100+k*16)=(float)rounded;
                        AsmFloatToIntRound(vec[1], &rounded);
                        *(float *)(objects[objectIndex]->data+0x4104+k*16)=(float)rounded;
                        AsmFloatToIntRound(vec[2], &rounded);
                        *(float *)(objects[objectIndex]->data+0x4108+k*16)=(float)rounded;
                    }
                    func_001ADCC0(format,0x104,D_0027A694,k+1);
                    iniObj->func_00168CB0(format,D_002A2400,(float *)(objects[objectIndex]->data+0x4760+k*16));
                    func_001ADCC0(format,0x104,D_0027A678,k+1);
                    iniObj->func_00168550(format,objects[objectIndex]->data+0x41c0+k*0x78,0x77);
                    func_001ADCC0(format,0x104,D_0027A658,k+1);
                    iniObj->func_00168C20(format,-1,(int *)(objects[objectIndex]->data+0x4820+k*4));
                    func_001ADCC0(format,0x104,D_0027A638,k+1);
                    iniObj->func_00168C20(format,-1,(int *)(objects[objectIndex]->data+0x4850+k*4));

                    if (objects[objectIndex]->data[0x2450 + k*0x78]) {
                        void *resource = ((World_0009A290 *)*(int *)(w[0x198/4]+0x64))->v96(objects[objectIndex]->data+0x1eb0+k*0x78);
                        if (!resource)
                            resource = ((World_0009A290 *)*(int *)(w[0x198/4]+0x64))->v97(objects[objectIndex]->data+0x1eb0+k*0x78);
                        if (resource) {
                            C_001B6570 *mem = (C_001B6570 *)func_001E8A44(8);
                            *(C_001B6570 **)(objects[objectIndex]->data+0x4880+k*4) = mem ? mem->func_001B6570(resource,0) : 0;
                            (*(C_001B6570 **)(objects[objectIndex]->data+0x4880+k*4))->func_001B6590(objects[objectIndex]->data+0x2450+k*0x78);
                        }
                    }
                    if (objects[objectIndex]->data[0x3530 + k*0x78]) {
                        ((World_0009A290 *)*(int *)(w[0x198/4]+0x64))->v94();
                        *(void **)(objects[objectIndex]->data+0x48b0+k*4) =
                            ((ResourceManager_0009A290 *)*(int *)(*(int *)(D_002A8490+4)+0xb4))->func_001CFE90(
                                ((World_0009A290 *)*(int *)(w[0x198/4]+0x64))->f4c0, objects[objectIndex]->data+0x3530+k*0x78,1,1,0,0);
                        if (!*(void **)(objects[objectIndex]->data+0x48b0+k*4)) {
                            ((World_0009A290 *)*(int *)(w[0x198/4]+0x64))->v93();
                            *(void **)(objects[objectIndex]->data+0x48b0+k*4) =
                                ((ResourceManager_0009A290 *)*(int *)(*(int *)(D_002A8490+4)+0xb4))->func_001CFE90(
                                    ((World_0009A290 *)*(int *)(w[0x198/4]+0x64))->f4c0, objects[objectIndex]->data+0x3530+k*0x78,1,1,0,0);
                        }
                    }
                }

                *(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8) = (C_00095BC0 **)func_001E8A44(*(int *)(objects[objectIndex]->data+0x1b8)*4);
                for (int q=0; q<*(int *)(objects[objectIndex]->data+0x1b8); q++) {
                    C_00095BC0 *mem = (C_00095BC0 *)func_001E8A44(0x6488);
                    (*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q] = mem ? mem->func_00095BC0() : 0;
                    if (*(int *)(objects[objectIndex]->data+0x1b8)>1) {
                        func_001ADCC0(section,0x28,D_0027A628,key,j+1,q+1);
                        iniObj->func_00169710(section);
                    }
                    iniObj->func_00168550(D_0027A8C4,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0xc0,0x77);
                    iniObj->func_00168C20(D_0027A618,0,(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x2554));
                    iniObj->func_00168550(D_0027A60C,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x26c,0x77);
                    func_0009A1F0(iniObj,D_0027A8FC,D_00276980,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x84,0x3c);
                    iniObj->func_00168550(D_0027A604,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+4,0x3b);
                    iniObj->func_00168550(D_0027A5F8,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x138,0x77);
                    iniObj->func_00168550(D_0027A5E8,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x1b0,0x77);
                    iniObj->func_00168C20(D_0027A5D8,0,(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x228));
                    iniObj->func_00168C20(D_0027A5C8,0,(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x22c));
                    iniObj->func_00168C20(D_0027A5C0,0,(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x234));
                    iniObj->func_00168C20(D_0027A5B0,0,(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x2e8));
                    iniObj->func_00168C20(D_0027A5A0,0,(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x2ec));
                    char type[0x3c];
                    iniObj->func_00168550(D_0027A590,type,0x3b);
                    if (!func_001EA426(type,D_0027A58C)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x2e4)=1;
                    else if (!func_001EA426(type,D_0027A588)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x2e4)=2;
                    else if (!func_001EA426(type,D_0027A584)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x2e4)=3;
                    else if (!func_001EA426(type,D_0027A580)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x2e4)=4;
                    else if (!func_001EA426(type,D_0027A57C)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x2e4)=5;
                    else if (!func_001EA426(type,D_0027A570)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x2e4)=6;
                    else if (!func_001EA426(type,D_0027A568)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x2e4)=7;
                    for (int r=0; r<*(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x228); r++) {
                        func_001ADCC0(section,0x28,D_0027A55C,r+1);
                        iniObj->func_00168C20(section,-1,(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x238+r*4));
                        func_001ADCC0(section,0x28,D_0027A548,r+1);
                        iniObj->func_00168550(section,type,0x3b);
                        if (!func_001EA426(type,D_0027A540)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x248+r*4)=0;
                        else if (!func_001EA426(type,D_0027A538)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x248+r*4)=1;
                        else if (!func_001EA426(type,D_0027A530)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x248+r*4)=2;
                        else if (!func_001EA426(type,D_0027A528)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x248+r*4)=4;
                        else if (!func_001EA426(type,D_0027A520)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x248+r*4)=3;
                        func_001ADCC0(section,0x28,D_0027A510,r+1);
                        iniObj->func_00168550(section,type,0x3b);
                        if (!func_001EA426(type,D_0027A508)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x258+r*4)=0;
                        else if (!func_001EA426(type,D_0027A500)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x258+r*4)=2;
                        else if (!func_001EA426(type,D_0027A4F8)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x258+r*4)=3;
                        else if (!func_001EA426(type,D_0027A4F0)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x258+r*4)=5;
                    }
                    iniObj->func_00168C20(D_0027A84C,0,(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x300));
                    for(int r=0; r<*(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x300); r++) {
                        func_001ADCC0(nestedFormat,0x104,D_0027A83C,r+1);
                        iniObj->func_00168550(nestedFormat,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x304+r*0x78,0x77);
                        func_001ADCC0(nestedFormat,0x104,D_0027A7CC,r+1);
                        iniObj->func_00168550(nestedFormat,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x8a4+r*0x78,0x77);
                        func_001ADCC0(nestedFormat,0x104,D_0027A7A4,r+1);
                        iniObj->func_00168550(nestedFormat,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x13e4+r*0x78,0x77);
                        func_001ADCC0(nestedFormat,0x104,D_0027A78C,r+1);
                        iniObj->func_00168550(nestedFormat,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0xe44+r*0x78,0x77);
                        func_001ADCC0(nestedFormat,0x104,D_0027A4D8,r+1);
                        iniObj->func_00168A10(nestedFormat,(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x1984+r*4));
                        func_001ADCC0(nestedFormat,0x104,D_0027A7BC,r+1);
                        iniObj->func_00168550(nestedFormat,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x1f54+r*0x78,0x77);
                        func_001ADCC0(nestedFormat,0x104,D_0027A658,r+1);
                        iniObj->func_00168C20(nestedFormat,-1,(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x24f4+r*4));
                        func_001ADCC0(nestedFormat,0x104,D_0027A638,r+1);
                        iniObj->func_00168C20(nestedFormat,-1,(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x2524+r*4));
                        func_001ADCC0(nestedFormat,0x104,D_0027A718,r+1);
                        iniObj->func_00168550(nestedFormat,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x19b4+r*0x78,0x77);
                        if ((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data[0x19b4+r*0x78]) {
                            ((World_0009A290 *)*(int *)(w[0x198/4]+0x64))->v94();
                            *(void **)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x6458+r*4) =
                                ((ResourceManager_0009A290 *)*(int *)(*(int *)(D_002A8490+4)+0xb4))->func_001CFE90(
                                    ((World_0009A290 *)*(int *)(w[0x198/4]+0x64))->f4c0,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x19b4+r*0x78,1,1,0,0);
                            if (!*(void **)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x6458+r*4)) {
                                ((World_0009A290 *)*(int *)(w[0x198/4]+0x64))->v93();
                                *(void **)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x6458+r*4) =
                                    ((ResourceManager_0009A290 *)*(int *)(*(int *)(D_002A8490+4)+0xb4))->func_001CFE90(
                                        ((World_0009A290 *)*(int *)(w[0x198/4]+0x64))->f4c0,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x19b4+r*0x78,1,1,0,0);
                            }
                        }
                    }
                    if (!func_001EA426(D_0027A4CC,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+4)) {
                        *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data)=1;
                        func_0009A1F0(iniObj,D_0027A8CC,D_0027A8D8,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x48,0x3c);
                        for(int r=0; r<*(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x2554); r++) {
                            char attribute[0x19];
                            func_001ADCC0(attribute,0x19,D_0027A4BC,r+1);
                            iniObj->func_00168550(attribute,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x25f8+r*0x78,0x77);
                            func_001ADCC0(attribute,0x19,D_0027A4A8,r+1);
                            iniObj->func_00168C20(attribute,-1,(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x2aa8+r*4));
                            if (*(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x2aa8+r*4)>0) --*(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x2aa8+r*4);
                            func_001ADCC0(attribute,0x19,D_0027A49C,r+1);
                            iniObj->func_00168550(attribute,type,0x77);
                            if(!func_001EA426(type,D_0027A508)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x2ad0+r*4)=0;
                            else if(!func_001EA426(type,D_0027A500)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x2ad0+r*4)=2;
                            else if(!func_001EA426(type,D_0027A4F8)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x2ad0+r*4)=3;
                            else if(!func_001EA426(type,D_0027A4F0)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x2ad0+r*4)=5;
                            func_001ADCC0(attribute,0x19,D_0027A488,r+1);
                            iniObj->func_00168C50(attribute,0.0f,(float *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x2af8+r*4));
                            func_001ADCC0(attribute,0x19,D_0027A470,r+1);
                            iniObj->func_00168C50(attribute,0.0f,(float *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x2b20+r*4));
                            func_001ADCC0(attribute,0x19,D_0027A460,r+1);
                            iniObj->func_00168550(attribute,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x2b48+r*0x78,0x77);
                            func_001ADCC0(attribute,0x19,D_0027A450,r+1);
                            iniObj->func_00168550(attribute,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x2ff8+r*0x78,0x77);
                            func_001ADCC0(attribute,0x19,D_0027A43C,r+1);
                            iniObj->func_00168550(attribute,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x34a8+r*0x78,0x77);
                            func_001ADCC0(attribute,0x19,D_0027A424,r+1);
                            iniObj->func_00168550(attribute,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x3958+r*0x78,0x77);
                            func_001ADCC0(attribute,0x19,D_0027A40C,r+1);
                            iniObj->func_00168550(attribute,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x3e08+r*0x78,0x77);
                            func_001ADCC0(attribute,0x19,D_0027A3F8,r+1);
                            iniObj->func_00168550(attribute,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x42b8+r*0x78,0x77);
                            func_001ADCC0(attribute,0x19,D_0027A3E8,r+1);
                            iniObj->func_00168550(attribute,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x4768+r*0x78,0x77);
                            func_001ADCC0(attribute,0x19,D_0027A3D0,r+1);
                            iniObj->func_00168550(attribute,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x4c18+r*0x78,0x77);
                            func_001ADCC0(attribute,0x19,D_0027A3B8,r+1);
                            iniObj->func_00168550(attribute,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x50c8+r*0x78,0x77);
                            func_001ADCC0(attribute,0x19,D_0027A3A4,r+1);
                            iniObj->func_00168550(attribute,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x5578+r*0x78,0x77);
                            func_001ADCC0(attribute,0x19,D_0027A38C,r+1);
                            iniObj->func_00168550(attribute,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x5a28+r*0x78,0x77);
                            func_001ADCC0(attribute,0x19,D_0027A374,r+1);
                            iniObj->func_00168550(attribute,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x5ed8+r*0x78,0x77);
                            if ((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data[0x5578+r*0x78]) {
                                void *resource=((World_0009A290 *)*(int *)(w[0x198/4]+0x64))->v96((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x50c8+r*0x78);
                                if (!resource) resource=((World_0009A290 *)*(int *)(w[0x198/4]+0x64))->v97((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x50c8+r*0x78);
                                if (!resource && D_002B9134) {
                                    for(int entry=0; entry<D_002B9134->count; entry++) {
                                        char resourceName1[0x40];
                                        strcpy(resourceName1,D_002B9134->items[entry]->data->name);
                                        if (!func_001EA426(resourceName1,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x50c8+r*0x78)) {
                                            resource=D_002B9134->items[entry]->data->resource;
                                            break;
                                        }
                                    }
                                }
                                if (resource) {
                                    C_001B6570 *mem=(C_001B6570 *)func_001E8A44(8);
                                    *(C_001B6570 **)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x63d8+r*4) = mem ? mem->func_001B6570(resource,0) : 0;
                                    (*(C_001B6570 **)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x63d8+r*4))->func_001B6590((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x5578+r*0x78);
                                } else {
                                    (*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data[0x50c8+r*0x78]=0;
                                    (*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data[0x5578+r*0x78]=0;
                                }
                            }
                            if ((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data[0x5ed8+r*0x78]) {
                                void *resource=((World_0009A290 *)*(int *)(w[0x198/4]+0x64))->v96((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x5a28+r*0x78);
                                if (!resource) resource=((World_0009A290 *)*(int *)(w[0x198/4]+0x64))->v97((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x5a28+r*0x78);
                                if (!resource && D_002B9134) {
                                    for(int entry=0; entry<D_002B9134->count; entry++) {
                                        char resourceName2[0x40];
                                        strcpy(resourceName2,D_002B9134->items[entry]->data->name);
                                        if (!func_001EA426(resourceName2,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x5a28+r*0x78)) {
                                            resource=D_002B9134->items[entry]->data->resource;
                                            break;
                                        }
                                    }
                                }
                                if (resource) {
                                    C_001B6570 *mem=(C_001B6570 *)func_001E8A44(8);
                                    *(C_001B6570 **)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x6400+r*4) = mem ? mem->func_001B6570(resource,0) : 0;
                                    (*(C_001B6570 **)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x6400+r*4))->func_001B6590((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x5ed8+r*0x78);
                                } else {
                                    (*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data[0x5a28+r*0x78]=0;
                                    (*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data[0x5ed8+r*0x78]=0;
                                }
                            }
                            if ((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data[0x42b8+r*0x78]) {
                                ((World_0009A290 *)*(int *)(w[0x198/4]+0x64))->v94();
                                *(void **)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x6428+r*4) =
                                    ((ResourceManager_0009A290 *)*(int *)(*(int *)(D_002A8490+4)+0xb4))->func_001CFE90(
                                        ((World_0009A290 *)*(int *)(w[0x198/4]+0x64))->f4c0,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x42b8+r*0x78,1,1,0,0);
                                if (!*(void **)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x6428+r*4)) {
                                    ((World_0009A290 *)*(int *)(w[0x198/4]+0x64))->v93();
                                    *(void **)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x6428+r*4) =
                                        ((ResourceManager_0009A290 *)*(int *)(*(int *)(D_002A8490+4)+0xb4))->func_001CFE90(
                                            ((World_0009A290 *)*(int *)(w[0x198/4]+0x64))->f4c0,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x42b8+r*0x78,1,1,0,0);
                                }
                            }
                        }
                    }
                    else if (!func_001EA426(D_0027A364,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+4)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data)=4;
                    else if (!func_001EA426(D_0027A35C,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+4)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data)=2;
                    else if (!func_001EA426(D_0027A350,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+4)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data)=3;
                    else if (!func_001EA426(D_0027A348,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+4)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data)=0;
                    else if (!func_001EA426(D_0027A33C,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+4)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data)=6;
                    else if (!func_001EA426(D_00276F08,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+4)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data)=5;
                    else if (!func_001EA426(D_0027A330,(*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+4)) *(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data)=7;
                    iniObj->func_00168B90(D_0027A328,(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x6450));
                    iniObj->func_00168C20(D_0027A31C,0,(int *)((*(C_00095BC0 ***)(objects[objectIndex]->data+0x1c8))[q]->data+0x6454));
                }
            }
        }
    }
    if(iniObj) {
        iniObj->func_001691E0();
        func_001E891B(iniObj);
    }
    return (int)this;
}
