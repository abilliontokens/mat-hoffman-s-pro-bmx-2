/* 7 functions from 0x000ADF20 to 0x000AEF10, found by Ghidra. */
#include "common.h"
#include "asm_helpers.h"

extern int D_0027C594;
extern int D_0027C1EC;

void func_001E891B(void *p);
extern int D_0027C12C;
void *func_001E8A44(int size);
struct C_000ADF20_Obj {
    void *vtbl;
    int f4;
    char pad8[8];
    C_000ADF20_Obj *func_00188700();
    C_000ADF20_Obj() {
        func_00188700();
        vtbl = (void *)&D_0027C12C;
    }
    static void *operator new(unsigned int size) { return func_001E8A44(size); }
};

/* the trigger actions BmxTriggerActionCreation makes, by their constructors */
struct TriggerAction_000ADF70 {
    TriggerAction_000ADF70 *func_000A88A0();
    TriggerAction_000ADF70 *func_000A89F0();
    TriggerAction_000ADF70 *func_000A8AF0();
    TriggerAction_000ADF70 *func_000A8BC0();
    TriggerAction_000ADF70 *func_000A8C90();
    TriggerAction_000ADF70 *func_000A8D70();
    TriggerAction_000ADF70 *func_000A8DB0();
    TriggerAction_000ADF70 *func_000A8E20();
    TriggerAction_000ADF70 *func_000A8EB0();
    TriggerAction_000ADF70 *func_000A8FA0();
    TriggerAction_000ADF70 *func_000A9030();
    TriggerAction_000ADF70 *func_000A90B0();
    TriggerAction_000ADF70 *func_000ABD60();
    TriggerAction_000ADF70 *func_000ABE10();
    TriggerAction_000ADF70 *func_000AC140();
    TriggerAction_000ADF70 *func_00156800();
};
extern int D_0027C28C;
/* kind 0xc: its constructor is inline */
struct NamedTriggerAction_000ADF70 {
    void *vtbl;
    char pad4[0x108];
    char f10c;
    char pad10d[0x148 - 0x10d];
    int f148;
    void func_001B59E0();
    NamedTriggerAction_000ADF70() {
        func_001B59E0();
        vtbl = (void *)&D_0027C28C;
        f10c = 0;
        f148 = 0;
    }
    static void *operator new(unsigned int size) { return func_001E8A44(size); }
};
struct TriggerActionCreation_001BA660 {
    void func_001BA660(int *kind, void **out);
};
struct BmxTriggerActionCreation : TriggerActionCreation_001BA660 {
    void func_000ADF70(int *kind, void **out);
};

struct GrindElem {
    void func_000A83C0();
};

extern char D_0027CC24[], D_0027CC08[], D_0027CBF4[], D_0027CBE8[], D_0027CBDC[];
extern char D_0027CBCC[], D_0027CBC0[], D_002A2734[];
extern int D_000AAA50;
extern float D_00275998;
void *func_001E83E8(void *block, unsigned int size);
void *func_001E8A44(int size);
int func_001ADCC0(char *buf, int size, const char *fmt, ...);
void __stdcall func_00011FF0(void *p, int stride, int count, void *ctor);

struct Vec4_000AEC90 {
    float x, y, z, w;
    Vec4_000AEC90() { x = y = z = 0; w = 1; }
};

struct WaterParseLocals {
    int n, total;
    float v2[4], v1[4];
    int count;
    char buf[0x104];
};

struct C_000AEC90Parser {
    int func_00169710(void *name);
    int func_00168C20(void *name, int def, void *out);
    void func_00168CB0(void *name, void *def, void *out);
    int func_00168C50(void *name, float def, void *out);
};

/* one water-inclusion box: min/max corners and two extra floats */
struct WaterBox {
    float f0, f4, f8, fc;
    float f10, f14, f18, f1c;
    float f20, f24;
};

