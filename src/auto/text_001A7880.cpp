/* 5 functions from 0x001A7880 to 0x001A8720, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>

extern int D_0028BF14;
extern float D_002AA140;
extern float D_002AA144;
extern float D_002AA148;
extern float D_002AA14C;
struct V4_001A7FE0 { float x,y,z,w; __forceinline V4_001A7FE0() { z=0; y=0; x=0; w=1; }
    __forceinline V4_001A7FE0(int) {}
    __forceinline V4_001A7FE0(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }

    __forceinline void Clear() { x=y=z=0; w=1; }
    __forceinline V4_001A7FE0 operator*(float s) const { return V4_001A7FE0(s*x, s*y, s*z, 1.0f); }
    __forceinline V4_001A7FE0 operator-(const V4_001A7FE0 &b) const { return V4_001A7FE0(x-b.x, y-b.y, z-b.z, 1.0f); }
    __forceinline V4_001A7FE0 operator+(const V4_001A7FE0 &b) const { return V4_001A7FE0(b.x+x, b.y+y, b.z+z, 1.0f); } };
struct Body_001A7FE0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(Body_001A7FE0 *);
    virtual void v37();
    virtual void v38(Body_001A7FE0 *);
    virtual int v39(Body_001A7FE0 *);
    char pad4[0x228];
    char *f22c;
};
struct Contact_001A7FE0 {
    char pad0[0x60];
    char *f60;
    Body_001A7FE0 *f64;
    unsigned f68;
};
struct Model_001A7FE0 {
    char pad0[0x154];
    Contact_001A7FE0 *f154;
    void func_001A95B0(V4_001A7FE0, V4_001A7FE0, V4_001A7FE0, V4_001A7FE0, unsigned, Body_001A7FE0 *, int, int);
};
struct Shape_001A7FE0 {
    int f0, f4;
    char pad8[0xc];
    V4_001A7FE0 f14;
    V4_001A7FE0 f24[1];
};
struct Mesh_001A7FE0 {
    char pad0[0x70];
    V4_001A7FE0 *f70, *f74, *f78;
    int f7c, f80, f84;
    int *f88;
};
struct State_001A7FE0 {
    char pad0[0x50];
    int f50;
    void *f54;
    char pad58[8];
    Model_001A7FE0 *f60;
    Body_001A7FE0 *f64;
    char pad68[0x44];
    int *fac;
    char padb0[0xc];
    float *fbc;
    V4_001A7FE0 *fc0, *fc4;
    char padc8[0x2c];
    int ff4;
    char padf8[8];
    float f100;
    char pad104[0xc];
    int f110;
};
extern unsigned D_002BA154, D_002BA15C, D_002BA160;
void func_0011F540(V4_001A7FE0 *, V4_001A7FE0, float *);
char *func_001E9260(const char *, int);
extern "C" unsigned int __cdecl strlen(const char *);
void func_001A7FE0(State_001A7FE0 *, Contact_001A7FE0 *);
static __forceinline void AddShapeContacts_001A7FE0(Model_001A7FE0 *model, Body_001A7FE0 *body, Shape_001A7FE0 *shape, State_001A7FE0 *state, unsigned flags, Body_001A7FE0 *other, int frame)
{
    V4_001A7FE0 a, b;
    func_0011F540(&a, shape->f14, (float *)(body->f22c + 0xf0));
    for (int i = 0; i < shape->f4; ++i) {
        V4_001A7FE0 t = shape->f14 - shape->f24[i] * state->f100;
        func_0011F540(&b, t, (float *)(body->f22c + 0xf0));
        model->func_001A95B0(a, b, shape->f24[i], shape->f24[i + 3], flags, other, state->f110, frame);
    }
}
static __forceinline void AddRayContacts_001A7FE0(Model_001A7FE0 *model, Body_001A7FE0 *body, Mesh_001A7FE0 *mesh, State_001A7FE0 *state, unsigned flags, Body_001A7FE0 *other, int frame)
{
    int count = mesh->f7c;
    V4_001A7FE0 a, b;
    for (int i = 0; i < count; ++i, count = mesh->f7c) {
        if (!mesh->f88[i]) continue;
        V4_001A7FE0 t = state->fc0[i] + state->fc4[i] * state->fbc[i];
        func_0011F540(&b, t, (float *)(body->f22c + 0xf0));
        func_0011F540(&a, state->fc0[i], (float *)(body->f22c + 0xf0));
        model->func_001A95B0(a, b, mesh->f74[i], mesh->f78[i], flags, other, state->fac[i], frame);
    }
}

struct Obj_001A7880;
struct Dev_001A7880 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(Obj_001A7880 *, int, int, int);
    char pad4[0x2a4 - 4];
    void *f2a4;
    char pad2a8[4];
    struct GameObject_001A7900 *f2ac;
    char pad2b0[8];
    char f2b8[0x28];
    struct Game_001A7900 *f2e0;
    void func_00059E10(int a, int b);
    void func_00059AC0();
    void func_00059CC0();
    void func_00059F50();
};
struct Records_001A7900 {
    int func_0005C360();
    void func_0005C370();
    int func_0005C380();
};
struct Game_001A7900 {
    int f0;
    int f4;
    char pad8[0x190 - 8];
    int f190;
    char pad194[0x2c0 - 0x194];
    Records_001A7900 *f2c0;
    char pad2c4[0x324 - 0x2c4];
    int f324;
};
struct GameObject_001A7900 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    void func_00157810();
};
struct SplashScreenManager_001A7880;
/* the screens the manager shows, one at a time */
struct Screen_001A5E40 : GameObject_001A7900 {
    Screen_001A5E40 *func_001A5E40(int a);
    void func_001A5E70(SplashScreenManager_001A7880 *manager);
};
struct Screen_001A5D50 : GameObject_001A7900 {
    Screen_001A5D50 *func_001A5D50(int a);
    void func_001A5D80(SplashScreenManager_001A7880 *manager);
};
struct Screen_001A5BF0 : GameObject_001A7900 {
    Screen_001A5BF0 *func_001A5BF0(int a);
    void func_001A7320(SplashScreenManager_001A7880 *manager);
};
struct Screen_001A5F10 : GameObject_001A7900 {
    Screen_001A5F10 *func_001A5F10(int a);
    void func_001A5F40(SplashScreenManager_001A7880 *manager, int id);
};
struct Screen_001A61C0 : GameObject_001A7900 {
    Screen_001A61C0 *func_001A61C0(int a);
    void func_001A6330(SplashScreenManager_001A7880 *manager);
};
struct Display_001A7900 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(int a);
    virtual void v8();
    virtual void v9();
};
extern Display_001A7900 *D_002EFDB8;
extern Dev_001A7880 *D_002A8490;
void *func_001E8A44(int size);
struct Obj_001A7880 {
    Obj_001A7880 *func_0013E4F0(int a);
    void func_0012B410(unsigned a, int b, int c);
};
struct SplashScreenManager_001A7880 {
    char pad0[0x24];
    int f24;
    int f28;
    char pad2c[0xac - 0x2c];
    GameObject_001A7900 *fac;
    GameObject_001A7900 *fb0;
    GameObject_001A7900 *fb4;
    int fb8;
    char fbc[0x1c0 - 0xbc];
    Obj_001A7880 *f1C0;
    char pad1c4[0x1dc - 0x1c4];
    int f1dc;
    void func_00157810();
    void func_00157A00(float dt);
    void func_001A7900(float dt);
    void func_001577A0(void *p, int a);
    void func_001A59F0();
    void func_001A7140();
    void func_001D3F50();
    void func_001A7880();
};

