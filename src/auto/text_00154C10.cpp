/* 4 functions from 0x00154C10 to 0x00155890, found by Ghidra. */
#include "common.h"

#include <string.h>
#include <math.h>
#include "asm_helpers.h"

extern int D_00286DD4;

void *func_001E8A44(unsigned int size);
int func_001ADCC0(char *dst, int size, const char *fmt, ...);
extern "C" char *func_001E8920(char *dst, const char *src, unsigned int n);

extern char D_002A5EA0[], D_002A60B0[], D_002A45E0[], D_002A5870[], D_00275678[];
extern char D_002A5FA8[], D_002A47F0[], D_002A48F8[], D_002A5348[];
extern char D_002758F0[], D_002758E4[], D_002758D8[], D_002758CC[];

/* the path buffers are saved and restored with a length-clamped copy; the original
   keeps the clamp's operands and result in three stack slots (len/limit/result) */
static __forceinline void CopyPathV_001554D0(char *dst, const char *src, volatile int &len, volatile int &lim, volatile int &res)
{
    int ma, mb, n;
    len = strlen(src);
    lim = 0x103;
    ma = lim;
    mb = len;
    res = ma > mb ? mb : ma;
    n = res;
    func_001E8920(dst, src, n);
    dst[n] = 0;
}

/* menu object (0x20c bytes) created through func_001CF740 */
struct S_001554D0_Obj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4(const char *s, int a, int b, int c, int d);
    S_001554D0_Obj *func_001CF740(void *a, int b, int c);
};

struct S_001554D0_Cam {
    void func_0019ABA0(int a, int b);
};

struct S_001554D0_Owner {
    char pad0[4];
    S_001554D0_Cam *f4;
};

struct S_001554D0_Scene {
    char pad0[0xb4];
    void *fB4;
};

struct S_154C10_Dbg {
    char pad0[0x1934];
    int f1934;
};

struct S_154C10_Sub158 {
    void func_001C4D50(int a);
};

struct S_154C10_Notify {
    char pad0[0x158];
    S_154C10_Sub158 *f158;
    void func_0004AB90(int a);
};

struct S_001554D0_Root {
    char pad0[4];
    S_001554D0_Scene *f4;
    char pad8[0x10];
    S_154C10_Dbg *f18;
    char pad1C[0x124 - 0x1c];
    int f124;
    char pad128[0x2a4 - 0x128];
    S_154C10_Notify *f2A4;
    char pad2A8[0x2e0 - 0x2a8];
    int *f2E0;
};

struct V4_154C10 {
    float x, y, z, w;
};



struct S_154C10_Tbl {
    char pad0[0x24];
    V4_154C10 pts[1];
};

struct S_154C10_Anim {
    int func_0001BE90(void *obj, int a, int b, int c);
};

struct S_001554D0_Global {
    char pad0[0x348];
    int f348;
    char pad34C[0x484 - 0x34c];
    S_154C10_Anim *f484;
    char pad488[0x4a8 - 0x488];
    int *f4A8;
    char pad4AC[0x14];
    int f4C0;
    char pad4C4[0x4dc - 0x4c4];
    S_154C10_Tbl *f4DC;
};

extern S_001554D0_Global *D_002B9120;
extern S_001554D0_Root *D_002A8490;

/* FPSPlayer::Update (vtable slot 12) */
struct V4c_154C10 : V4_154C10 {
    V4c_154C10() { x = y = z = 0.0f; w = 1.0f; }
};

/* point with an out-of-line constructor: arrays of it go through the vector constructor iterator */
struct V4d_154C10 : V4_154C10 {
    V4d_154C10();
    V4d_154C10 &operator=(const V4_154C10 &v) { *(V4_154C10 *)this = v; return *this; }
};

struct S_154C10_Pos {
    V4_154C10 func_00016E40(void);
    V4_154C10 *func_00016E40(V4_154C10 *out);
};

struct S_154C10_Line {
    void func_0014AC30(V4_154C10 *line, int a);
    void func_00133ED0(void);
    float func_00133F10(int a);
};

struct V4k_154C10 {
    float x, y, z, w;
    V4k_154C10(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
};

struct S_154C10_Xf {
    V4_154C10 func_00199B00(int a);
    V4_154C10 func_00197F70(float *vin);
    void func_00199600(V4_154C10 v);
    void func_00199600(V4k_154C10 v);
    int func_0019AC50(void);
};

struct S_154C10_Mid {
    char pad0[4];
    S_154C10_Xf *f4;
    char pad8[8];
    int f10;
    char pad14[0x20];
    float f34;
    void func_00166C50(const void *p);
    void func_00132D20(void);
};

struct S_154C10_Cam {
    char pad0[0x1a4];
    S_154C10_Mid *f1a4;
};

struct S_154C10_Obj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32();
    void func_0011CA60(V4_154C10 v);
};

