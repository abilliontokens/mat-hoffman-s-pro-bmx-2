/* 1 function from 0x00015980 to 0x00016CF0, found by Ghidra. */
#include "common.h"

typedef struct { float x, y, z, w; } Vec4_15980;
struct Vec4_15980_Init : Vec4_15980 {
    Vec4_15980_Init() { z = 0.0f; y = 0.0f; x = 0.0f; w = 1.0f; }
};

struct Vec4_15980_Dir : Vec4_15980 {
    Vec4_15980_Dir(float a, float b, float c) { x = a; y = b; z = c; w = 1.0f; }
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
    int func_00015EE0(float dt);
    int func_00016890(float dt);
};
extern float D_00275600, D_002756DC, D_002756D4;
extern char *D_002B9134;
struct WalkWorld_15EE0 : S_15980_World {
    int count;
    int **events;
};
extern float D_002756D8, D_0027554C;
Vec4_15980 *func_00011110(Vec4_15980 *, Vec4_15980 *, Vec4_15980 *);
float func_00011170(Vec4_15980 *);
Vec4_15980 *func_00011140(Vec4_15980 *, Vec4_15980 *, float);
/* vector helpers: bodies visible, so the compiler knows their arguments' addresses aren't kept */
__declspec(noinline) Vec4_15980_Dir func_00011110(const Vec4_15980 &a, const Vec4_15980 &b) {
    return Vec4_15980_Dir(a.x - b.x, a.y - b.y, a.z - b.z);
}
__declspec(noinline) float func_00011170(const Vec4_15980 &v) {
    float s = v.x * v.x + v.y * v.y + v.z * v.z;
    return AsmSqrtF(s);
}
__forceinline Vec4_15980_Dir Scaled_15980(const Vec4_15980 &v, float s) {
    return Vec4_15980_Dir(v.x * s, v.y * s, v.z * s);
}
__forceinline float Length_15980(const Vec4_15980 &v) {
    float s = v.x * v.x + v.y * v.y + v.z * v.z;
    return AsmSqrtF(s);
}
struct WalkMotion_15EE0 {
    void func_00011080(Vec4_15980 *);
    void func_00199600(Vec4_15980);
    int func_00012730(Vec4_15980 *, Vec4_15980 *, Vec4_15980 *, int, int);
    void func_00011440(Vec4_15980 delta);
    void func_00011080(const Vec4_15980 &v);
};
/* += and scale: inline functions of the vector header that weren't inlined, bodies in sight */
__declspec(noinline) inline void WalkMotion_15EE0::func_00011080(const Vec4_15980 &v) {
    Vec4_15980 *self = (Vec4_15980 *)this;
    self->x += v.x;
    self->y += v.y;
    self->z += v.z;
}
__declspec(noinline) inline Vec4_15980_Dir func_00011140(const Vec4_15980 &v, float s) {
    return Vec4_15980_Dir(v.x * s, v.y * s, v.z * s);
}

struct WalkNode_12730 {
    char pad0[2];
    unsigned char f2;
};
struct WalkIter_12730 {
    char pad0[0x40];
    void func_001A46F0(void);
    void func_001A4790(int a, int b, float *c, float *d, int e, int f, int g);
    WalkNode_12730 *func_001A4840(void);
    void func_001A4A20(void);
};
extern float D_002755E8;
extern unsigned char D_002A4330;
extern int D_002BA15C;
int func_00134A10(Vec4_15980 *seg, void *obj, Vec4_15980 *out, Vec4_15980 *hit);

/* what D_002B9134 points to: the riders the walkers look out for */
struct WalkRiders_15980 {
    char pad0[0x38];
    int count;
    char pad3c[8];
    char **f44;
    char **f48;
    __forceinline int Count() { return count; }
    __forceinline char *Rider(int i) { return f48[i]; }
    __forceinline int IsBusy(int i) { return *(int *)(f44[i] + 0x54) == 1; }
};
#define RIDERS_15980 ((WalkRiders_15980 *)D_002B9134)

