/* 1 function from 0x000448D0 to 0x00049470, found by Ghidra. */
#include "common.h"

#include <string.h>
#include <xmmintrin.h>
#include "asm_helpers.h"
static __forceinline void *Get_448D0(void **arr,int count,int i) { if(count>0 && arr && i<count) return arr[i]; return 0; }

struct V4_000448D0 {
    float x, y, z, w;
    V4_000448D0() { x = y = z = 0.0f; w = 1.0f; }
    float LengthSq() const { return z*z + y*y + x*x; }
    V4_000448D0(float a, float b, float c, float d) { x=a; y=b; z=c; w=d; }
    V4_000448D0(float a, float b, float c) { w=1.0f; x=a; y=b; z=c; }
    V4_000448D0 operator-(const V4_000448D0 &v) const {
        return V4_000448D0(x-v.x, y-v.y, z-v.z, 1.0f);
    }
    void operator+=(const V4_000448D0 &v) { x += v.x; y += v.y; z += v.z; }
    void operator*=(float s) { x *= s; y *= s; z *= s; }
};
struct Vt_000448D0 {
    virtual void v0(const char *, int);
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5();
};
struct Dev_000448D0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(int); virtual void v8();
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
    virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28();
    virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32();
};
struct Dev6_000448D0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6();
    char padB4[0xb4 - 4];
    Dev6_000448D0 *fB4;
};
struct Q1A8_000448D0 {
    void func_00108370(void);
    void func_001083E0(void);
};
struct Q4E0_000448D0 {
    char pad0[0x1a8];
    Q1A8_000448D0 *f1a8;
    void func_000A4500(int, int);
};
#define MAX_448D0(a, b) ((a) > (b) ? (a) : (b))
struct Table_448D0 { char pad0[0x38]; int f38, f3c, f40, f44; void Validate() const {} };
struct Elem_448D0 { char pad0[0x358]; int f358,f35c,f360; };
struct Cam_448D0 {
    int f0,f4;
    void func_00194E60(V4_000448D0);
    void func_00194EB0(const V4_000448D0);
    void func_00194F60(V4_000448D0);
    void func_00194F90(float);
};
struct Holder_448D0 { char pad0[0x5c]; Cam_448D0 *f5c; };
struct Object_448D0 {
    char pad0[0x28];
    void func_00198390(); void func_001983A0();
    void func_0019A8C0(V4_000448D0*,V4_000448D0*);
};
struct VBase_448D0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
};
struct Base_448D0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    Object_448D0 *f4;
};
/* the object f1a4 points at: vbptr at +0, f4 at +4, v4 in the virtual base */
struct VObj_448D0 : virtual VBase_448D0 {
    Object_448D0 *f4;
};
struct Nested_448D0 { char pad0[0x1a4]; Base_448D0 *f1a4; };
struct Sub_448D0 { char pad0[0x24]; Object_448D0 *f24; Nested_448D0 *f28; Object_448D0 *f2c; int f30; Holder_448D0 *f34; float f38; };
struct Timer_448D0 { void func_001C4D10(int,int); };
extern float D_00275AEC,D_0027653C,D_00276220,D_00276D50;
extern double D_002766C8;
extern float D_002A14E4[4];
extern char D_00276D54[];
int func_001E8AF0(void*,char*);
void func_00034820(float*,float*);
struct Q64_000448D0 {
    char pad0[0x4e0];
    Q4E0_000448D0 *f4e0;
    char pad4e4[0x5a4-0x4e4];
    Table_448D0 *f5a4;
    int f5a8;
    Elem_448D0 **f5ac;
    Table_448D0 *GetTable(int i) { return &f5a4[i]; }
    Elem_448D0 *Get(int i) volatile {
        int count = f5a8;
        if (count > 0) {
            Elem_448D0 **items = f5ac;
            if (items && i < count) return items[i];
        }
        return 0;
    }
};
struct Q2FC_000448D0 {
    void func_00095200(int);
};
struct Q2E0_000448D0 {
    char pad0[0x190];
    int f190;
    char pad194[0x2fc - 0x194];
    Q2FC_000448D0 *f2fc;
};
struct G8490_000448D0 {
    char pad0[4];
    Dev6_000448D0 *f4;
    char pad8[0x230 - 8];
    unsigned int f230;
    int f234;
    char pad238[0x2e0 - 0x238];
    Q2E0_000448D0 *f2e0;
    int f2e4;
};
struct G829C_000448D0 {
    void func_001616F0(void);
};
struct GFDB8_000448D0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(int); virtual void v8();
    char pad4[0x30 - 4];
    int f30;
};
struct G7B8_000448D0 {
    char pad0[8];
    int f8;
};
struct Node_000448D0 {
    void func_0008A060(void);
    void func_0008A910(void);
};
struct Obj54_000448D0 {
    Obj54_000448D0 *func_001D1BB0(void);
    virtual void v0(const char *, int);
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5();
};
struct C_000448D0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    char pad4[0x64 - 4];
    Q64_000448D0 *f64;
    char pad68[0x158-0x68];
    Timer_448D0 *f158;
    char pad15c[0x1d4-0x15c];
    Obj54_000448D0 *f1d4;
    char pad1d8[0x440-0x1d8];
    float f440;
    char pad444[0x47c-0x444];
    int f47c,f480;
    char pad484[0x540-0x484];
    Sub_448D0 *f540;
    char pad544[0x550-0x544];
    Node_000448D0 *f550;
    Node_000448D0 *f554;
    char pad558[0x5c8-0x558];
    int f5c8;
    Object_448D0 **f5cc;
    Object_448D0 *GetObject(int i) { if(f5c8>0) { if(f5cc) { if(i<f5c8) return f5cc[i]; } } return 0; }
    void func_000399A0(int);
    void func_00012140(void);
    int func_001D7D00(void);
    void func_001D3F50(void);
    void func_00033680(void);
    void func_00042260(void);
    void func_000321C0(void);
    void func_0003AD50(void);
    C_000448D0 *func_000448D0(void);
};
extern G8490_000448D0 *D_002A8490;
extern GFDB8_000448D0 *D_002EFDB8;
extern G7B8_000448D0 *D_002F07B8;
extern Dev_000448D0 *D_002F0670;
extern G829C_000448D0 *D_002A829C;
extern char D_00276C90[];
extern char D_002A47F0[], D_002A5348[], D_00275678[], D_002A48F8[];
void func_00012140(void);
void *func_001E8A44(unsigned int size);
void func_001E891B(void *p);
int func_001ADCC0(char *buf, int size, const char *fmt, ...);

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
/* inlined copy of Sub::func_00034A40 (camera setup), called with a3 == 0 */
static __forceinline void Camera_448D0(Sub_448D0 *o, Object_448D0 *a1, Object_448D0 *a2, Q64_000448D0 *a4, float a5, int a6, int a7, int a8, int a9)
{
    V4_000448D0 v60, v30, v70, v40, v80;
    if (a1 == 0) return;
    D_002EFDB8->v7(1);
    D_002EFDB8->v8();
    int x = a4->f5a4[a6].f38;
    int y = a4->f5a4[a6].f3c;
    int z = a4->f5a4[a6].f40;
    if (o->f24) {
        o->f24->func_00198390();
        if (o->f2c) o->f2c->func_00198390();
        o->f24 = 0;
    } else if (o->f28) {
        o->f28->f1a4->f4->func_00198390();
        ((VObj_448D0 *)o->f28->f1a4)->v4();
        o->f28 = 0;
    }
    o->f24 = a1;
    o->f24->func_001983A0();
    o->f24->func_0019A8C0(&v40, &v80);
    if (func_001E8AF0((char *)o->f24 + 0x28, D_00276D54)) v40.z -= D_00275AEC;
    if (a2) {
        o->f2c = a2;
        o->f2c->func_001983A0();
    } else {
        o->f2c = 0;
    }
    int m;
    if (a7 > a8) {
        if (a7 > a9) m = a7; else m = a9;
    } else if (a8 > a9) m = a8;
    else if (a9 > a7) m = a9;
    else m = a7;
    float t;
    if (y > z) {
        if (y > x) {
            if (m > y) goto use_m;
            t = (float)y;
        } else {
            if (m > x) t = (float)m; else t = (float)x;
        }
    } else {
        if (z > x) {
            if (m > z) goto use_m;
            t = (float)z;
        } else {
            if (m > x) { use_m: t = (float)m; } else t = (float)x;
        }
    }
    t = t * 15.0f;
    float dist = (float)(t * 1.5);
    v40.y = a5;
    v60.x = v40.x;
    v60.y = a5 + (0.4f * dist);
    v60.z = v40.z - (dist * (2.0f / 3.0f));
    v30 = v40 - v60;
    o->f38 = AsmSqrtF(v30.LengthSq());
    func_00034820(&v30.x, &v30.x);
    AsmVec3Cross(&v70.x, &v30.x, D_002A14E4);
    _ReadWriteBarrier(); _ReadWriteBarrier();
    o->f34->f5c->func_00194E60(v60);
    o->f34->f5c->f4 = 0;
    o->f34->f5c->func_00194F90(60.0f);
    o->f34->f5c->func_00194EB0(v30);
    o->f34->f5c->func_00194F60(v70);
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

C_000448D0 *C_000448D0::func_000448D0(void)
{
    D_002A8490->f234 = 1;
    ::func_00012140();
    Obj54_000448D0 *p = (Obj54_000448D0 *)func_001E8A44(0x54);
    f1d4 = p ? p->func_001D1BB0() : 0;
    f1d4->v0(D_00276C90, 0);
    f1d4->v5();
    func_001D3F50();
    if (!func_001D7D00()) return 0;
    func_00033680();
    func_00042260();
    D_002EFDB8->f30 = 1;
    D_002F07B8->f8 = 1;
    ::func_00012140();
    v33();
    if (D_002A8490->f230 & 0x20) D_002F0670->v32();
    D_002A8490->f4->fB4->v6();
    if (!D_002A8490->f2e4) D_002A8490->f2e0->f2fc->func_00095200(0x13);
    func_001ADCC0(D_002A48F8, 0x104, D_00275678, D_002A5348, D_002A47F0);
    D_002A829C->func_001616F0();
    D_002A8490->f4->v6();
    if (D_002A8490->f2e0->f190 == 3) {
        f64->f4e0->f1a8->func_00108370();
        f64->f4e0->f1a8->func_001083E0();
    }
    f64->f4e0->func_000A4500(0, 0);
    func_000321C0();
    f550->func_0008A060();
    f554->func_0008A910();
    func_0003AD50();

    int idx = f64->f5a4[f47c].f44 + f480;
    Elem_448D0 *a = f64->Get(idx);
    Elem_448D0 *b = f64->Get(idx);
    Elem_448D0 *c = f64->Get(idx);
    Object_448D0 *d = GetObject(idx);
    Camera_448D0(f540, d, 0, f64, f440, f47c, c->f360, b->f358, a->f35c);
    func_000399A0(0);
    v27();
    f158->func_001C4D10(0,1000);
    return this;
}

/* what the editor's tick reaches */
struct Profiler_44F60 { int func_00026500(const char *name, int parent); };
struct Sounds_44F60 { void func_0001B440(void *who, int sound); };
struct World_44F60 { char pad0[0x484]; Sounds_44F60 *f484; };
struct Model_44F60 {
    virtual void v0(); virtual void v1(); virtual void v2();
    char pad4[0xe8 - 4];
    Model_44F60 *fE8, *fEC;     /* a rail's two ends */
    char padF0[0x2e4 - 0xf0];
    struct Body_44F60 *f2e4;
    void func_00157810();
    void func_00197B40(V4_000448D0 *dir, V4_000448D0 *up);
    void func_00197E70(V4_000448D0 *pos);
    void func_001983A0();
    void func_00198E60();
    void func_00199600(V4_000448D0 pos);
    V4_000448D0 func_00199B00(Model_44F60 *space);     /* the position, relative to space or the world */
    void func_0019AC50();
    void func_00199650(V4_000448D0 *pos);
    V4_000448D0 func_001824E0(float x, float y, float z);
};
struct Body_44F60 { void func_001332A0(); };
struct Clip_44F60 { int f0, f4, f8, fC; };
struct Anim_44F60 {
    int f0;
    Model_44F60 *f4;
    int f8, fC;
    int f10;
    void func_00132D20();
    void func_00164820(int clip);
};
struct Rider_44F60 { char pad0[0x1a4]; Anim_44F60 *f1a4; int f1a8; Clip_44F60 *f1ac; };
/* what is being placed: 0 a start point, 3 and 5 have a second model */
struct Cursor_44F60 {
    int f0;
    struct Rope_44F60 *f4;      /* f0 == 2 */
    Model_44F60 *f8;
    Model_44F60 *fC;
    void *f10;
    int f14;
    int f18;
    static void *operator new(unsigned int size) { return func_001E8A44(size); }
    static void operator delete(void *p) { func_001E891B(p); }
    Cursor_44F60();
    Cursor_44F60 *func_00034890();
    __forceinline void GetPosition(V4_000448D0 *pos) { f8->func_00197E70(pos); }
};
typedef Cursor_44F60 Node_44F60;     /* the same thing once it is in the list */
/* what hangs between two poles: a gap with its name and score */
struct Rope_44F60 {
    virtual void v0(int free);
    char pad4[0x24 - 4];
    char f24[0x3c];
    char f60[0x78];
    char padD8[0xdc - 0xd8];
    int fDC, fE0, fE4;
    char padE8[0x118 - 0xe8];
    Rope_44F60 *func_001BB470(int a);
    void func_001BB620(void *from, void *to, void *callback, int a);
};
struct ModelList_44F60 { int count; Model_44F60 **items; int f8; Model_44F60 *func_00037820(int index); };
struct NodeList_44F60 {
    int count;
    Node_44F60 **items;
    int f8;
    int func_000377F0(int index);
    void func_001CDE90(Node_44F60 *node);
    Node_44F60 *func_00037820(int index);
    __forceinline int Count() { return count; }
    Node_44F60 *at(int index) { if (count > 0 && items && index < count) return items[index]; return 0; }
};
struct PieceList_44F60 { int count; Node_44F60 **items; int f8; Node_44F60 *func_00037820(int index); };
struct Rail_44F60 { int f0; Model_44F60 *f4; };
struct Slot_44F60 { char pad0[0x314]; char f314[0x32]; char pad346[0x358 - 0x346]; int f358, f35c, f360; char pad364[8]; int f36c; };
struct SlotList_44F60 { int count; Slot_44F60 **items; int f8; Slot_44F60 *func_00037820(int index); };
struct Table_44F60 { char name[0x34]; int f34; char pad38[0xc]; int f44; };
struct Axis_44F60 { char pad0[0x24]; float f24; };
struct Pad_44F60 { char pad0[0x95c]; int f95c; char pad960[0x9e8 - 0x960]; Axis_44F60 *f9e8, *f9ec, *f9f0, *f9f4; };
/* the pause screens */
struct Screen_44F60 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(int a); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(int a, int b);
};
struct PauseMenu_44F60 { void func_00069C40(); };
/* a button event; f8 is the pad it came from */
struct Event_44F60 { int f0, f4, f8; };
struct Pads_44F60 { char pad0[0x1a8]; Pad_44F60 *f1a8; };
/* one stick as the tick reads it; the other fields aren't used there */
struct Stick_44F60 {
    float f0[6];
    float x, y;
    float f20[2];
};
struct Sticks_44F60 {
    float f0[6];
    float lx, ly;
    float f20[8];
    float rx, ry;
    float f48[2];
};
struct Park_44F60 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6();
    char pad4[0x4c0 - 4];
    Screen_44F60 *f4c0;
    char pad4C4[0x4e0 - 0x4c4];
    Pads_44F60 *f4e0;
    char pad4E4[0x5a0 - 0x4e4];
    int f5a0;
    Table_44F60 *f5a4;
    SlotList_44F60 f5a8;
    void func_000A3B00(Rope_44F60 *rope);
    void func_000A3B60(void *rail);
};
struct Cam_44F60 {
    int f0, f4;
    void func_00194F10(V4_000448D0 *pos);
    void func_00194E60(V4_000448D0 pos);
    void func_00194EE0(V4_000448D0 pos);
};
struct CamHolder_44F60 { char pad0[0x5c]; Cam_44F60 *f5c; };
struct Panel_44F60 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6();
    void func_001A4100(int a, int b, int c);
    void func_00034A40(Model_44F60 *model, Model_44F60 *second, int a3, Park_44F60 *park, float height, int table, int depth, int width, int length);
};
struct Label_44F60 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(float dt); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(Event_44F60 *event, int b);
    char pad4[0x20 - 4];
    union {
        int f20;
        struct { unsigned char f20b, f21; };     /* f21 & 1: shown */
    };
    char **f24, **f28;
    void func_0008B670(const char *text);
    void func_0008B680(const char *text);
    void func_0008B690();
    void func_0008B6C0();
};
struct Menu_44F60 {
    void func_0008A060(); void func_0008A080(); void func_0008A0A0();
    void func_0008A910(); void func_0008A920(); void func_0008A930(); void func_0008A940(); void func_0008A950();
    void func_0008A960(); void func_0008A970(); void func_0008A980(); void func_0008A990(); void func_0008A9A0();
};
struct Input_44F60 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual int v4(int button, int kind, int flags, int pad);
};
struct Settings_44F60 { char pad0[0x2fc]; Screen_44F60 *f2fc; int f300; };
struct Game_44F60 { char pad0[8]; Input_44F60 *f8; char padC[0x2e0 - 0xc]; Settings_44F60 *f2e0; };
#define GAME_44F60 ((Game_44F60 *)D_002A8490)
/* is this button of the editing player held? */
#define BUTTON_44F60(n) GAME_44F60->f8->v4((n), 2, 0x80000000, GAME_44F60->f2e0->f300)
#define IS_MOVING_44F60() (f474 == 3 || f474 == 4 || f474 == 5 || f474 == 7)