struct WaterInclusionBoxes {
    void *vtbl;
    char pad_04[0x20];
    int field_24;
    WaterBox *field_28;
    void func_00157660();
    void *func_000AEC50(unsigned int flags);
    void func_000AEC90(C_000AEC90Parser *parser);
};

struct Grinds {
    void *vtbl;
    char pad_04[0x20];
    int count;
    GrindElem **arr;
    void func_00157660();
    void func_000AE6E0();
};
struct BMXCameraFacingObjects {
    void *vtbl;
    void func_000A99A0();
    void *func_000AE760(unsigned int flags);
};
struct C_000AE780Parser {
    int func_00169710(void *name);
    int func_00168C20(void *name, int def, void *out);
    void func_00168CB0(void *name, void *def, void *out);
    int func_00168C50(void *name, float def, void *out);
    void func_00168BE0(void *name, void *def, char *out, int size);
};

struct C_000AE780Elem {
    char name[0x104];
    int f104;
    int f108;
    int f10c;
    int f110;
    float f114;
    float f118;
    Vec4_000AEC90 v11c;
    Vec4_000AEC90 v12c;
    Vec4_000AEC90 v13c;
    Vec4_000AEC90 v14c;
    int *f15c;
    C_000AE780Elem *func_000A9A00();
};

struct C_000AE780 {
    void *vtbl;
    char pad_04[0x20];
    int count;
    C_000AE780Elem **arr;
    void func_000AE780(C_000AE780Parser *parser);
};

void *func_001E8920(void *dst, const void *src, unsigned int n);
extern "C" size_t strlen(const char *s);
#pragma intrinsic(strlen)
extern char D_0027CBAC[], D_0027CB90[], D_0027CB78[], D_002764F0[], D_0027C4D0[];
extern char D_0027C4BC[], D_00275680[], D_0027CB6C[], D_0027CB60[], D_0027CB54[];
extern char D_0027CB44[], D_0027CB38[], D_00275AD4[], D_0027CB30[], D_0027CB2C[];

template <class T> inline T min_000AE780(T a, T b)
{
    return a > b ? b : a;
}

/* what a trigger's action calls when it fires, by kind */
typedef void (*TriggerCallback_000AE2C0)(int a, int b, void *action, int active);
void func_0001C020(int a, int b, void *action, int active);
void func_0001C040(int a, int b, void *action, int active);
void func_0001C0B0(int a, int b, void *action, int active);
void func_000A7EC0(int a, int b, void *action, int active);
void func_000A7F50(int a, int b, void *action, int active);
void func_000A7FA0(int a, int b, void *action, int active);
void func_000A7FE0(int a, int b, void *action, int active);
void func_000A8320(int a, int b, void *action, int active);
void func_000A8710(int a, int b, void *action, int active);
void func_000ABD00(int a, int b, void *action, int active);
void func_000ABDF0(int a, int b, void *action, int active);
void func_000ABE60(int a, int b, void *action, int active);
void func_00171F30(int a, int b, void *action, int active);
void func_001BA540(int a, int b, void *action, int active);

extern "C" int strcmp(const char *a, const char *b);
#pragma intrinsic(strcmp)
extern char D_00276980[], D_0027CB24[], D_0027823C[], D_0027A84C[], D_0027CB18[];
extern char D_00275630[], D_0027CB08[], D_0027CAF8[], D_0027CAE0[], D_0027CAD4[];

/* the action whose callback is func_000AE280 */
struct TriggerAction_000AE280 {
    char pad0[0x18];
    int f18;
    int f1c;
    void *f20;
    void func_000A84A0(void *a, int b);
};