/* segment test, body visible like the vector helpers above */
__declspec(noinline) int WalkMotion_15EE0::func_00012730(Vec4_15980 *a, Vec4_15980 *b, Vec4_15980 *out, int mode, int all)
{
    int result = 0;
    float half[4];
    Vec4_15980_Init seg[2];
    float center[4];
    WalkIter_12730 iter;
    WalkNode_12730 *node;
    int type;

    *(Vec4_15980 *)&seg[0] = *a;
    center[3] = 1.0f;
    half[3] = 1.0f;
    Vec4_15980_Init hit;
    *(Vec4_15980 *)&seg[1] = *b;
    center[0] = (seg[0].x + seg[1].x) * D_002755E8;
    center[2] = (seg[0].z + seg[1].z) * D_002755E8;
    center[1] = 0.0f;
    half[0] = (seg[0].x - seg[1].x) * D_002755E8;
    half[2] = (seg[0].z - seg[1].z) * D_002755E8;
    *(int *)&half[1] = 0x7effffff;
    if (half[0] < D_00275544) half[0] = -half[0];
    if (half[2] < D_00275544) half[2] = -half[2];
    iter.func_001A46F0();
    type = 1;
    if (mode == 1) type = 3;
    iter.func_001A4790(0, type, center, half, 0, 0, 0);
    for (node = iter.func_001A4840(); node != 0; node = iter.func_001A4840()) {
        if (node->f2 == D_002A4330) {
            char *obj = (char *)node - 0x24;
            if ((mode != 0 || ((*(int *)(obj + 0x68) & 3) == 0 && (D_002BA15C & *(int *)(obj + 0x68)) == 0)) && *(int *)(obj + 0x68) != 0) {
                obj[0xa7] |= 0x10;
                if (func_00134A10(seg, obj, out, &hit) != 0) {
                    *(Vec4_15980 *)&seg[1] = *out;
                    result = 1;
                    if (all == 0) break;
                }
            }
        }
    }
    iter.func_001A4A20();
    return result;
}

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
    /* the animation handles are an array at 0x388 */
    __forceinline void SetAnim(int state, int slot) {
        if (D_002A8490->f2a4 && !D_002A8490->f2a4->f1c8) f3bc = state;
        ((S_15980_Obj *)f384)->func_0008AB90(((void **)pad388)[slot]);
    }
    __forceinline void *Anim(int slot) { return ((void **)pad388)[slot]; }
    __forceinline void Play(void *anim) { ((S_15980_Obj *)f384)->func_0008AB90(anim); }
    __forceinline void SetMode(int state) {
        S_15980_State *mode = D_002A8490->f2a4;
        if (mode && !mode->f1c8) f3bc = state;
    }
    __forceinline void StartEvent(int state, int slot) {
        SetMode(state);
        Play(Anim(slot));
    }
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