struct C_00044F60 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(int a); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35();
    char pad4[0x44 - 4];
    CamHolder_44F60 *f44;
    char pad48[0x64 - 0x48];
    Park_44F60 *f64;
    char pad68[0x1f4 - 0x68];
    int f1f4;
    char pad1F8[0x284 - 0x1f8];
    int f284;
    unsigned char f288;
    int f28c, f290;
    V4_000448D0 f294, f2a4, f2b4;
    PauseMenu_44F60 *f2c4;
    int f2c8, f2cc;
    int f2d0, f2d4, f2d8, f2dc, f2e0;
    int pad2E4;
    int f2e8, f2ec, f2f0, f2f4, f2f8, f2fc;     /* pad buttons held: left, right, up, down */
    int f300, f304, f308, f30c;                 /* left stick */
    int f310, f314;                             /* right stick */
    float f318, f31c, f320;
    char pad324[0x356 - 0x324];
    char f356[0x32];
    char pad388[0x420 - 0x388];
    int f420, f424;                             /* number and score of the next gap */
    char pad428[0x440 - 0x428];
    float f440;
    int f444, f448;
    char pad44C[0x45c - 0x44c];
    int f45c, f460;                             /* height and depth of the grid f49c */
    char pad464[0x474 - 0x464];
    int f474, f478, f47c, f480;
    char pad484[0x48c - 0x484];
    int f48c;
    float f490, f494, f498;
    Model_44F60 **f49c;
    int f4a0;
    char pad4A4[0x4ac - 0x4a4];
    V4_000448D0 f4ac;
    char pad4BC[0x4ec - 0x4bc];
    V4_000448D0 f4ec, f4fc, f50c;
    char pad51C[0x53c - 0x51c];
    Panel_44F60 *f53c;
    Panel_44F60 *f540;
    char pad544[0x550 - 0x544];
    Menu_44F60 *f550, *f554;
    Label_44F60 *f558;
    int f55c;
    Label_44F60 *f560;
    Cursor_44F60 *f564;
    void *f568, *f56c, *f570;                   /* grid cells below what is being placed */
    Rail_44F60 *f574;
    int f578;
    Cursor_44F60 *f57c, *f580;                  /* the two ends of the new gap */
    Rope_44F60 *f584;
    char pad588[0x598 - 0x588];
    Rider_44F60 *f598, *f59c;
    NodeList_44F60 f5a0;
    char pad5AC[0x5c8 - 0x5ac];
    ModelList_44F60 f5c8;
    char pad5D4[0x5f0 - 0x5d4];
    V4_000448D0 f5f0[50];
    int f910, f914;
    float f918, f91c;
    int f920, f924;
    V4_000448D0 f928, f938;
    float f948;
    void func_00031260(float dt);
    void func_00035940();
    void func_000361F0(int a);
    Node_44F60 *func_00038A10(void *model, int *index);
    void func_000399A0(int dir);
    int func_0003A990(V4_000448D0 pos, V4_000448D0 up);
    void func_0003AD50();
    void func_0003B0A0();
    void func_0003D910(int a);
    void func_0003EB20(int dir);
    int func_00041560();
    int func_00042840();
    void func_00157A00(float dt);
    void func_00044F60(float dt);
    int func_00033320(Event_44F60 *event, int b);
    void func_000382D0(int dir);
    void *func_00038850(Model_44F60 *model, V4_000448D0 pos, int allow);
    Cursor_44F60 *func_000389C0(Model_44F60 *model);
    int func_00038A70(const char *name, Slot_44F60 **slot);
    int func_00038B10(const char *name, V4_000448D0 pos, V4_000448D0 dir, int *px, int *py, int *pz, int flag);
    int func_0003AC20(V4_000448D0 pos);
    void func_0003BB60();
    void func_0003D220();
    int func_0003D7B0(V4_000448D0 pos);
    int func_0003E410();
    int func_0003E660();
    void func_00041DC0();
    int func_00043F00(int a);
    int func_000476E0(Event_44F60 *event, int b);
    /* Find the selected piece in the editor list. */
    template <class CursorSlot>
    __forceinline void FindCurrent(CursorSlot &selected)
    {
        int count = f5a0.Count();
        for (int i = 0; i < count; i++) {
            if (f5a0.func_00037820(i) == selected) {
                f48c = i;
                break;
            }
        }
    }
    /* the same from the end of the list, for the piece as it is now */
    __forceinline void FindLast(Cursor_44F60 *piece)
    {
        for (int i = f5a0.count - 1; i >= 0; i--) {
            if (piece == f5a0.func_00037820(i)) {
                f48c = i;
                break;
            }
        }
    }
    __forceinline void FindPiece(Cursor_44F60 *piece)
    {
        int count = f5a0.Count();
        for (int i = 0; i < count; i++) {
            if (f5a0.func_00037820(i) == piece) {
                f48c = i;
                break;
            }
        }
    }
    /* is a piece or a pole being moved about? */
    __forceinline int IsPlacing() { return f474 >= 3 && (f474 <= 5 || f474 == 7); }
    /* put down the piece the hidden rider picked up; returns whether there was room */
    __forceinline int PlacePicked()
    {
        f2d8 = 0;
        int placed = func_00043F00(0);
        f2d8 = 1;
        return placed;
    }
    /* put down what is being moved; only a piece that is still being chosen checks what it stands on */
    __forceinline int Place(int picked)
    {
        if (picked) {
            f2d8 = 0;
            int placed = func_00043F00(0);
            f2d8 = 1;
            return placed;
        } else if (f474 != 7 && f474 != 5) {
            return func_00043F00(1);
        } else {
            return func_00043F00(0);
        }
    }
};
extern Profiler_44F60 *D_002A7CB8;
extern World_44F60 *D_002B9120;
extern V4_000448D0 D_002A14D4;
/* the list getter's body was in sight of the tick: the compiler knew it writes nothing */
__declspec(noinline) Slot_44F60 *SlotList_44F60::func_00037820(int index)
{
    if (count > 0 && items && index < count) return items[index];
    return 0;
}
__declspec(noinline) Node_44F60 *NodeList_44F60::func_00037820(int index)
{
    if (count > 0 && items && index < count) return items[index];
    return 0;
}
__declspec(noinline) int NodeList_44F60::func_000377F0(int index)
{
    if (count > 0 && items && index < count) {
        items[index] = items[count - 1];
        count--;
        return 1;
    }
    return 0;
}
__declspec(noinline) Node_44F60 *C_00044F60::func_00038A10(void *model, int *index)
{
    for (int i = 0; i < f5a0.count; i++) {
        Node_44F60 *node = f5a0.at(i);
        if (node->f0 == 1 && node->f10 == model) {
            if (index) *index = i;
            return node;
        }
    }
    return 0;
}
__declspec(noinline) Cursor_44F60::Cursor_44F60()
{
    f0 = -1;
    f4 = 0;
    f8 = 0;
    fC = 0;
    f10 = 0;
    f14 = 0;
    f18 = 0;
}
__declspec(noinline) Cursor_44F60 *Cursor_44F60::func_00034890()
{
    f0 = -1;
    f4 = 0;
    f8 = 0;
    fC = 0;
    f10 = 0;
    f14 = 0;
    f18 = 0;
    return this;
}
__declspec(noinline) void func_00034820(float *out, float *in) { AsmVec3Normalize(out, in); }
/* a point of the curve through a, b, c and d, between b and c */
__declspec(noinline) V4_000448D0 func_000348B0(float t, V4_000448D0 a, V4_000448D0 b, V4_000448D0 c, V4_000448D0 d)
{
    float t2 = t * t;
    float t3 = t * t2;
    float h0 = t3 + t3 - t2 * 3.0f + 1.0f;
    float h1 = t2 * 3.0f - (t3 + t3);
    float h2 = t3 - t2 * 2.0f + t;
    float h3 = t3 - t2;
    return V4_000448D0(
        b.x * h0 + c.x * h1 + (c.x - a.x) * 0.5f * h2 + (d.x - b.x) * 0.5f * h3,
        b.y * h0 + c.y * h1 + (c.y - a.y) * 0.5f * h2 + (d.y - b.y) * 0.5f * h3,
        b.z * h0 + c.z * h1 + (c.z - a.z) * 0.5f * h2 + (d.z - b.z) * 0.5f * h3);
}
char *func_001E8AF0(const char *text, const char *part);     /* strstr */
int func_00011260(int lo, int hi);
float func_00011170(V4_000448D0 *v);
float func_00011170(const V4_000448D0 &v);
V4_000448D0 func_000348B0(float t, V4_000448D0 a, V4_000448D0 b, V4_000448D0 c, V4_000448D0 d);
void func_001E891B(void *p);
__declspec(noinline) Model_44F60 *ModelList_44F60::func_00037820(int index)
{
    if (count > 0 && items && index < count) return items[index];
    return 0;
}
/* the node that placed this model */
__declspec(noinline) Cursor_44F60 *C_00044F60::func_000389C0(Model_44F60 *model)
{
    for (int i = 0; i < f5a0.count; i++) {
        Node_44F60 *node = f5a0.at(i);
        if ((node->f0 == 0 || node->f0 >= 3) && node->f8 == model)
            return node;
    }
    return 0;
}
int func_001361E0(int button, int kind, Event_44F60 *event, int flags);
/* the vector class's ==, seen here so the compiler knows it keeps no address */
__declspec(noinline) int func_000262C0(const V4_000448D0 *a, const V4_000448D0 *b)
{
    if (a->x == b->x && a->y == b->y && a->z == b->z)
        return 1;
    return 0;
}
char *func_001E8920(char *to, const char *from, unsigned int count);     /* strncpy */
void func_00037840(int a, void *b, int c, int d);
/* did this event press button n? */
static __forceinline int IsPressed_44F60(Event_44F60 *event, int button) { return func_001361E0(button, 2, event, 0x80000000); }
#define PRESSED_44F60(n) IsPressed_44F60(event, (n))

