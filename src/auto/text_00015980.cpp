/* 1 function from 0x00015980 to 0x00016CF0, found by Ghidra. */
#include "common.h"

typedef struct { float x, y, z, w; } Vec4_15980;
struct Vec4_15980_Init : Vec4_15980 {
    Vec4_15980_Init() { z = 0.0f; y = 0.0f; x = 0.0f; w = 1.0f; }
};

struct S_15980_Sub {
    char pad0[0xbc];
    int fbc;
};

struct S_15980_Sub2 {
    char pad0[4];
    int f4;
};

struct S_15980_Elem {
    char pad0[0x230];
    void *f230;
    char pad234[0x600];
    Vec4_15980 v834;
    char pad844[0x10c];
    S_15980_Sub *f950;
    char pad954[0xac];
    S_15980_Sub2 *fa00;
    char pada04[0x790];
    void *f1194;
};

struct C_00015980;
struct S_15CB0_Route { int count; Vec4_15980 *points; };
struct S_15980_World {
    char pad0[0x4e0];
    S_15980_Elem **f4e0;
    char pad4e4[0x94];
    int f578;
    C_00015980 **f57c;
    char pad580[8];
    S_15CB0_Route **f588;
};

struct S_15980_State {
    char pad0[0x1c8];
    int f1c8;
};

struct S_15980_Mgr {
    char pad0[0x2a4];
    S_15980_State *f2a4;
};

extern S_15980_World *D_002B9120;
extern S_15980_Mgr *D_002A8490;
extern float D_002756C0;
extern float D_002756C4;
extern float D_00275460;
extern float D_002755F8;
extern float D_002756BC;
extern float D_002755E0;
extern float D_00275544;

#include "asm_helpers.h"
__declspec(noinline) void func_000111B0(Vec4_15980 *dst, Vec4_15980 *src) {
    AsmVec3Normalize((float *)dst, (float *)src);
}

struct S_15980_Obj {
    void func_00011BE0(int *i, float *f);
    void *func_00199B00(int a, Vec4_15980 *out);
    Vec4_15980 func_00199B00(int a);
    void func_00197B40(void *a, void *b);
    void func_0008AB90(void *a);
    void func_000149A0(int a, float b);
};

struct C_00015980;
struct C_00015CB0 {
    char pad0[8];
    C_00015980 *f8;
    int func_00015CB0(float dt);
    int func_00015E80(float dt);
    int IsPointTaken(int index);
    int NextIndex(int index);
};

struct C_00015980 {
    char pad0[0x384];
    void *f384;
    char pad388[8];
    int f390;
    int f394;
    int f398;
    int f39c;
    char pad3a0[0x10];
    int f3b0;
    int f3b4;
    char pad3b8[4];
    int f3bc;
    char pad3c0[0x18];
    float f3d8;
    unsigned char f3dc;
    unsigned char f3dd;
    char pad3de[4];
    unsigned char f3e2;
    char pad3e3;
    float f3e4;
    float f3e8;
    float f3ec;
    void func_00011BE0(int *i, float *f);
    void *func_00199B00(int a, Vec4_15980 *out);
    void func_00197B40(void *a, void *b);
    void func_0008AB90(void *a);
    void func_000149A0(int a, float b);
    int func_00015980(void);
    void func_001C6B30(Vec4_15980 point, float angle);
    __forceinline void SetIdleAnim() {
        if (D_002A8490->f2a4 && !D_002A8490->f2a4->f1c8) f3bc = 1;
        ((S_15980_Obj *)f384)->func_0008AB90((void *)f394);
    }
};

__forceinline int C_00015CB0::NextIndex(int index)
{
    index++;
    if (index >= D_002B9120->f588[f8->f3b4]->count) index = 0;
    return index;
}

__forceinline int C_00015CB0::IsPointTaken(int index)
{
    for (int i = 0; i < D_002B9120->f578; i++) {
        C_00015980 *other = D_002B9120->f57c[i];
        if (other != f8 && f8->f3b4 == other->f3b4 && index == other->f3b0) return 1;
    }
    return 0;
}