int C_00015CB0::func_00015EE0(float dt)
{
    if (D_002A8490->f2a4->f1c8 != 1) {
        if (f8->f3dc == 1 || f8->f3dd == 1) f8->SetAnim(0, 0);
        if (f8->f3b4 > -1) {
            float dist;
            {
                Vec4_15980 pos = *(Vec4_15980 *)&f8->f3e4;
                Vec4_15980 point = D_002B9120->f588[f8->f3b4]->points[f8->f3b0];
                float x = pos.x - point.x;
                double y = D_00275544;
                double z = pos.z - point.z;
                float s = x*x+z*z+y*y;
                dist = AsmSqrtF(s);
            }
            if ((f8->pad3de[0] != 0 && dist < 2.0f) || (f8->pad3de[0] == 0 && dist < 0.1f)) {
                f8->pad3de[1] = 0;
                f8->pad3de[2] = 0;
                f8->f3dc = 0;
                for (int i = 0; i < ((WalkWorld_15EE0 *)D_002B9120)->count; ++i) {
                    int *event = ((WalkWorld_15EE0 *)D_002B9120)->events[i];
                    if (event[0] == f8->f3b4 && event[1] == f8->f3b0) {
                        f8->pad3de[2] = 1;
                        int id = ((WalkWorld_15EE0 *)D_002B9120)->events[i][2];
                        if (id == -2) {
                            f8->SetAnim(5, 1);
                            f8->pad3de[2] = 0;
                        } else if (D_002B9134 && *(int *)((*(char ***)(D_002B9134+0x44))[id]+0x54) != 1) {
                            f8->f3dc = 1;
                            f8->pad3de[2] = 0;
                        }
                        break;
                    }
                }
                if (f8->f3dc == 0) {
                    int old = f8->f3b0;
                    if (IsPointTaken(NextIndex(old))) {
                        f8->f3dd = 1;
                        f8->SetAnim(0, 0);
                    } else {
                        f8->f3b0 = old + 1;
                        if (f8->f3b0 >= D_002B9120->f588[f8->f3b4]->count) f8->f3b0 = 0;
                        {
                            Vec4_15980 *pts = D_002B9120->f588[f8->f3b4]->points;
                            Vec4_15980 *to = &pts[f8->f3b0];
                            float x;
                            if (old > (int)to) x = to->x - pts[old].x; else x = to->x - pts[old].x;
                            float y = to->y - pts[old].y;
                            float z = to->z - pts[old].z;
                            float length = AsmSqrtF(z*z+y*y+x*x);
                            *(float *)(f8->pad3c0+4) = length;
                        }
                        *(float *)(f8->pad3c0+8) = D_002B9120->f588[f8->f3b4]->points[old].y - D_002B9120->f588[f8->f3b4]->points[f8->f3b0].y;
                    }
                }
            } else if (f8->pad3de[2] == 1 && D_002B9134) {
                S_15980_Obj *obj = *(S_15980_Obj **)(*(char **)((char *)f8+0x3c)+4);
                if (*(float *)((char *)obj+0x1b0) < D_0027554C) {
                    Vec4_15980_Init facing, up;
                    float length;
                    (*(S_15980_Obj **)(*(char **)((char *)f8+0x3c)+4))->func_00197B40(&facing,&up);
                    {
                        Vec4_15980 point = D_002B9120->f588[f8->f3b4]->points[f8->f3b0];
                        length = func_00011170(func_00011110(point, *(Vec4_15980 *)&f8->f3e4));
                    }
                    for (int j=0; j<*(int *)(D_002B9134+0x38); ++j) {
                        Vec4_15980 *mine = (Vec4_15980 *)&f8->f3e4;
                        Vec4_15980 *other = (Vec4_15980 *)((*(char ***)(D_002B9134+0x48))[j]+0x7c);
                        Vec4_15980_Dir d(other->x-mine->x, other->y-mine->y, other->z-mine->z);
                        if (func_00011170(d) <= length) {
                            func_000111B0(&d,&d);
                            if (facing.z*d.z+facing.x*d.x+facing.y*d.y >= D_002756D8) {
                                Vec4_15980_Init hit;
                                Vec4_15980 start = *(Vec4_15980 *)&f8->f3e4;
                                start.y += 2.0f;
                                Vec4_15980 end = D_002B9120->f588[f8->f3b4]->points[f8->f3b0];
                                end.y += 2.0f;
                                if (((WalkMotion_15EE0 *)f8)->func_00012730(&start,&end,&hit,1,0)==1) {
                                    f8->SetAnim(7, 7);
                                    break;
                                }
                            }
                        }
                    }
                }
            }
            if (((int *)f8)[49] != ((int *)f8)[263] && f8->pad3de[0] != 0)
                f8->func_001C6B30(D_002B9120->f588[f8->f3b4]->points[f8->f3b0], dt * 1.57079637f);
            else {
                Vec4_15980 *goal = &D_002B9120->f588[f8->f3b4]->points[f8->f3b0];
                Vec4_15980 toGoal = {goal->x - f8->f3e4, goal->y - f8->f3e8, goal->z - f8->f3ec, 1.0f};
                ((WalkMotion_15EE0 *)f8)->func_00011440(toGoal);
            }
            if (f8->pad3de[0] == 0) {
                Vec4_15980 cur = *(Vec4_15980 *)&f8->f3e4;
                Vec4_15980 *goal = &D_002B9120->f588[f8->f3b4]->points[f8->f3b0];
                Vec4_15980_Dir dir(goal->x-cur.x, goal->y-cur.y, goal->z-cur.z);
                float remaining = Length_15980(dir);
                func_000111B0(&dir,&dir);
                if (((int *)f8)[49] == ((int *)f8)[263]) {
                    if (dt * *(float *)(f8->pad3c0 + 20) > remaining) cur = D_002B9120->f588[f8->f3b4]->points[f8->f3b0];
                    else {
                        Vec4_15980 step = Scaled_15980(Scaled_15980(dir, *(float *)(f8->pad3c0 + 20)), dt);
                        cur.x += step.x; cur.y += step.y; cur.z += step.z;
                    }
                } else if (((int *)f8)[49] == ((int *)f8)[262]) {
                    if (dt * *(float *)(f8->pad3c0 + 16) > remaining) cur = D_002B9120->f588[f8->f3b4]->points[f8->f3b0];
                    else {
                        Vec4_15980 step = Scaled_15980(Scaled_15980(dir, *(float *)(f8->pad3c0 + 16)), dt);
                        cur.x += step.x; cur.y += step.y; cur.z += step.z;
                    }
                }
                (*(WalkMotion_15EE0 **)(*(char **)((char *)f8+0x3c)+4))->func_00199600(cur);
                *(Vec4_15980 *)&f8->f3e4 = cur;
            }
        }
        f8->func_00015980();
    }
    return 1;
}