void C_00044F60::func_00044F60(float dt)
{
    if (f1f4) {
        func_00157A00(dt);
        return;
    }
    static int profile = D_002A7CB8->func_00026500("BmxEventEditor::Tick", -1);

    f540->v6();
    f64->v6();
    if (f2d0 && !f598->f1a4->f10) {
        D_002B9120->f484->func_0001B440(f598, func_00011260(0, 100));
    }
    if (f2d8 && !f59c->f1a4->f10) {
        D_002B9120->f484->func_0001B440(f59c, func_00011260(0, 100));
    }

    float t;
    if (f2d0) {
        if (f598->f1a4->f10) {
            f498 += dt;
            if (f2dc) {
                if (!f2d4) {
                    V4_000448D0 pos;
                    f564->f8->func_00197E70(&pos);
                    pos.y -= 5.0f;
                    f564->f8->func_00199600(pos);
                    if (func_00041560() != 1) {
                        f53c->func_001A4100(1, 1, 0);
                        pos.y += 5.0f;
                        f564->f8->func_00199600(pos);
                        f564->f8->func_0019AC50();
                    } else {
                        int n = func_0003A990(pos, *(V4_000448D0 *)D_002A14E4);
                        if (n > 0)
                            pos.y = n * 5.0f + f440;
                        else
                            pos.y = f440;
                        f564->f8->func_00199600(pos);
                        f564->f8->func_0019AC50();
                    }
                } else {
                    V4_000448D0 pos;
                    int index;
                    f5a0.func_000377F0(f578);
                    Node_44F60 *node = func_00038A10(f574->f4->fE8, &index);
                    node->f8->func_00198E60();
                    node->f8->func_00157810();
                    node->f8->v2();
                    func_001E891B(node);
                    f5a0.func_000377F0(index);
                    node = func_00038A10(f574->f4->fEC, &index);
                    node->f8->func_00198E60();
                    node->f8->func_00157810();
                    node->f8->v2();
                    func_001E891B(node);
                    f5a0.func_000377F0(index);
                    f64->func_000A3B60(f574->f4);
                    f574->f4->fE8->f2e4->func_001332A0();
                    f574->f4->fEC->f2e4->func_001332A0();
                    f574->f4->fE8->func_00157810();
                    f574->f4->fEC->func_00157810();
                    f574->f4->fE8->v2();
                    f574->f4->fEC->v2();
                    f574->f4->func_00157810();
                    f574->f4->v2();
                    f574->f4 = 0;
                    f564->f8->func_00197E70(&pos);
                    pos.y = f440;
                    V4_000448D0 old = pos;
                    int n = func_0003A990(pos, *(V4_000448D0 *)D_002A14E4);
                    if (n > 0)
                        pos.y = n * 5.0f + pos.y;
                    f564->f8->func_00199600(pos);
                    f564->f8->func_0019AC50();
                    f2d4 = 0;
                    float rise = pos.y - old.y;
                    f4ac.y += rise;
                    f44->f5c->func_00194E60(f4ac);
                    f44->f5c->func_00194EE0(pos);
                    f44->f5c->f4 = 1;
                    func_001E891B(f574);
                    f574 = 0;
                    f578 = -1;
                    func_000399A0(0);
                }
                f2dc = 0;
                func_000399A0(0);
            }
        }
        if (f498 > 15.0f) {
            f598->f1a4->func_00164820(f598->f1ac->f4);
            f498 = 0;
        }
    }

    if (f2d8) {
        if (f48c == -1) {
            if (f59c->f1a4->f10) {
                f498 += dt;
            }
            if (f498 > 15.0f) {
                f59c->f1a4->func_00164820(f59c->f1ac->f4);
                f498 = 0;
            }
        } else if (f2e0 && f59c->f1a4->f10) {
            if (f564 && f564->f0 == 0 && func_001E8AF0((char *)f564->f8 + 0x28, "StartPlayerBlank")) {
                Slot_44F60 *slot = f64->f5a8.func_00037820(f64->f5a4[8].f44);
                f288--;
                func_001ADCC0(slot->f314, 50, "player %d start", f288 + 1);
                if (f288 == 0) {
                    f290 = 0;
                    f294 = D_002A14D4;
                    f2a4 = D_002A14D4;
                    f2b4 = D_002A14D4;
                } else if (f48c == f28c) {
                    for (int k = f28c + 1; k < f5a0.count; k++) {
                        Node_44F60 *next = f5a0.func_00037820(k);
                        if (next->f0 == 0 && func_001E8AF0((char *)next->f8 + 0x28, "StartPlayerBlank")) {
                            f294 = next->f8->func_00199B00(0);
                            next->f8->func_00197B40(&f2a4, &f2b4);
                            f28c = k;
                            break;
                        }
                    }
                    if (f28c == f48c) {
                        for (int m = 0; m < f28c; m++) {
                            Node_44F60 *first = f5a0.func_00037820(m);
                            if (first->f0 == 0 && func_001E8AF0((char *)first->f8 + 0x28, "StartPlayerBlank")) {
                                f294 = first->f8->func_00199B00(0);
                                first->f8->func_00197B40(&f2a4, &f2b4);
                                f28c = m;
                                break;
                            }
                        }
                    }
                }
            }
            func_0003D910(1);
            if (f478 == 4) {
                f474 = 3;
                func_0003AD50();
                func_000361F0(0);
                f564 = 0;
                f59c->f1a4->f4->func_001983A0();
                Cursor_44F60 *cursor = (Cursor_44F60 *)func_001E8A44(sizeof(Cursor_44F60));
                f564 = cursor ? cursor->func_00034890() : 0;
                f564->f0 = 0;
                f564->f14 = 0;
                f564->f8 = f59c->f1a4->f4;
                func_00042840();
                f554->func_0008A920();
                f48c = -1;
                func_000399A0(0);
            } else {
                func_00035940();
                f478 = 1;
                f474 = 1;
                func_000361F0(0);
                f564 = 0;
                f550->func_0008A060();
                f554->func_0008A960();
            }
            f2e0 = 0;
        }
    }

    V4_000448D0 at;
    V4_000448D0 look;
    if (f924) {
        V4_000448D0 was;
        int i;
        AsmFloatToInt(f91c / f918, &i);
        t = f91c / f918 - i;
        int before = AsmMaxI(0, i - 1);
        int after = AsmMinI(1, i + 1);
        V4_000448D0 path[2];
        path[0] = f928;
        path[1] = f938;
        at = func_000348B0(t, path[before], path[i], path[after], path[after]);
        f564->f8->func_00197E70(&was);
        f564->f8->func_00199600(at);
        f564->f8->func_0019AC50();
        f44->f5c->func_00194EE0(at);
        if (f564->f0 == 3 || f564->f0 == 5) {
            f564->fC->func_00199600(at);
            f564->fC->func_0019AC50();
        }
        if (f2d8 && f48c != -1) {
            V4_000448D0 pos;
            f59c->f1a4->f4->func_00197E70(&pos);
            pos.x += at.x - was.x;
            pos.y += at.y - was.y;
            pos.z += at.z - was.z;
            f59c->f1a4->f4->func_00199600(pos);
            f59c->f1a4->func_00132D20();
        }
        if (f920 && f91c == f918) {
            f564->f8->func_00199600(f938);
            f564->f8->func_0019AC50();
            f44->f5c->func_00194EE0(f938);
            if (f564->f0 == 3 || f564->f0 == 5) {
                f564->fC->func_00199600(f938);
                f564->fC->func_0019AC50();
            }
            f924 = 0;
        } else if (!f920 && f91c == f918) {
            f924 = 0;
            f91c = 0;
            f914 = 0;
        }
    }

    if (f920 && f914 > 1) {
        AsmFloatToInt((f914 - 1) / f918 * f91c, &f910);
        t = (f914 - 1) / f918 * f91c - f910;
        int before = AsmMaxI(0, f910 - 1);
        int after = AsmMinI(f914 - 1, f910 + 1);
        int last = AsmMinI(f914 - 1, after + 1);
        V4_000448D0 eye;
        f44->f5c->func_00194E60(eye = func_000348B0(t, f5f0[before], f5f0[f910], f5f0[after], f5f0[last]));
        f564->f8->func_00197E70(&at);
        if (func_00011170(eye - at) < f948) {
            look = at - eye;
            look.y = 0.0f;
            func_00034820(&look.x, &look.x);
            V4_000448D0 &dir = look;
            float distance = f948;
            dir.x *= distance;
            double wide = distance;
            float scale = (float)wide;
            dir.z *= scale;
            dir.x += eye.x;
            dir.y = at.y;
            dir.z += eye.z;
            f44->f5c->func_00194EE0(look);
        }
        if (f91c == f918) {
            f920 = 0;
            f91c = 0;
            f914 = 0;
        } else {
            f91c += dt;
            if (f91c > f918)
                f91c = f918;
        }
    } else if (f920) {
        f44->f5c->func_00194E60(f4ac);
        f920 = 0;
    }

    {
        Stick_44F60 left, right;
        Pad_44F60 *pad = f64->f4e0->f1a8;
        left.x = pad->f9e8->f24;
        left.y = pad->f9ec->f24;
        right.x = pad->f9f0->f24;
        right.y = pad->f9f4->f24;
        float alx = AsmAbsF(left.x);
        float aly = AsmAbsF(left.y);
        float arx = AsmAbsF(right.x);
        float ary = AsmAbsF(right.y);
        if (alx < 0.5f) alx = 0.0f;
        if (aly < 0.5f) aly = 0.0f;
        if (arx < 0.5f) arx = 0.0f;
        if (ary < 0.5f) ary = 0.0f;

        if (!f924 && !f2dc && !f2e0 && (alx != 0.0f || aly != 0.0f || f300 || f304 || f308 || f30c)) {
            if (alx > -0.1f && alx < 0.1f) {
                if (f300) {
                    f300 = 0;
                    f318 = 0;
                    if (f320 < 0.15f && IS_MOVING_44F60()) func_0003EB20(1);
                }
                if (f304) {
                    f304 = 0;
                    f318 = 0;
                    if (f320 < 0.15f && IS_MOVING_44F60()) func_0003EB20(2);
                }
            }
            if (aly > -0.1f && aly < 0.1f) {
                if (f308) {
                    f308 = 0;
                    f318 = 0;
                    if (f320 < 0.15f && IS_MOVING_44F60()) func_0003EB20(3);
                }
                if (f30c) {
                    f30c = 0;
                    f318 = 0;
                    if (f320 < 0.15f && IS_MOVING_44F60()) func_0003EB20(4);
                }
            }
            if (alx > 0.0f || aly > 0.0f) {
                if (alx > aly) {
                    if (left.x < 0.0f) {
                        f304 = 0;
                        f308 = 0;
                        f30c = 0;
                        if (!f300) {
                            f320 = 0;
                            f300 = 1;
                        }
                    } else if (left.x > 0.0f) {
                        f300 = 0;
                        f308 = 0;
                        f30c = 0;
                        if (!f304) {
                            f320 = 0;
                            f304 = 1;
                        }
                    }
                } else {
                    if (left.y < 0.0f) {
                        f30c = 0;
                        f300 = 0;
                        f304 = 0;
                        if (!f308) {
                            f320 = 0;
                            f308 = 1;
                        }
                    } else if (left.y > 0.0f) {
                        f308 = 0;
                        f300 = 0;
                        f304 = 0;
                        if (!f30c) {
                            f320 = 0;
                            f30c = 1;
                        }
                    }
                }
            }
            f318 += dt;
            f320 += dt;
            if ((f320 <= 1.0f && f318 >= 0.15f && !f924) || (f320 > 1.0f && !f924)) {
                f318 = 0;
                if (f300) {
                    if (IS_MOVING_44F60()) func_0003EB20(1);
                } else if (f304) {
                    if (IS_MOVING_44F60()) func_0003EB20(2);
                } else if (f308) {
                    if (IS_MOVING_44F60()) func_0003EB20(3);
                } else if (f30c) {
                    if (IS_MOVING_44F60()) func_0003EB20(4);
                }
            }
        } else if (f2e8 || f2ec || f2f0 || f2f4 || f2f8 || f2fc) {
            if (!f924 && f2e8 && !BUTTON_44F60(0)) {
                f2e8 = 0;
                f318 = 0;
                f31c = 0;
                if (IS_MOVING_44F60()) {
                    if (f320 < 0.15f) func_0003EB20(1);
                } else if (f474 == 1 && f320 < 0.35f) {
                    f47c--;
                    if (f47c < 0) f47c = f64->f5a0 - 1;
                    f480 = 0;
                    func_0003AD50();
                    func_0003B0A0();
                    f53c->func_001A4100(3, 1, 0);
                } else if (f474 == 2 && f320 < 0.35f) {
                    int old = f480;
                    f480 = old - 1;
                    if (f480 < 0) f480 = f64->f5a4[f47c].f34 - 1;
                    if (old != f480) {
                        func_0003AD50();
                        func_0003B0A0();
                        f53c->func_001A4100(3, 1, 0);
                    }
                }
                f320 = 0;
            } else if (!f924 && f2ec && !BUTTON_44F60(1)) {
                f2ec = 0;
                f318 = 0;
                f31c = 0;
                if (IS_MOVING_44F60()) {
                    if (f320 < 0.15f) func_0003EB20(2);
                } else if (f474 == 1 && f320 < 0.35f) {
                    f47c++;
                    if (f47c > f64->f5a0 - 1) f47c = 0;
                    f480 = 0;
                    func_0003AD50();
                    func_0003B0A0();
                    f53c->func_001A4100(3, 1, 0);
                } else if (f474 == 2 && f320 < 0.35f) {
                    int old = f480;
                    f480 = old + 1;
                    if (f480 >= f64->f5a4[f47c].f34) f480 = 0;
                    if (old != f480) {
                        func_0003AD50();
                        func_0003B0A0();
                        f53c->func_001A4100(3, 1, 0);
                    }
                }
                f320 = 0;
            } else if (!f924 && f2f0 && !BUTTON_44F60(2)) {
                f2f0 = 0;
                f318 = 0;
                if (f320 < 0.15f && IS_MOVING_44F60()) func_0003EB20(3);
                f320 = 0;
            } else if (!f924 && f2f4 && !BUTTON_44F60(3)) {
                f2f4 = 0;
                f318 = 0;
                if (f320 < 0.15f && IS_MOVING_44F60()) func_0003EB20(4);
                f320 = 0;
            } else if (!f924 && f2f8 && !BUTTON_44F60(0x3e)) {
                f2f8 = 0;
                f318 = 0;
                if (f320 < 0.15f && IS_MOVING_44F60()) func_000399A0(1);
                f320 = 0;
            } else if (!f924 && f2fc && !BUTTON_44F60(0x3f)) {
                f2fc = 0;
                f318 = 0;
                if (f320 < 0.15f && IS_MOVING_44F60()) func_000399A0(2);
                f320 = 0;
            }
            f318 += dt;
            f31c += dt;
            f320 += dt;
            if (f31c >= 0.35f) {
                f31c = 0;
                if (f2e8 && BUTTON_44F60(0)) {
                    if (f474 == 1) {
                        f47c--;
                        if (f47c < 0) f47c = f64->f5a0 - 1;
                        f480 = 0;
                        func_0003AD50();
                        func_0003B0A0();
                        f53c->func_001A4100(3, 1, 0);
                    } else if (f474 == 2) {
                        int old = f480;
                        f480 = old - 1;
                        if (f480 < 0) f480 = f64->f5a4[f47c].f34 - 1;
                        if (old != f480) {
                            func_0003AD50();
                            func_0003B0A0();
                            f53c->func_001A4100(3, 1, 0);
                        }
                    }
                } else if (f2ec && BUTTON_44F60(1)) {
                    if (f474 == 1) {
                        f47c++;
                        if (f47c > f64->f5a0 - 1) f47c = 0;
                        f480 = 0;
                        func_0003AD50();
                        func_0003B0A0();
                        f53c->func_001A4100(3, 1, 0);
                    } else if (f474 == 2) {
                        int old = f480;
                        f480 = old + 1;
                        if (f480 >= f64->f5a4[f47c].f34) f480 = 0;
                        if (old != f480) {
                            func_0003AD50();
                            func_0003B0A0();
                            f53c->func_001A4100(3, 1, 0);
                        }
                    }
                }
            }
            if ((f320 <= 1.0f && f318 >= 0.15f && !f924 && !f920) || (f320 > 1.0f && !f924 && !f920)) {
                f318 = 0;
                if (f2e8 && BUTTON_44F60(0)) {
                    if (IS_MOVING_44F60()) func_0003EB20(1);
                } else if (f2ec && BUTTON_44F60(1)) {
                    if (IS_MOVING_44F60()) func_0003EB20(2);
                } else if (f2f0 && BUTTON_44F60(2)) {
                    if (IS_MOVING_44F60()) func_0003EB20(3);
                } else if (f2f4 && BUTTON_44F60(3)) {
                    if (IS_MOVING_44F60()) func_0003EB20(4);
                } else if (f2f8 && BUTTON_44F60(0x3e)) {
                    if (IS_MOVING_44F60()) func_000399A0(1);
                } else if (f2fc && BUTTON_44F60(0x3f)) {
                    if (IS_MOVING_44F60()) func_000399A0(2);
                }
            }
        }

        if (!f924 && !f2dc && !f2e0 && (arx != 0.0f || ary != 0.0f || f310 || f314)) {
            if (arx > -0.1f && arx < 0.1f) {
                if (f310) {
                    f310 = 0;
                    f318 = 0;
                    if (f320 < 0.15f && IS_MOVING_44F60()) func_000399A0(1);
                }
                if (f314) {
                    f314 = 0;
                    f318 = 0;
                    if (f320 < 0.15f && IS_MOVING_44F60()) func_000399A0(2);
                }
            }
            if (arx > 0.0f || ary > 0.0f) {
                if (arx > ary) {
                    if (right.x < 0.0f) {
                        if (!f314) {
                            f320 = 0;
                            f314 = 1;
                        }
                    } else if (right.x > 0.0f) {
                        if (!f310) {
                            f320 = 0;
                            f310 = 1;
                        }
                    }
                }
            }
            f318 += dt;
            f320 += dt;
            if ((f320 <= 1.0f && f318 >= 0.15f && !f924 && !f920) || (f320 > 1.0f && !f924 && !f920)) {
                f318 = 0;
                if (f310) {
                    if (IS_MOVING_44F60()) func_000399A0(1);
                } else if (f314) {
                    if (IS_MOVING_44F60()) func_000399A0(2);
                }
            }
        }
    }

    if (f284 && (f560->f21 & 1)) {
        f494 += dt;
        if (f494 >= 5.0f) {
            f560->v4();
            f494 = 0;
        }
    }
    if (f560->f21 & 1) {
        f560->v12(dt);
    }
    if (f558->f21 & 1) {
        f490 += dt;
        if (f490 >= 3.0f) {
            f558->v4();
            f558->func_0008B670("");
            f490 = 0;
        }
    }
    func_00031260(dt);
}