struct TriggerNode_000AE2C0 {
    char pad0[0x78];
    int f78;
    char pad7c[0xa0 - 0x7c];
    char name[1];
};
struct TriggerNodes_000AE2C0 {
    char pad0[0x24];
    int count;
    TriggerNode_000AE2C0 **arr;
};
struct TriggerWorld_000AE2C0 {
    char pad0[0x3ac];
    TriggerNodes_000AE2C0 *nodes;
};
struct TriggerActionBase_000AE2C0 {
    virtual void v0(C_000AE780Parser *parser, TriggerWorld_000AE2C0 *world);
    int kind;
    char pad8[0x114 - 8];
    char name[1];
};
struct TriggerCreator_000AE2C0 {
    virtual void v0(int *kind, TriggerActionBase_000AE2C0 **out);
    virtual int v1(char *name);
};
struct Trigger_000AE2C0 {
    int f0;
    int count;
    TriggerActionBase_000AE2C0 **actions;
    int *fc;
    TriggerCallback_000AE2C0 *callbacks;
    void **targets;
    char pad18[0x24 - 0x18];
    char f24[0x104];
    char f128[6][0x78];
    int f3f8;
    char pad3fc[4];
    float f400;
    float f404;
    int func_000AE2C0(C_000AE780Parser *parser, char *section, TriggerCreator_000AE2C0 *creator,
                      TriggerWorld_000AE2C0 *world, int e);
    int func_000ADF70(C_000AE780Parser *parser, char *section, TriggerCreator_000AE2C0 *creator,
                      TriggerWorld_000AE2C0 *world, int e);
};

#include "ghidra.h"
struct C_000AE740 {
    undefined4 func_000AE740(byte param_1);
};


void __stdcall func_000ADF20(int *param_1, C_000ADF20_Obj **param_2)
{
    C_000ADF20_Obj *p = new C_000ADF20_Obj;
    *param_2 = p;
    p->f4 = *param_1;
}

/* func_000AE280 and func_000AE2C0 are merged into func_000ADF70's symbol until it is cut at those addresses */
void BmxTriggerActionCreation::func_000ADF70(int *kind, void **out)
{
    TriggerAction_000ADF70 *p;
    int k = *kind;

    if (k == 0xc) {
        *out = new NamedTriggerAction_000ADF70;
    } else if (k == 0xf) {
        p = (TriggerAction_000ADF70 *)func_001E8A44(0x1d0);
        *out = p ? p->func_000A88A0() : 0;
    } else if (k == 0x1b) {
        p = (TriggerAction_000ADF70 *)func_001E8A44(0x110);
        *out = p ? p->func_000A89F0() : 0;
    } else if (k == 0x10) {
        p = (TriggerAction_000ADF70 *)func_001E8A44(0x1d0);
        *out = p ? p->func_000A8AF0() : 0;
    } else if (k == 0x11) {
        p = (TriggerAction_000ADF70 *)func_001E8A44(0x1c0);
        *out = p ? p->func_000A8C90() : 0;
    } else if (k == 0x12) {
        p = (TriggerAction_000ADF70 *)func_001E8A44(0x10c);
        *out = p ? p->func_000A8D70() : 0;
    } else if (k == 0xd) {
        p = (TriggerAction_000ADF70 *)func_001E8A44(0x110);
        *out = p ? p->func_000A8DB0() : 0;
    } else if (k == 0xe) {
        p = (TriggerAction_000ADF70 *)func_001E8A44(0x184);
        *out = p ? p->func_000A8E20() : 0;
    } else if (k == 0x15) {
        p = (TriggerAction_000ADF70 *)func_001E8A44(0x124);
        *out = p ? p->func_000A8EB0() : 0;
    } else if (k == 0x18) {
        p = (TriggerAction_000ADF70 *)func_001E8A44(0x214);
        *out = p ? p->func_000A8FA0() : 0;
    } else if (k == 0x13) {
        p = (TriggerAction_000ADF70 *)func_001E8A44(0x148);
        *out = p ? p->func_000A9030() : 0;
    } else if (k == 0x14) {
        p = (TriggerAction_000ADF70 *)func_001E8A44(0x110);
        *out = p ? p->func_000A90B0() : 0;
    } else if (k == 0x16) {
        p = (TriggerAction_000ADF70 *)func_001E8A44(0x110);
        *out = p ? p->func_00156800() : 0;
    } else if (k == 0x17) {
        p = (TriggerAction_000ADF70 *)func_001E8A44(0x148);
        *out = p ? p->func_000A8BC0() : 0;
    } else if (k == 0x19) {
        p = (TriggerAction_000ADF70 *)func_001E8A44(0x114);
        *out = p ? p->func_000ABD60() : 0;
    } else if (k == 0x1a) {
        p = (TriggerAction_000ADF70 *)func_001E8A44(0x300);
        *out = p ? p->func_000AC140() : 0;
    } else if (k == 0x1c) {
        p = (TriggerAction_000ADF70 *)func_001E8A44(0x10c);
        *out = p ? p->func_000ABE10() : 0;
    } else {
        func_001BA660(kind, out);
    }
}