struct C_00157600 {
    void func_00157600(int param);
};

struct C_001334E0 {
    char pad0[0x74];
    int unk74;
    void func_001334E0(int a0);
};

struct C_001A86D0_Body {
    void *vtbl;
    char pad4[0x20];
    void *f24;
    char pad28[0x38];
    void *f60;
    void *f64;
    void *f68;
    char pad6C[0x10];
    void *f7C;
    char pad80[0x1C];
    void *f9C;
};

struct SpringCollisionDetectionModel {
    void *vtbl;
    char pad4[0x20];
    void *f24;
    int f28;
    int f2C;
    char pad30[0x4];
    float f34;
    float f38;
    float f3C;
    float f40;
    float f44;
    float f48;
    float f4C;
    float f50;
    void *f54;
    int f58;
    int f5C;
    int f60;
    void *f64;
    int f68;
    SpringCollisionDetectionModel *func_001A8630(int param_1);
    void func_001A86D0(int param_1);
};
struct C_001A7FC0 {
    undefined4 func_001A7FC0(byte param_1);
};


void SplashScreenManager_001A7880::func_001A7880()
{
    Obj_001A7880 *o = (Obj_001A7880 *)func_001E8A44(0x2d0);
    Obj_001A7880 *p = o ? o->func_0013E4F0(1) : 0;
    f1C0 = p;
    p->func_0012B410(0x3f9f49f5, 0x280, 0x1c0);
    D_002A8490->v15(f1C0, 0, 0, 0);
    func_001577A0(f1C0, -1);
    func_001A59F0();
    func_001A7140();
    func_001D3F50();
}