int C_00015CB0::func_00016890(float dt)
{
    if (D_002A8490->f2a4->f1c8 != 1) {
        if (f8->f3b4 > -1) {
            float dist;
            {
                Vec4_15980 pos = *(Vec4_15980 *)&f8->f3e4;
                Vec4_15980 point = D_002B9120->f588[f8->f3b4]->points[f8->f3b0];
                double dx = pos.x - point.x;
                float dz = pos.z - point.z;
                Vec4_15980_Dir delta((float)dx, 0.0f, (float)dz);
                float s = delta.x * delta.x + delta.z * delta.z;
                dist = AsmSqrtF(s);
            }
            if ((f8->pad3de[0] != 0 && dist < D_00275600) || (f8->pad3de[0] == 0 && dist < D_002756DC)) {
                f8->pad3de[1] = 0;
                f8->pad3de[2] = 0;
                f8->f3dc = 1;
                f8->SetAnim(0, 0);
                return 1;
            }
            if (((int *)f8)[49] != ((int *)f8)[263] && f8->pad3de[0] != 0)
                f8->func_001C6B30(D_002B9120->f588[f8->f3b4]->points[f8->f3b0], dt * 3.14159274f);
            else {
                Vec4_15980 *goal = &D_002B9120->f588[f8->f3b4]->points[f8->f3b0];
                Vec4_15980 toGoal = {goal->x - f8->f3e4, goal->y - f8->f3e8, goal->z - f8->f3ec, 1.0f};
                ((WalkMotion_15EE0 *)f8)->func_00011440(toGoal);
            }
            if (f8->pad3de[0] == 0) {
                Vec4_15980 cur = *(Vec4_15980 *)&f8->f3e4;
                Vec4_15980 *goal = &D_002B9120->f588[f8->f3b4]->points[f8->f3b0];
                Vec4_15980_Dir dir(goal->x-cur.x, goal->y-cur.y, goal->z-cur.z);
                dist = func_00011170(dir);
                func_000111B0(&dir,&dir);
                if (((int *)f8)[49] == ((int *)f8)[263]) {
                    if (dt * *(float *)(f8->pad3c0 + 20) > dist) cur = D_002B9120->f588[f8->f3b4]->points[f8->f3b0];
                    else ((WalkMotion_15EE0 *)&cur)->func_00011080(func_00011140(func_00011140(dir, *(float *)(f8->pad3c0 + 20)), dt));
                } else if (((int *)f8)[49] == ((int *)f8)[262]) {
                    if (dt * *(float *)(f8->pad3c0 + 16) > dist) cur = D_002B9120->f588[f8->f3b4]->points[f8->f3b0];
                    else ((WalkMotion_15EE0 *)&cur)->func_00011080(func_00011140(func_00011140(dir, *(float *)(f8->pad3c0 + 16)), dt));
                }
                (*(WalkMotion_15EE0 **)(*(char **)((char *)f8+0x3c)+4))->func_00199600(cur);
                *(Vec4_15980 *)&f8->f3e4 = cur;
            }
        }
        f8->func_00015980();
    }
    return 1;
}