extern "C" int func_001DC974(void);
extern "C" void func_0013E260(void *, int, const void *);
extern "C" void func_0013E1F0(void *, int, const void *, ...);
void func_00011060(void);
void __stdcall func_00011FF0(void *p, int stride, int count, void *ctor);
extern float D_002A789C, D_002A78A0, D_002A78A4, D_002A78A8;
extern float D_00275600, D_002756C8;
extern double D_0027F710;
extern char D_00286D8C[], D_00286D7C[], D_00286D68[], D_00286D58[], D_00286D50[];

struct C_00154C10 {
    char pad0[0x24];
    int f24;
    char pad28[4];
    S_154C10_Cam *f2c;
    char pad30[4];
    float f34;
    char pad38[0x10];
    float f48;
    float f4c;
    char pad50[4];
    float f54;
    float f58;
    float f5c;
    char pad60[0x18];
    S_154C10_Line *f78;
    char pad7c[8];
    V4_154C10 f84;
    V4_154C10 f94;
    V4_154C10 fa4;
    V4_154C10 fb4;
    float fc4;
    V4_154C10 fc8;
    char padd8[8];
    S_154C10_Obj *fe0;
    unsigned int fe4;
    float fe8;
    float fec;
    float ff0;
    char padf4[0x14];
    int f108;
    float f10c;
    char pad110[0x10];
    V4_154C10 f120;
    char pad130[0x574 - 0x130];
    int f574;
    int f578;
    int f57c;
    float f580;
    char pad584[4];
    int f588;
    float f58c;
    char pad590[0x6c8 - 0x590];
    int f6c8;
    char pad6cc[0x6ec - 0x6cc];
    float f6ec;
    float f6f0;
    V4_154C10 func_00016E40(void);
    V4_154C10 *func_00016E40(V4_154C10 *out);
    void func_00151F80(float dt);
    void func_001521D0(V4_154C10 *pos, V4_154C10 *out);
    void func_00152300(float dt);
    void func_001528D0(float dt);
    void func_00153350(float dt);
    void func_00153DF0(float dt);
    void func_00157A00(float dt);
    int func_00154C10(float dt);
    void CountDown();
    void UpdateLine();
    void UpdateNotify(float dt);
};

__forceinline void C_00154C10::CountDown()
{
    if (f2c->f1a4->f10 != 0 && f574 <= 0 && f578 > 0) {
        f578--;
        f574 = 10;
    }
}

__forceinline void C_00154C10::UpdateLine()
{
    if (*D_002A8490->f2E0 > 1) {
        V4_154C10 p[2];
        fc4 = 0;
        f94 = *(const V4_154C10 *)&D_002A789C;
        f84 = *(const V4_154C10 *)&D_002A789C;
        func_00011FF0(p, 0x10, 2, (void *)func_00011060);
        p[0] = func_00016E40();
        p[1] = ((S_154C10_Pos **)D_002B9120)[0x13a - f24]->func_00016E40();
        fc8 = p[0];
        f78->func_0014AC30(p, 0);
        f78->func_00133ED0();
        f78->func_00133F10(0);
        f5c = fc4;
    }
}

__forceinline void C_00154C10::UpdateNotify(float dt)
{
    if (f588 != 0) {
        f58c += dt;
        if (f58c > D_00275600) {
            D_002A8490->f2A4->func_0004AB90(f24);
            f588 = 0;
            f58c = 0;
        }
    }
}


struct C_001554D0 {
    char pad0[0x3c];
    S_001554D0_Owner *f3C;
    char pad40[0x360];
    S_001554D0_Obj *f3A0[2];
    S_001554D0_Obj *f3A8[2];
    char pad3B0[4];
    S_001554D0_Obj *f3B4;
    S_001554D0_Obj *f3B8;
    void func_001554D0(int a0);
};

struct C_001C7310 {
    void func_001C7310(void *param);
};

struct C_00155450 {
    void *vtbl;
    char pad4[0x380];
    int f384, f388, f38C, f390, f394, f398, f39C, f3A0;
    int f3A4, f3A8, f3AC, f3B0, f3B4, f3B8;
    char pad3BC[0x28];
    int f3E4;
    C_00155450 *func_00155450(void *param);
};