void SplashScreenManager_001A7880::func_001A7900(float dt)
{
    void *mem;

    if (f24 != 0) {
        f28 = f24;
        f24 = 0;
        D_002EFDB8->v7(1);
        D_002EFDB8->v8();
        if (fac != 0) {
            D_002EFDB8->v9();
            fac->func_00157810();
            fac->v2();
            fac = 0;
        }
        switch (f28) {
        case 1:
            if (fb4 != 0) {
                fb4->v5();
            }
            if (fb8 != 0) {
                mem = func_001E8A44(0x30);
                fac = mem ? ((Screen_001A5E40 *)mem)->func_001A5E40(1) : 0;
                ((Screen_001A5E40 *)fac)->func_001A5E70(this);
                func_001577A0(fac, -1);
            } else {
                if (f1dc != 0) {
                    mem = func_001E8A44(0x30);
                    fac = mem ? ((Screen_001A5D50 *)mem)->func_001A5D50(1) : 0;
                    ((Screen_001A5D50 *)fac)->func_001A5D80(this);
                    func_001577A0(fac, -1);
                }
                f1dc = 1;
            }
            if (D_002A8490->f2e0->f324 == 1) {
                D_002A8490->func_00059E10(3, 2);
                func_00157810();
            } else if (D_002A8490->f2e0->f4 == 0xb) {
                D_002A8490->func_00059E10(2, 8);
                func_00157810();
            } else if (fb8 != 0) {
                D_002A8490->func_00059E10(2, 0x1e);
                fb8 = 0;
                func_00157810();
            } else {
                if (D_002A8490->f2e0->f2c0->func_0005C360() == 0 && D_002A8490->f2e0->f2c0->func_0005C380() == 1 && D_002A8490->f2e0->f4 == 10) {
                    f1dc = 1;
                    D_002A8490->func_00059E10(2, 0x1e);
                } else {
                    f1dc = 1;
                    D_002A8490->func_00059E10(2, 1);
                }
                func_00157810();
            }
            break;
        case 2:
            if (D_002A8490->f2ac != 0) {
                D_002A8490->func_00059F50();
            }
            if (D_002A8490->f2a4 != 0) {
                D_002A8490->func_00059CC0();
            }
            D_002A8490->v15(f1C0, 0, 0, 0);
            mem = func_001E8A44(0x54);
            fac = mem ? ((Screen_001A5BF0 *)mem)->func_001A5BF0(1) : 0;
            ((Screen_001A5BF0 *)fac)->func_001A7320(this);
            func_001577A0(fac, -1);
            break;
        case 3:
            f1dc = 0;
            D_002A8490->func_00059AC0();
            func_00157810();
            break;
        case 4:
            if (D_002A8490->f2ac != 0) {
                D_002A8490->f2ac->func_00157810();
            }
            mem = func_001E8A44(0x30);
            fb0 = mem ? ((Screen_001A5D50 *)mem)->func_001A5D50(1) : 0;
            ((Screen_001A5D50 *)fb0)->func_001A5D80(this);
            func_001577A0(fb0, -1);
            break;
        case 5:
            if (D_002A8490->f2ac != 0) {
                D_002A8490->f2ac->func_00157810();
            }
            mem = func_001E8A44(0x54);
            fb0 = mem ? ((Screen_001A5BF0 *)mem)->func_001A5BF0(1) : 0;
            ((Screen_001A5BF0 *)fb0)->func_001A7320(this);
            func_001577A0(fb0, -1);
            break;
        case 10:
            mem = func_001E8A44(0x30);
            fac = mem ? ((Screen_001A5E40 *)mem)->func_001A5E40(1) : 0;
            ((Screen_001A5E40 *)fac)->func_001A5E70(this);
            func_001577A0(fac, -1);
            break;
        case 6:
            strcpy(fbc, "D:\\tracks\\ui\\Rainbow.bik");
            mem = func_001E8A44(0x30);
            fac = mem ? ((Screen_001A5F10 *)mem)->func_001A5F10(1) : 0;
            ((Screen_001A5F10 *)fac)->func_001A5F40(this, 6);
            func_001577A0(fac, -1);
            break;
        case 9:
            strcpy(fbc, "D:\\tracks\\ui\\Activis.bik");
            mem = func_001E8A44(0x30);
            fac = mem ? ((Screen_001A5F10 *)mem)->func_001A5F10(1) : 0;
            ((Screen_001A5F10 *)fac)->func_001A5F40(this, 9);
            func_001577A0(fac, -1);
            break;
        case 13:
            if (D_002A8490->f2a4 != 0) {
                D_002A8490->func_00059CC0();
            }
            D_002A8490->v15(f1C0, 0, 0, 0);
            f1dc = 1;
            strcpy(fbc, "D:\\tracks\\ui\\Credits.bik");
            D_002A8490->f2e0->f2c0->func_0005C370();
            mem = func_001E8A44(0x30);
            fac = mem ? ((Screen_001A5F10 *)mem)->func_001A5F10(1) : 0;
            ((Screen_001A5F10 *)fac)->func_001A5F40(this, 13);
            func_001577A0(fac, -1);
            break;
        case 11:
            if (D_002A8490->f2a4 != 0) {
                D_002A8490->func_00059CC0();
            }
            D_002A8490->v15(f1C0, 0, 0, 0);
            switch (D_002A8490->f2e0->f190) {
            case 0:
                strcpy(fbc, "D:\\tracks\\ui\\matfin.bik");
                break;
            case 2:
                strcpy(fbc, "D:\\tracks\\ui\\joefin.bik");
                break;
            case 4:
                strcpy(fbc, "D:\\tracks\\ui\\ricfin.bik");
                break;
            case 5:
                strcpy(fbc, "D:\\tracks\\ui\\mikfin.bik");
                break;
            case 7:
                strcpy(fbc, "D:\\tracks\\ui\\simfin.bik");
                break;
            case 10:
                strcpy(fbc, "D:\\tracks\\ui\\corfin.bik");
                break;
            case 9:
                strcpy(fbc, "D:\\tracks\\ui\\kevfin.bik");
                break;
            case 14:
                strcpy(fbc, "D:\\tracks\\ui\\natfin.bik");
                break;
            case 11:
                strcpy(fbc, "D:\\tracks\\ui\\rubfin.bik");
                break;
            case 13:
                strcpy(fbc, "D:\\tracks\\ui\\setfin.bik");
                break;
            }
            mem = func_001E8A44(0x30);
            fac = mem ? ((Screen_001A5F10 *)mem)->func_001A5F10(1) : 0;
            ((Screen_001A5F10 *)fac)->func_001A5F40(this, 11);
            func_001577A0(fac, -1);
            break;
        case 12:
            mem = func_001E8A44(0x54);
            fac = mem ? ((Screen_001A5BF0 *)mem)->func_001A5BF0(1) : 0;
            ((Screen_001A5BF0 *)fac)->func_001A7320(this);
            func_001577A0(fac, -1);
            D_002A8490->f2e0->f4 = 10;
            D_002A8490->f2e0->f0 = 1;
            strcpy(D_002A8490->f2b8, "hawaii");
            if (D_002A8490->f2ac != 0) {
                D_002A8490->func_00059F50();
            }
            if (D_002A8490->f2a4 != 0) {
                D_002A8490->func_00059CC0();
            }
            break;
        case 8:
            mem = func_001E8A44(0x9c);
            fac = mem ? ((Screen_001A61C0 *)mem)->func_001A61C0(1) : 0;
            ((Screen_001A61C0 *)fac)->func_001A6330(this);
            func_001577A0(fac, -1);
            break;
        }
    }
    func_00157A00(dt);
}