int C_00044F60::func_000476E0(Event_44F60 *event, int b)
{
    V4_000448D0 pos;
    if (event->f8 != GAME_44F60->f2e0->f300 || f920 || f924 || f2dc || f2e0)
        return 1;
    if (f2d8 || f2d0)
        f498 = 0;

    if (PRESSED_44F60(0x17)) {
        if (!f2c8 && !f2dc && f474 < 5) {
            func_0003D910(0);
            v18(1);
            f2c8 = 1;
            f64->f4c0->v31(1, 1);
            GAME_44F60->f2e0->f2fc->v18(1);
            f64->f4e0->f1a8->f95c = 0;
            f2c4->func_00069C40();
            return 1;
        }
        if (f2c8)
            return func_00033320(event, b);
        return 1;
    }

    if (!f284) {
        if (!f2c8) {
            if (PRESSED_44F60(0x18)) {
                if (f290 && f474 < 5 && !f2dc) {
                    func_00041DC0();
                    v35();
                }
                return 1;
            }
            if (PRESSED_44F60(0x3c)) {
                if (IsPlacing()) func_0003EB20(7);
                return 1;
            }
            if (PRESSED_44F60(0x3d)) {
                if (IsPlacing()) func_0003EB20(8);
                return 1;
            }
            if (PRESSED_44F60(0x3e)) {
                if (IsPlacing() && !f2dc && !f2e0) {
                    f2f8 = 1;
                    f320 = 0;
                    f318 = 0;
                }
                return 1;
            }
            if (PRESSED_44F60(0x3f)) {
                if (IsPlacing() && !f2dc && !f2e0) {
                    f2fc = 1;
                    f320 = 0;
                    f318 = 0;
                }
                return 1;
            }
            if (PRESSED_44F60(0x40)) {
                if (f474 >= 3 && f474 <= 4 && !f2dc) {
                    func_0003D910(0);
                    func_000361F0(1);
                    func_0003AD50();
                    f474 = 1;
                    func_00035940();
                    f550->func_0008A060();
                    f554->func_0008A910();
                }
                return 1;
            }
            if (PRESSED_44F60(7)) {
                switch (f474) {
                case 1:
                case 2: {
                    f47c = 0x12;
                    f480 = 0;
                    func_0003AD50();
                    int index = f64->f5a4[f47c].f44 + f480;
                    f540->func_00034A40(f5c8.func_00037820(index), 0, 0, f64, f440, f47c,
                                        f64->f5a8.func_00037820(index)->f360,
                                        f64->f5a8.func_00037820(index)->f358,
                                        f64->f5a8.func_00037820(index)->f35c);
                    break;
                }
                case 5:
                case 7:
                    func_0003EB20(5);
                    break;
                }
                return 1;
            }

            if (PRESSED_44F60(4)) {
                int state = f474;
                switch (state) {
                case 1:
                case 2:
                    if (f288 == 8 && func_001E8AF0(f64->f5a4[f47c].name, "start")) {
                        f53c->func_001A4100(1, 1, 0);
                        f558->func_0008B670("only eight start positions may be placed!");
                        f490 = 0;
                        f558->v6();
                        break;
                    }
                    func_000361F0(0);
                    f474 = f478 = 3;
                    if (f47c == 0x12) {
                        V4_000448D0 target;
                        int ix, iy, iz;
                        f44->f5c->func_00194F10(&target);
                        AsmFloatToIntRound(target.x, &ix);
                        AsmFloatToIntRound(target.y, &iy);
                        AsmFloatToIntRound(target.z, &iz);
                        target.x = (float)ix;
                        target.y = (float)iy;
                        target.z = (float)iz;
                        if (target.y != f440)
                            target.y = f440;
                        if (func_000262C0(&target, &D_002A14D4)) {
                            target.x = (float)f444;
                            target.y = f440;
                            target.z = (float)f448;
                        } else if (f4a0) {
                            f4a0 = 0;
                            target.x -= 5.0f;
                            target.z -= 5.0f;
                        }
                        if (!f480) {
                            f2d0 = 1;
                            f598->f1a4->f4->func_001983A0();
                            f564 = new Cursor_44F60;
                            f564->f0 = 0;
                            f564->f14 = 0;
                            f564->f8 = f598->f1a4->f4;
                        } else {
                            f2d8 = 1;
                            f59c->f1a4->f4->func_001983A0();
                            f564 = new Cursor_44F60;
                            f564->f0 = 0;
                            f564->f14 = 0;
                            f564->f8 = f59c->f1a4->f4;
                        }
                        int n = func_0003A990(target, *(V4_000448D0 *)D_002A14E4);
                        if (f2d0) {
                            int m = func_0003AC20(target);
                            if (n >= 0) {
                                float top = n * 5.0f;
                                float ground = (float)m;
                                if (top > ground)
                                    target.y = top + f440;
                                else
                                    target.y = ground + f440;
                            } else if (m >= 0) {
                                if (m > n)
                                    target.y = m + f440;
                                else
                                    target.y = n * 5.0f + f440;
                            } else {
                                target.y = f440;
                            }
                        } else if (n > 0) {
                            target.y = n * 5.0f + target.y;
                        }
                        f564->f8->func_00199650(&target);
                        func_000399A0(0);
                        if (f2d8)
                            f554->func_0008A930();
                        else if (f2d0)
                            f554->func_0008A940();
                    } else if (func_00042840()) {
                        if (f564->f0 == 0 || f564->f0 >= 3)
                            f554->func_0008A920();
                        f550->func_0008A0A0();
                        f53c->func_001A4100(2, 1, 0);
                    } else {
                        f474 = f478 = state;
                        func_000361F0(1);
                    }
                    break;
                case 3:
                case 4:
                case 5:
                case 7:
                    if (f48c == -1) {
                        if (!f2d0 && !f2d8) {
                            func_00043F00(0);
                        } else if (f2d0 && !f2dc) {
                            if (!f2d4) {
                                f564->GetPosition(&pos);
                                if (pos.y > f440) {
                                    int px, py, pz;
                                    pos.y -= 5.0f;
                                    if (func_00038B10((char *)f564->f8 + 0x28, pos, *(V4_000448D0 *)D_002A14E4, &px, &py, &pz, 1)) {
                                        Model_44F60 *below = f49c[(f45c * px + py) * f460 + pz];
                                        if (below) {
                                            Cursor_44F60 *old = f564;
                                            f564 = func_000389C0(below);
                                            if (func_0003E410()) {
                                                f558->func_0008B670("can not delete a piece supporting other pieces!");
                                                f490 = 0;
                                                f558->v6();
                                                f564 = old;
                                                f53c->func_001A4100(1, 1, 0);
                                            } else {
                                                f564 = old;
                                                f598->f1a4->func_00164820(f598->f1ac->f0);
                                                f2dc = 1;
                                            }
                                        } else {
                                            f53c->func_001A4100(1, 1, 0);
                                        }
                                    }
                                }
                            } else {
                                f598->f1a4->func_00164820(f598->f1ac->f0);
                                f2dc = 1;
                            }
                        } else if (f2d8) {
                            /* both halves are the same: the choice only decides the registers */
                            Cursor_44F60 *old = f2d0 ? f564 : f564;
                            f564->GetPosition(&pos);
                            if (pos.y <= f440) {
                                f53c->func_001A4100(1, 1, 0);
                                break;
                            }
                            pos.y -= 5.0f;
                            if (func_0003D7B0(pos)) {
                                if (!func_0003E660()) {
                                    f564 = old;
                                    f568 = 0;
                                    f56c = 0;
                                    f570 = 0;
                                    f53c->func_001A4100(1, 1, 0);
                                    f558->func_0008B670("you can not select that piece!");
                                    f490 = 0;
                                    f558->v6();
                                } else {
                                    FindLast(f564);
                                    f59c->f1a4->func_00164820(f59c->f1ac->f0);
                                    delete old;
                                    f564->GetPosition(&f4ec);
                                    f564->f8->func_00197B40(&f4fc, &f50c);
                                    f568 = func_00038850(f564->f8, f4ec, 0);
                                    f564->f8->func_001824E0(0, 0, 2.0f);
                                    if (f564->f0 >= 3) {
                                        if (f564->f0 == 3 || f564->f0 == 5) {
                                            f564->fC->func_001983A0();
                                            f56c = func_00038850(f564->fC, f4ec, 0);
                                            f564->fC->func_001824E0(0, 0, 2.0f);
                                        }
                                        if (f564->f0 == 4 || f564->f0 == 5)
                                            f570 = func_00038850(0, f4ec, 1);
                                    }
                                    f474 = f478 = 4;
                                    f554->func_0008A950();
                                    Slot_44F60 *slot;
                                    func_00038A70((char *)f564->f8 + 0x28, &slot);
                                    if (slot && slot->f36c)
                                        f4a0 = 1;
                                    else
                                        f4a0 = 0;
                                    func_000399A0(0);
                                    f53c->func_001A4100(2, 1, 0);
                                }
                            } else {
                                f53c->func_001A4100(1, 1, 0);
                                pos.y += 5.0f;
                                f564->f8->func_00199600(pos);
                                f564->f8->func_0019AC50();
                            }
                        }
                    } else {
                        int picked = f2d8;
                        int placed;
                        if (picked)
                            f2d8 = 0;
                        if (!picked && !f2d8) {
                            if (f474 != 7 && f474 != 5)
                                placed = func_00043F00(1);
                            else
                                placed = func_00043F00(0);
                        } else {
                            placed = func_00043F00(0);
                            f2d8 = 1;
                        }
                        if (placed) {
                            if (f2d8) {
                                f564 = new Cursor_44F60;
                                f564->f0 = 0;
                                f564->f14 = 0;
                                f564->f8 = f59c->f1a4->f4;
                                f59c->f1a4->func_00164820(f59c->f1ac->f8);
                                f59c->f1a4->func_00132D20();
                                func_000399A0(0);
                                f474 = 3;
                                f554->func_0008A930();
                            }
                            f48c = -1;
                        } else if (!f2d8) {
                            f558->func_0008B670("can not place, piece below supports other pieces!");
                            f490 = 0;
                            f558->v6();
                        }
                    }
                    break;
                case 6:
                    f53c->func_001A4100(2, 1, 0);
                    func_0003D220();
                    break;
                case 8: {
                    f53c->func_001A4100(2, 1, 0);
                    Rope_44F60 *rope = (Rope_44F60 *)func_001E8A44(sizeof(Rope_44F60));
                    f584 = rope ? rope->func_001BB470(1) : 0;
                    f584->func_001BB620(f57c->f10, f580->f10, func_00037840, 0);
                    f584->fE4 = 0;
                    char start[12];
                    int length = strlen(*f560->f28);
                    int limit = 9;
                    length = AsmMinI(limit, length);
                    func_001E8920(start, *f560->f28, length);
                    start[length] = 0;
                    if (start[0] != ' ')
                        func_001ADCC0(f584->f24, 0x3c, "%s%s", *f560->f24, start);
                    else
                        func_001ADCC0(f584->f24, 0x3c, "%s", *f560->f24);
                    func_001ADCC0(f584->f60, 0x78, "Gap%d", f420);
                    f420++;
                    f424 = f584->fDC = 500;
                    f554->func_0008A9A0();
                    f560->func_0008B6C0();
                    f560->func_0008B680("500");
                    f474 = 9;
                    break;
                }
                case 9: {
                    f53c->func_001A4100(2, 1, 0);
                    f584->fDC = f424;
                    f64->func_000A3B00(f584);
                    Node_44F60 *node = new Node_44F60;
                    node->f10 = 0;
                    node->f8 = 0;
                    node->f4 = f584;
                    node->f14 = 0;
                    node->fC = 0;
                    node->f0 = 2;
                    f5a0.func_001CDE90(node);
                    f57c = 0;
                    f580 = 0;
                    f584 = 0;
                    f564 = 0;
                    f568 = 0;
                    f560->v4();
                    func_00035940();
                    f474 = 1;
                    func_000361F0(0);
                    f550->func_0008A060();
                    func_0003AD50();
                    f554->func_0008A910();
                    break;
                }
                }
                return 1;
            }

            if (PRESSED_44F60(5)) {
                switch (f474) {
                case 3:
                case 4:
                    if (!f2dc) {
                        func_0003D910(0);
                        f474 = 2;
                        func_0003AD50();
                        func_000361F0(0);
                        func_00035940();
                        f550->func_0008A080();
                        f554->func_0008A910();
                    }
                    break;
                case 5:
                    if (f48c == -1)
                        func_0003D910(0);
                    else
                        func_0003D910(1);
                    func_00035940();
                    f474 = 1;
                    func_000361F0(0);
                    f550->func_0008A060();
                    f554->func_0008A910();
                    break;
                case 6: {
                    func_000382D0(0);
                    FindPiece(f564);
                    f554->func_0008A970();
                    f474 = 5;
                    break;
                }
                case 7:
                    if (f48c == -1)
                        func_0003D910(0);
                    else
                        func_0003D910(1);
                    f554->func_0008A980();
                    f564 = f57c;
                    FindCurrent(f564);
                    f474 = 6;
                    break;
                case 8:
                    f560->v4();
                    f554->func_0008A970();
                    f564 = f580;
                    FindCurrent(f564);
                    f474 = 7;
                    break;
                case 9:
                    f560->func_0008B690();
                    f554->func_0008A990();
                    if (f584)
                        f584->v0(1);
                    f420--;
                    f474 = 8;
                    break;
                }
                return 1;
            }

            if (PRESSED_44F60(6)) {
                if (f474 == 4) {
                    f59c->f1a4->func_00164820(f59c->f1ac->fC);
                    f2e0 = 1;
                } else if (f474 == 3 && !f2d0 && !f2d8 && !func_00043F00(1)) {
                    f558->func_0008B670("can not place, piece below supports other pieces!");
                    f490 = 0;
                    f558->v6();
                }
                return 1;
            }

            if (PRESSED_44F60(0)) {
                switch (f474) {
                case 1:
                    f2e8 = 1;
                    f320 = 0;
                    f31c = 0;
                    break;
                case 2:
                    f2e8 = 1;
                    f320 = 0;
                    f31c = 0;
                    break;
                case 3:
                case 4:
                case 5:
                case 7:
                    if (!f2dc && !f2e0) {
                        f2e8 = 1;
                        f320 = 0;
                        f318 = 0;
                    }
                    break;
                case 6:
                    func_000382D0(1);
                    break;
                case 8:
                    f560->v23(event, b);
                    break;
                }
                return 1;
            }
            if (PRESSED_44F60(1)) {
                switch (f474) {
                case 1:
                    f2ec = 1;
                    f320 = 0;
                    f31c = 0;
                    break;
                case 2:
                    f2ec = 1;
                    f320 = 0;
                    f31c = 0;
                    break;
                case 3:
                case 4:
                case 5:
                case 7:
                    if (!f2dc && !f2e0) {
                        f2ec = 1;
                        f320 = 0;
                        f318 = 0;
                    }
                    break;
                case 6:
                    func_000382D0(2);
                    break;
                case 8:
                    f560->v23(event, b);
                    break;
                }
                return 1;
            }
            if (PRESSED_44F60(2)) {
                switch (f474) {
                case 1:
                    f474 = 2;
                    f550->func_0008A080();
                    f53c->func_001A4100(3, 1, 0);
                    break;
                case 2:
                    f474 = 1;
                    f550->func_0008A060();
                    f53c->func_001A4100(3, 1, 0);
                    break;
                case 3:
                case 4:
                case 5:
                case 7:
                    if (!f2dc && !f2e0) {
                        f2f0 = 1;
                        f320 = 0;
                        f318 = 0;
                    }
                    break;
                case 6:
                    func_000382D0(3);
                    break;
                case 8:
                    f560->v23(event, b);
                    break;
                case 9:
                    f53c->func_001A4100(3, 1, 0);
                    f424 += 500;
                    if (f424 > 5000)
                        f424 = 500;
                    func_001ADCC0(f356, 0x32, "%d", f424);
                    f560->func_0008B680(f356);
                    break;
                }
                return 1;
            }
            if (PRESSED_44F60(3)) {
                switch (f474) {
                case 1:
                    f474 = 2;
                    f550->func_0008A080();
                    f53c->func_001A4100(3, 1, 0);
                    break;
                case 2:
                    f474 = 1;
                    f550->func_0008A060();
                    f53c->func_001A4100(3, 1, 0);
                    break;
                case 3:
                case 4:
                case 5:
                case 7:
                    if (!f2dc && !f2e0) {
                        f2f4 = 1;
                        f320 = 0;
                        f318 = 0;
                    }
                    break;
                case 6:
                    func_000382D0(4);
                    break;
                case 8:
                    f560->v23(event, b);
                    break;
                case 9:
                    f53c->func_001A4100(3, 1, 0);
                    f424 -= 500;
                    if (f424 <= 0)
                        f424 = 5000;
                    func_001ADCC0(f356, 0x32, "%d", f424);
                    f560->func_0008B680(f356);
                    break;
                }
                return 1;
            }
        }
    } else if (!f2c8) {
        if (PRESSED_44F60(0x18)) {
            if (f290) {
                func_0003BB60();
                v34();
            }
            return 1;
        }
        return func_00033320(event, b);
    }
    return func_00033320(event, b);
}