extern int D_002B9110, D_002B911C;
extern "C" void func_00134DE0(V4_154C10*, V4_154C10*, V4_154C10*, int, int, int, int, int, int);
__declspec(noinline) void C_00154C10::func_001521D0(V4_154C10* pos, V4_154C10* out)
{
 float h = 0;
 V4_154C10 result;
 V4_154C10 hit;
 V4_154C10 line[2];
 line[0] = *pos;
 line[0].y += f34;
 line[1] = *pos;
 hit.x = hit.y = hit.z = 0; hit.w = 1;
 result.x = result.y = result.z = 0; result.w = 1;
 line[1].y = 0;
 func_00134DE0(line, &hit, &result, 0, 0, 0, -1, 0, 1);
 h = (D_002B911C | D_002B9110) ? hit.y : h;
 if (out) *out = result;
 pos->y = h;
}


int C_00154C10::func_00154C10(float dt)
{
    if (D_002A8490->f124 != 0) {
        return 1;
    }
    if (this->f120.x == D_002A789C && this->f120.y == D_002A78A0 && this->f120.z == D_002A78A4) {
        this->f120 = this->func_00016E40();
    }
    this->func_00151F80(dt);
    this->f54 += dt;
    this->f58 += dt;
    if (this->fe4 > 0) {
        if (func_001DC974() - this->fe4 > 0x6e) {
            this->fe4 = 0;
            this->fe0->v31();
            this->fe0->v32();
            this->fe0->v4();
        } else {
            V4_154C10 offset;
            offset.x = 1.5f;
            offset.y = -2.0f;
            offset.z = 6.0f;
            offset.w = 1.0f;
            offset = this->f2c->f1a4->f4->func_00197F70(&offset.x);
            this->fe0->func_0011CA60(offset);
        }
    }
    this->func_00153350(dt);
    this->func_001528D0(dt);
    this->func_00152300(dt);
    {
    V4_154C10 pos;
    V4_154C10 normal;
    normal.x = normal.y = normal.z = 0.0f;
    normal.w = 1.0f;
    pos = this->func_00016E40();
    pos.y -= this->f34;
    {
    V4_154C10 v = pos;
    this->func_001521D0(&v, &normal);
    this->fb4 = v;
    this->f108 = 0;
    if (pos.y <= v.y) {
        pos.y = v.y + this->f34;
        this->f2c->f1a4->f4->func_00199600(pos);
        this->f2c->f1a4->func_00132D20();
        this->fec = 0;
        this->f108 = 1;
    }
    if (this->f108 != 0) {
        this->fa4 = normal;
    }
    if (D_002A8490->f18 != 0) {
        if (this->f6c8 < 0) {
            int id = D_002A8490->f18->f1934;
            D_002A8490->f18->f1934 = id + 1;
            this->f6c8 = id;
        }
        func_0013E260(D_002A8490->f18, this->f6c8, D_00286D8C);
        func_0013E1F0(D_002A8490->f18, this->f6c8, D_00286D7C, this->f108);
        func_0013E1F0(D_002A8490->f18, this->f6c8, D_00286D68, v.y);
        func_0013E1F0(D_002A8490->f18, this->f6c8, D_00286D58, pos.y - v.y);
    }
    }
    }
    this->func_00153DF0(dt);
    if (this->f108 != 0 && AsmSqrtF(this->fe8 * this->fe8 + this->fec * this->fec + this->ff0 * this->ff0) > D_0027F710) {
        this->f10c += dt;
        if (this->f10c > D_00275600) {
            this->f10c -= D_00275600;
        }
    } else {
        this->f10c = 0;
    }
    if (this->func_00016E40().y <= D_002756C8) {
        this->f2c->f1a4->f4->func_00199600(D_002B9120->f4DC->pts[this->f24]);
        this->f4c = this->f6ec;
        this->f48 = this->f6f0;
        this->f2c->f1a4->f4->func_0019AC50();
    }
    if (this->f2c->f1a4->f10 != 0 && this->f574 <= 0 && this->f578 > 0) {
        this->f578--;
        this->f574 = 10;
        D_002B9120->f484->func_0001BE90(this->f2c, 0, 1, 1);
        this->f2c->f1a4->func_00166C50(D_00286D50);
    }
    if (this->f57c != 0 && dt + this->f2c->f1a4->f34 >= this->f580) {
        this->f57c = 0;
        this->f2c->f1a4->f10 = 1;
    }
    if (*D_002A8490->f2E0 > 1) {
        this->fc4 = 0;
        this->f94 = *(const V4_154C10 *)&D_002A789C;
        this->f84 = *(const V4_154C10 *)&D_002A789C;
        V4d_154C10 p[2];
        p[0] = this->func_00016E40();
        p[1] = ((S_154C10_Pos **)D_002B9120)[0x13a - this->f24]->func_00016E40();
        this->fc8 = p[0];
        this->f78->func_0014AC30(p, 0);
        this->f78->func_00133ED0();
        this->f78->func_00133F10(0);
        this->f5c = this->fc4;
    }
    if (this->f588 != 0) {
        this->f58c += dt;
        if (this->f58c > D_00275600) {
            D_002A8490->f2A4->func_0004AB90(this->f24);
            this->f588 = 0;
            this->f58c = 0;
            if (*D_002A8490->f2E0 == 1) {
                D_002A8490->f2A4->f158->func_001C4D50(0x1f4);
            }
        }
    }
    this->f120 = this->func_00016E40();
    this->func_00157A00(dt);
}
#pragma optimize("", on)
void func_001553E0(float *out, float *in) {
    AsmVec3Normalize(out, in);
}