undefined4 C_001A7FC0::func_001A7FC0(byte param_1)
{
  int func_001A7260(...);
  int func_001E891B(...);
  undefined4 in_ECX = (undefined4)this;
  
  func_001A7260();
  if ((param_1 & 1) != 0) {
    func_001E891B(in_ECX);
  }
  return in_ECX;
}

void func_001A7FE0(State_001A7FE0 *state, Contact_001A7FE0 *contact)
{
    unsigned flags = contact->f68;
    if (flags & D_002BA154) return;
    Model_001A7FE0 *model = state->f60;
    Body_001A7FE0 *body = state->f64;
    Body_001A7FE0 *other = 0;
    Contact_001A7FE0 *previous = model->f154;
    if (!previous || (previous->f68 & D_002BA15C)) model->f154 = contact;
    int proceed = 1;
    int frame = 0;
    if (flags & D_002BA15C) {
        other = contact->f64;
        if (body->v39(other)) proceed = 0;
        else {
            other->v38(body);
            body->v36(other);
            other->v36(body);
        }
        char *name = other->f22c;
        if (name) {
        char *end = func_001E9260(name + 0x28, '.');
        if (!end) end = name + 0x28 + strlen(name + 0x28);
        if (end[-3] == 'f' && end[-2] == 'r') frame = end[-1] - '0';
    }
    } else if (flags & D_002BA160) {
        char *name = contact->f60;
        if (name) {
            char *end = func_001E9260(name + 0x28, '.');
            if (!end) end = name + 0x28 + strlen(name + 0x28);
            if (end[-3] == 'f' && end[-2] == 'r') frame = end[-1] - '0';
        }
    }
    if (!proceed) return;
    switch (state->f50) {
    case 5:
        AddShapeContacts_001A7FE0(model, body, (Shape_001A7FE0 *)state->f54, state, flags, other, frame);
        break;
    case 3:
        AddRayContacts_001A7FE0(model, body, (Mesh_001A7FE0 *)state->f54, state, flags, other, frame);
        break;
    case 2: {
        Mesh_001A7FE0 *mesh = (Mesh_001A7FE0 *)state->f54;
        for(int i=0;i<mesh->f80;++i)
            model->func_001A95B0(mesh->f70[i*2],mesh->f70[i*2+1],mesh->f74[i],mesh->f78[i],flags,other,state->ff4,frame);
        break;
    }
    }
}