void func_000AE280(void *a, int b, TriggerAction_000AE280 *action, int active)
{
    if (active) {
        action->func_000A84A0(a, 1);
        action->f20 = a;
        action->f18 = 1;
        action->f1c = 1;
    } else {
        action->f18 = 0;
        action->f20 = 0;
    }
}

int Trigger_000AE2C0::func_000AE2C0(C_000AE780Parser *parser, char *section, TriggerCreator_000AE2C0 *creator,
                                    TriggerWorld_000AE2C0 *world, int e)
{
    int kind = 0;
    TriggerNode_000AE2C0 *node;
    char key[0x104];
    char name[0x104];
    int i, j;

    parser->func_00168BE0(D_00276980, D_0027CB24, f24, -1);
    parser->func_00168C20(D_0027823C, 0, &f3f8);
    parser->func_00168C20(D_0027A84C, 0, &count);
    for (i = 0; i < 6; i++) {
        func_001ADCC0(key, 0x104, D_0027CB18, i + 1);
        parser->func_00168BE0(key, D_00275630, f128[i], -1);
    }
    parser->func_00168C50(D_0027CB08, 0, &f400);
    parser->func_00168C50(D_0027CAF8, 0, &f404);
    if (count) {
        targets = (void **)func_001E8A44(count * 4);
        callbacks = (TriggerCallback_000AE2C0 *)func_001E8A44(count * 4);
        actions = (TriggerActionBase_000AE2C0 **)func_001E8A44(count * 4);
        fc = (int *)func_001E8A44(count * 4);
        for (i = 0; i < count; i++) {
            func_001ADCC0(key, 0x104, D_0027CAE0, section, i + 1);
            if (parser->func_00169710(key)) {
                parser->func_00168BE0(D_0027CAD4, D_002764F0, name, -1);
                fc[i] = 0;
                kind = creator->v1(name);
                creator->v0(&kind, &actions[i]);
                if (kind) {
                    targets[i] = actions[i];
                    actions[i]->kind = kind;
                    actions[i]->v0(parser, world);
                    int index = -1;
                    switch (kind) {
                    case 0x15:
                        callbacks[i] = func_000A7FA0;
                        break;
                    case 0x18:
                        callbacks[i] = func_000A7FE0;
                        break;
                    case 0xe:
                        callbacks[i] = func_000A7F50;
                        break;
                    case 0xd:
                        callbacks[i] = func_000A7EC0;
                        break;
                    case 0xc:
                        callbacks[i] = func_000A8710;
                        break;
                    case 7:
                        callbacks[i] = func_000A8320;
                        targets[i] = actions[i];
                        break;
                    case 6:
                        callbacks[i] = func_001BA540;
                        targets[i] = actions[i];
                        break;
                    case 1: {
                        callbacks[i] = func_0001C020;
                        TriggerNodes_000AE2C0 *nodes = world->nodes;
                        int n = nodes->count;
                        for (j = 0; j < n && index == -1; j++) {
                            if (strcmp(actions[i]->name, nodes->arr[j]->name) == 0) {
                                index = j;
                            }
                        }
                        node = nodes->arr[index];
                        node->f78 = 0;
                        targets[i] = node;
                        break;
                    }
                    case 2:
                        callbacks[i] = func_0001C040;
                        break;
                    case 3:
                        callbacks[i] = func_0001C0B0;
                        targets[i] = node;
                        break;
                    case 9:
                        callbacks[i] = func_00171F30;
                        break;
                    case 0x19:
                        callbacks[i] = func_000ABD00;
                        targets[i] = actions[i];
                        break;
                    case 0x1a:
                        callbacks[i] = func_000ABE60;
                        targets[i] = actions[i];
                        break;
                    case 0x1c:
                        callbacks[i] = func_000ABDF0;
                        targets[i] = actions[i];
                        break;
                    }
                }
            }
        }
    }
    return 1;
}