C_00155450 *C_00155450::func_00155450(void *param)
{
    ((C_001C7310 *)this)->func_001C7310(param);
    f384 = 0;
    f388 = 0;
    f38C = 0;
    f390 = 0;
    f394 = 0;
    f398 = 0;
    f39C = 0;
    f3A0 = 0;
    f3A8 = 0;
    f3A4 = 0;
    f3AC = 0;
    f3B0 = 0;
    f3B4 = 0;
    f3B8 = 0;
    f3E4 = 0;
    vtbl = (void *)&D_00286DD4;
    return this;
}

void C_001554D0::func_001554D0(int a0)
{
    char buf1[0x104];
    char buf2[0x104];
    char name[0x104];
    void *mem;
    int off;
    int k;

    f3C->f4->func_0019ABA0(D_002B9120->f4A8[D_002B9120->f348], 2);
    {
        int len, lim, n;
        len = strlen(D_002A5EA0);
        lim = 0x103;
        n = AsmMinI(lim, len);
        func_001E8920(buf1, D_002A5EA0, n);
        buf1[n] = 0;
    }
    {
        int n, lim, len;
        len = strlen(D_002A60B0);
        lim = 0x103;
        n = AsmMinI(lim, len);
        func_001E8920(buf2, D_002A60B0, n);
        buf2[n] = 0;
    }
    func_001ADCC0(D_002A5EA0, 0x104, D_00275678, D_002A5870, D_002A45E0);
    func_001ADCC0(D_002A60B0, 0x104, D_00275678, D_002A5870, D_002A5FA8);
    {
        int n, lim, len;
        len = strlen(buf1);
        lim = 0x103;
        n = AsmMinI(lim, len);
        func_001E8920(D_002A5EA0, buf1, n);
        D_002A5EA0[n] = 0;
    }
    {
        int n, lim, len;
        len = strlen(buf2);
        lim = 0x103;
        n = AsmMinI(lim, len);
        func_001E8920(D_002A60B0, buf2, n);
        D_002A60B0[n] = 0;
    }
    func_001ADCC0(D_002A48F8, 0x104, D_00275678, D_002A5870, D_002A47F0);
    mem = func_001E8A44(0x20c);
    this->f3B4 = mem ? ((S_001554D0_Obj *)mem)->func_001CF740(D_002A8490->f4->fB4, D_002B9120->f4C0, 1) : 0;
    this->f3B4->v4(D_002758F0, 1, 1, 0, 0);
    mem = func_001E8A44(0x20c);
    this->f3B8 = mem ? ((S_001554D0_Obj *)mem)->func_001CF740(D_002A8490->f4->fB4, D_002B9120->f4C0, 1) : 0;
    this->f3B8->v4(D_002758E4, 1, 1, 0, 0);
    k = 0;
    off = 0x3a0;
    do {
        k++;
        func_001ADCC0(name, 0x104, D_002758D8, k);
        mem = func_001E8A44(0x20c);
        *(S_001554D0_Obj **)((char *)this + off) = mem ? ((S_001554D0_Obj *)mem)->func_001CF740(D_002A8490->f4->fB4, D_002B9120->f4C0, 1) : 0;
        (*(S_001554D0_Obj **)((char *)this + off))->v4(name, 1, 1, 0, 0);
        off += 4;
    } while (off < 0x3a8);
    k = 0;
    off = 0x3a8;
    do {
        k++;
        func_001ADCC0(name, 0x104, D_002758CC, k);
        mem = func_001E8A44(0x20c);
        *(S_001554D0_Obj **)((char *)this + off) = mem ? ((S_001554D0_Obj *)mem)->func_001CF740(D_002A8490->f4->fB4, D_002B9120->f4C0, 1) : 0;
        (*(S_001554D0_Obj **)((char *)this + off))->v4(name, 1, 1, 0, 0);
        off += 4;
    } while (off < 0x3b0);
    func_001ADCC0(D_002A48F8, 0x104, D_00275678, D_002A5348, D_002A47F0);
}