extern "C" void *__cdecl memset(void *, int, unsigned int);
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
SpringCollisionDetectionModel *SpringCollisionDetectionModel::func_001A8630(int param_1)
{
    V4_001A7FE0 *a = (V4_001A7FE0 *)&this->f34;
    V4_001A7FE0 *b = (V4_001A7FE0 *)&this->f44;
    ((C_00157600 *)this)->func_00157600(param_1);
    vtbl = &D_0028BF14;
    _ReadWriteBarrier();
    a->Clear();
    b->Clear();
    this->f58 = 0;
    this->f24 = 0;
    this->f28 = 0;
    this->f2C = 0;
    this->f54 = 0;
    this->f5C = 1;
    this->f60 = 1;
    this->f64 = 0;
    this->f68 = 0;
    a->x = D_002AA140;
    a->y = D_002AA144;
    a->z = D_002AA148;
    a->w = D_002AA14C;
    b->x = D_002AA140;
    b->y = D_002AA144;
    b->z = D_002AA148;
    b->w = D_002AA14C;
    return this;
}
void SpringCollisionDetectionModel::func_001A86D0(int param_1)
{
    C_001A86D0_Body *body = (C_001A86D0_Body *)param_1;
    this->f2C = param_1;
    body->f60 = this->f24;
    ((C_001A86D0_Body *)this->f2C)->f64 = ((C_001A86D0_Body *)this->f24)->f24;
    ((C_001A86D0_Body *)this->f2C)->f9C = &func_001A7FE0;
    ((C_001334E0 *)this->f2C)->func_001334E0(1);
    ((C_001A86D0_Body *)this->f24)->f7C = body->f68;
}