void Grinds::func_000AE6E0() {
    vtbl = (void *)&D_0027C1EC;
    if (arr) {
        for (int i = 0; i < count; i++) {
            GrindElem *e = arr[i];
            if (e) {
                e->func_000A83C0();
                func_001E891B(e);
            }
        }
        func_001E891B(arr);
        arr = 0;
    }
    func_00157660();
}

undefined4 C_000AE740::func_000AE740(byte param_1)
{
  int func_000A9120(...);
  int func_001E891B(...);
  undefined4 in_ECX = (undefined4)this;
  
  func_000A9120();
  if ((param_1 & 1) != 0) {
    func_001E891B(in_ECX);
  }
  return in_ECX;
}

void *BMXCameraFacingObjects::func_000AE760(unsigned int flags)
{
    func_000A99A0();
    if (flags & 1) {
        func_001E891B(this);
    }
    return this;
}

void C_000AE780::func_000AE780(C_000AE780Parser *parser)
{
    int f104;
    float f114;
    int total;
    int f110;
    float f118;
    int f108, f10c;
    int len, base, lim, r;
    char name[0x104];
    char buf[0x104];
    C_000AE780Elem *e;
    int n2;
    int i, j, limit;
    if (!parser->func_00169710(D_0027CBAC)) return;
    parser->func_00168C20(D_0027CB90, 0, &total);
    if (total <= 0) return;
    if (arr != 0) {
        i = count;
        count += total;
        limit = count;
        arr = (C_000AE780Elem **)func_001E83E8(arr, limit * 4);
    } else {
        i = 0;
        count = total;
        limit = count;
        arr = (C_000AE780Elem **)func_001E8A44(limit * 4);
    }
    if (i >= limit) return;
    base = 1 - i;
    for (; i < limit; i++) {
        func_001ADCC0(buf, 0x104, D_0027CB78, base + i);
        if (!parser->func_00169710(buf)) continue;
        Vec4_000AEC90 v11c, v12c, v13c, v14c;
        parser->func_00168BE0(D_0027C4D0, D_002764F0, name, -1);
        parser->func_00168C20(D_0027C4BC, 1, &f104);
        parser->func_00168C20(D_00275680, 0, &f108);
        parser->func_00168C20(D_0027CB6C, 1, &f10c);
        parser->func_00168C50(D_0027CB60, 0, &f110);
        parser->func_00168C50(D_0027CB54, 0, &f114);
        parser->func_00168C50(D_0027CB44, 0, &f118);
        parser->func_00168CB0(D_0027CB38, D_002A2734, &v11c);
        parser->func_00168CB0(D_00275AD4, D_002A2734, &v12c);
        parser->func_00168CB0(D_0027CB30, D_002A2734, &v13c);
        parser->func_00168CB0(D_0027CB2C, D_002A2734, &v14c);
        e = (C_000AE780Elem *)func_001E8A44(0x160);
        arr[i] = e ? e->func_000A9A00() : 0;
        len = strlen(name); lim = 0x103; r = AsmMinI(lim, len); n2 = r;
        func_001E8920(arr[i]->name, name, n2);
        arr[i]->name[n2] = 0;
        arr[i]->f104 = f104;
        arr[i]->f108 = f108;
        arr[i]->f10c = f10c;
        arr[i]->f110 = f110;
        arr[i]->f114 = f114;
        arr[i]->f118 = f118;
        arr[i]->v11c = v11c;
        arr[i]->v12c = v12c;
        arr[i]->v13c = v13c;
        arr[i]->v14c = v14c;
        if (f104 == 0) {
            arr[i]->f15c = (int *)func_001E8A44(4);
            arr[i]->f15c[0] = 0;
        } else {
            arr[i]->f15c = (int *)func_001E8A44(f104 * 4);
            for (j = 0; j < f104; j++) arr[i]->f15c[j] = 0;
        }
    }
}