inline int IsPointTaken_15CB0(C_00015980 *actor, int index)
{
    for (int i = 0; i < D_002B9120->f578; i++) {
        C_00015980 *other = D_002B9120->f57c[i];
        if (other != actor && actor->f3b4 == other->f3b4 && index == other->f3b0) return 1;
    }
    return 0;
}

int C_00015980::func_00015980() {
float distance; int index; float value; Vec4_15980 pos, delta, temp;
func_00011BE0(&index,&distance);
if(index != -1 && distance < D_002756C0) {
S_15980_Elem *e = *(S_15980_Elem **)((char*)(*(S_15980_Elem ** volatile *)((char*)D_002B9120+0x4e0))+index*4+0x1a8);
value=*(float*)&e->f1194;
if(e->f950->fbc) {
pos=((S_15980_Obj*)(*(S_15980_Elem **)((char*)(*(S_15980_Elem ** volatile *)((char*)D_002B9120+0x4e0))+index*4+0x1a8))->fa00->f4)->func_00199B00(0);
} else pos=e->v834;
delta.x=f3e4-pos.x; delta.y=f3e8-pos.y; delta.z=f3ec-pos.z; delta.w=1;
func_000111B0((Vec4_15980*)&delta.x,(Vec4_15980*)&delta.x);
Vec4_15980_Init a, b;
((S_15980_Obj*)(*(S_15980_Elem **)((char*)(*(S_15980_Elem ** volatile *)((char*)D_002B9120+0x4e0))+index*4+0x1a8))->f230)->func_00197B40(&a,&b);
double dy = a.y; dy *= delta.y;
float dot;
{ double dx = delta.x; dot = dy + dx * a.x; }
{ double dz = a.z; dot += dz * delta.z; }
if(distance<=D_002756C4) {
if(D_002A8490->f2a4 && !D_002A8490->f2a4->f1c8) f3bc=3;
((S_15980_Obj*)f384)->func_0008AB90((void*)f39c);
} else if(!(value<=D_00275460) && !(dot<D_002755F8)) {
if(D_002A8490->f2a4 && !D_002A8490->f2a4->f1c8) f3bc=2;
((S_15980_Obj*)f384)->func_0008AB90((void*)f398);
}
if(f3e2!=2) {
if(distance<D_002756BC && !(*(S_15980_Elem **)((char*)(*(S_15980_Elem ** volatile *)((char*)D_002B9120+0x4e0))+index*4+0x1a8))->f950->fbc) {
func_000149A0(index,-13.0f);
if(D_002A8490->f2a4 && !D_002A8490->f2a4->f1c8) f3bc=6;
((S_15980_Obj*)f384)->func_0008AB90((void*)f390);
}
f3d8-=D_002755E0; if(f3d8<D_00275544) f3d8=0;
} return 1;
}
if(f3e2!=2) { f3d8-=D_002755E0; if(f3d8<D_00275544) f3d8=0; }
return 0;
}

int C_00015CB0::func_00015CB0(float dt)
{
    if (D_002A8490->f2a4->f1c8 == 1) return 1;
    int next = f8->f3b0;
    int changed = 0;
    if (f8->f3dc == 1) {
        changed = 1;
        next++;
        if (next >= D_002B9120->f588[f8->f3b4]->count) next = 0;
    }
    if (f8->f3dd == 1) {
        next++;
        changed = 1;
        if (!IsPointTaken(NextIndex(f8->f3b0))) {
            f8->f3dd = 0;
            f8->SetIdleAnim();
        }
    }
    f8->func_001C6B30(D_002B9120->f588[f8->f3b4]->points[next], dt * 3.14159274f);
    if (!f8->func_00015980() && !changed) {
        f8->SetIdleAnim();
    }
    return 1;
}

int C_00015CB0::func_00015E80(float dt)
{
    if (D_002A8490->f2a4->f1c8 != 1) {
        if (*(int *)((char *)*(void **)((char *)f8 + 0x3c) + 0x10) == 1) {
            f8->SetIdleAnim();
        }
        f8->func_00015980();
    }
    return 1;
}