void *WaterInclusionBoxes::func_000AEC50(unsigned int flags) {
    vtbl = (void *)&D_0027C594;
    if (field_28) func_001E891B(field_28);
    func_00157660();
    if (flags & 1) func_001E891B(this);
    return this;
}

void WaterInclusionBoxes::func_000AEC90(C_000AEC90Parser *parser)
{
    int count;
    int locals[2];
    
    int i;
    Vec4_000AEC90 v1;
    Vec4_000AEC90 v2;
    char buf[0x104];

    if (parser->func_00169710(D_0027CC24)) {
        parser->func_00168C20(D_0027CC08, 0, &count);
        if (count > 0) {
            if (field_28 != 0) {
                i = field_24;
                locals[1] = field_24 = count + i;
                field_28 = (WaterBox *)func_001E83E8(field_28, field_24 * 0x28);
            } else {
                WaterBox *q;
                locals[1] = field_24 = count;
                locals[0] = count;
                i = 0;
                q = (WaterBox *)func_001E8A44(locals[0] * 0x28);
                if (q != 0) {
                    func_00011FF0(q, 0x28, locals[0], &D_000AAA50);
                } else {
                    q = 0;
                }
                field_28 = q;
            }
            if (i < locals[1]) {
            int offset = i * 0x28;
            locals[0] = 1 - i;
            do {
                func_001ADCC0(buf, 0x104, D_0027CBF4, locals[0] + i);
                if (parser->func_00169710(buf)) {
                    parser->func_00168CB0(D_0027CBE8, D_002A2734, &v1);
                    parser->func_00168CB0(D_0027CBDC, D_002A2734, &v2);
                    parser->func_00168C50(D_0027CBCC, 0, &(*(WaterBox *)((char *)field_28 + offset)).f20);
                    parser->func_00168C50(D_0027CBC0, 0, &(*(WaterBox *)((char *)field_28 + offset)).f24);
                    *(volatile float *)&(*(WaterBox *)((char *)field_28 + offset)).f24 *= D_00275998;
                    if (v1.x < v2.x) {
                        (*(WaterBox *)((char *)field_28 + offset)).f0 = v1.x;
                        (*(WaterBox *)((char *)field_28 + offset)).f10 = v2.x;
                    } else {
                        (*(WaterBox *)((char *)field_28 + offset)).f0 = v2.x;
                        (*(WaterBox *)((char *)field_28 + offset)).f10 = v1.x;
                    }
                    if (v1.y < v2.y) {
                        (*(WaterBox *)((char *)field_28 + offset)).f4 = v1.y;
                        (*(WaterBox *)((char *)field_28 + offset)).f14 = v2.y;
                    } else {
                        (*(WaterBox *)((char *)field_28 + offset)).f4 = v2.y;
                        (*(WaterBox *)((char *)field_28 + offset)).f14 = v1.y;
                    }
                    if (v1.z < v2.z) {
                        (*(WaterBox *)((char *)field_28 + offset)).f8 = v1.z;
                        (*(WaterBox *)((char *)field_28 + offset)).f18 = v2.z;
                    } else {
                        (*(WaterBox *)((char *)field_28 + offset)).f8 = v2.z;
                        (*(WaterBox *)((char *)field_28 + offset)).f18 = v1.z;
                    }
                }
            ++i;
                offset += 0x28;
            } while (i < locals[1]);
            }
        }
    }
}

