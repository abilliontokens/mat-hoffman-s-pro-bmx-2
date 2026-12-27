/* 31 functions from 0x001AFCC0 to 0x001B0A20, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
#include "ghidra.h"
#include "asm_helpers.h"
extern int D_0028C624;
extern int D_0028C610;
struct C_001AF360 {
    char pad0[0x18];
    int unk18;
    void *func_001AF360(void *arg, void *self, int idx);
    C_001AF360 *copy(const C_001AF360 &src) { *this = src; return this; }
};
struct C_001B0280 {
    void *func_001B0280(void *arg, int idx);
};
struct C_001B0560 {
    void func_001B0560(undefined4 param_1, undefined4 param_2);
};


extern int D_0028C5F8;
extern int D_0028C638;
extern int D_0028C608;
extern int D_002764F0;

void func_001E891B(void *p);
int func_001EA426(void *a, void *b);

struct C_00168BE0 {
    void func_00168BE0(void *a, void *b, void *c, int d);
};

struct C_00149120 {
    int unk0;
    int unk4;
    void *func_00149120(void *a0, void *a1);
};

struct S_001B0230_Obj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual int v7(void *arg);
};

struct S_001B0230_Owned {
    virtual void d0(int flags);
};

struct S_001B03A0_Global {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7(void *buf, void *self);
};
extern S_001B03A0_Global *D_002AA474;

struct S_002AA478_Global {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual int v7(void *buf, int arg);
};
extern S_002AA478_Global *D_002AA478;

struct S_002F0630_Elem {
    char pad0[0x20];
    int unk20;
};

struct S_002F0630_Tbl {
    char pad0[0x10];
    S_002F0630_Elem *f10[1];
    int func_001493A0(void *obj, void *outObj);
    void func_001B10B0(void *obj, int idx);
    void func_001B10D0(void *obj, int idx);
};
extern S_002F0630_Tbl *D_002F0630;

extern int D_0028C658;
extern int D_0028C444;
extern int D_0028C678;
extern int D_0028C668;

extern "C" int func_001ADCC0(char *buf, int size, const char *fmt, ...);

extern int D_0028C5A4;
struct C_00168C20;
struct C_001AFCC0 {
    int unk0, unk4, unk8;
    int *items[4];
    int *unk1C, *unk20;
    int unk24, unk28;
    C_001AFCC0 *func_001AFCC0(int **items, int *a, int *b, C_00168C20 *stream);
};
struct C_00168C20 {
    int func_00168C20(void *key, int def, void *dst);
};

struct C_001AF740 {
    void *func_001AF740(void *stream, int idx);
};

struct C_001B07F0 {
    void *vtbl;
    int unk4;
    int unk8;
    void *items[4];
    C_001B07F0 *func_001B07F0(C_00168C20 *stream, int a2);
};

/* SurfaceMaterial */
struct C_001B0230 {
    void *vtbl;
    char pad4[0x44];
    int unk48;
    S_001B0230_Owned *unk4C;
    int unk50;
    S_001B0230_Obj *arr54[0x20];
    int arrD4[0x20];
    S_001B0230_Owned *unk154;
    u8 unk158;
    C_001B0230 *func_001B01D0(void);
    void func_001B0230(void);
    void func_001B0520(unsigned int key);
    void func_001B05A0(int a, int b, unsigned int key);
    void func_001B0650(void);
    int func_001B0710(void *arg);
    void func_001B07A0(void);
    int func_001B07D0(int idx, void *arg);
    void *func_001B0A00(unsigned int flags);
};

struct C_001B03A0 {
    void *func_001B03A0(void *arg);
};

extern int D_0028C648;

struct C_00148820 {
    int unk0;
    int unk4;
    void *func_00148820(void *a0, void *a1);
};

struct C_001B0460 {
    void *func_001B0460(void *arg);
};

struct C_001B0620 {
    void func_001B0620(void);
};


extern int D_0028C5BC;

struct S_002A8490 {
    char pad0[0x124];
    int unk124;
    char pad128[0x110];
    int unk238;
};
extern S_002A8490 *D_002A8490;

struct C_001AF530 {
    void func_001AF530(int i);
};

struct V_001AFEC0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

struct C_001AFEC0 {
    int (*cb)(int user, C_001AFEC0 *self);
    int user;
    int unk8;
    C_001AF530 *items[4];
    V_001AFEC0 *unk1C;
    V_001AFEC0 *unk20;
    int unk24;
    C_001AF530 *Item(int k) { return items[k]; }
    int func_001AFEC0();
};

struct C_0001DFE0 {
    void func_0001DFE0();
    void func_0001DFF0();
};

/* ShaderDescriptor */
struct C_001AFF50 {
    void *vtbl;
    int unk4;
    short unk8;
    char unkA;
    char padB;
    int unkC;
    int unk10;
    int unk14;
    C_001AFF50 *func_001AFF50();
};

struct S_001AFF80_val {
    char pad0[0xc];
    float value;
};

struct S_001AFF80_set {
    char pad0[0xc];
    S_001AFF80_val *vals[1];
};

struct S_001AFF80_entry {
    S_001AFF80_set *set;
    int pad4;
};

struct S_001AFF80_list {
    int count;
    int pad4;
    S_001AFF80_entry entries[1];
};

#include "asm_helpers.h"
static __forceinline void FloatToInt(int *out, double f)
{
    AsmFloatToInt((float)f, out);
}

struct C_001AFF80 {
    char pad0[0xc];
    S_001AFF80_set *unkC;
    S_001AFF80_list *unk10;
    int func_001AFF80(int idx);
};

struct C_001B01B0 {
    int unk0;
    C_001B01B0 *func_001B01B0(void);
};
struct C_001B01C0 {
    int unk0;
    void func_001B01C0(void);
};

struct C_001B01A0 {
    int unk0;
    void func_001B01A0(void);
};

extern int D_0028C5E0;

/* RenderPrologue */
struct C_001B0180 {
    void *vtbl;
    int unk4;
    int unk8;
    C_001B0180 *func_001B0180(void);
};

void *func_001E8A44(unsigned int size);
void *func_001E8AA5(unsigned int size);
void *func_001E83E8(void *p, unsigned int size);

struct S_001B0040_owner {
    char pad0[0x28];
    int unk28;
};

struct S_001B0040_item {
    unsigned int key;
    void *val;
};

struct S_001B0040_list {
    int count;
    S_001B0040_item items[1];
};

struct C_001491E0 {
    int unk0, unk4;
    C_001491E0 *func_001491E0(void *src);
};
struct C_001488B0 {
    int unk0, unk4;
    C_001488B0 *func_001488B0(void *src);
};
struct C_001AFD90 {
    int unk0, unk4, unk8;
    C_001AF360 *items[4];
    C_001491E0 *unk1C;
    C_001488B0 *unk20;
    int unk24, unk28;
    void *func_001AFD90(S_001B0040_owner *owner);
};

struct C_001B0040 {
    char pad0[0xc];
    S_001B0040_owner *unkC;
    S_001B0040_list *unk10;
    int func_001B0040(unsigned int key);
    void func_001B0070(unsigned int key);
    void *func_001B0130(unsigned int key);
};


extern int D_0028C5EC;
struct RenderEpilogue {
    void *vtbl;
    ~RenderEpilogue() { vtbl = &D_0028C5EC; }
    void *func_001B09DF(unsigned int flags);
    void *func_001B09E0(unsigned int flags);
};

/* RenderPrologue */
struct C_001B09C0 {
    void *vtbl;
    void *func_001B09C0(unsigned int flags);
};

struct S_001B08F0_Item {
    int d[15];
    S_001B08F0_Item(const S_001B08F0_Item &o) { *this = o; }
    static void *operator new(unsigned int size) { return func_001E8A44(size); }
};

/* VertexAnimationData */
struct S_001B08F0_ItemPtr {
    S_001B08F0_Item *p;
    void Copy(const S_001B08F0_ItemPtr &o) {
        p = 0;
        if (o.p) p = new S_001B08F0_Item(*o.p);
    }
};

struct C_001B08B0_Base {
    void *vtbl;
    int unk4;
    int unk8;
    C_001B08B0_Base() {}
    C_001B08B0_Base(const C_001B08B0_Base &o) : unk4(o.unk4), unk8(o.unk8) {}
};

struct C_001B08B0 : C_001B08B0_Base {
    S_001B08F0_Item *items[4];
    S_001B0230_Owned *unk1C;
    S_001B0230_Owned *unk20;
    void *func_001B08B0(unsigned int flags);
    C_001B08B0(const C_001B08B0 &src);
    __forceinline void CopyItems(const C_001B08B0 &o) {
        for (int i = 0; i < 4; i++) {
            items[i] = 0;
            if (o.items[i]) items[i] = new S_001B08F0_Item(*o.items[i]);
        }
    }
    C_001B08B0 &operator=(const C_001B08B0 &o) {
        unk4 = o.unk4;
        unk8 = o.unk8;
        CopyItems(o);
        return *this;
    }
    void func_001B0970(void);
};

#pragma optimize("t", on)
int C_001AFEC0::func_001AFEC0()
{
 if (D_002A8490->unk238 == unk8) return 1;
 if (D_002A8490->unk124 && !unk24) return 1;
 if (!cb || cb(user, this)) {
  for (int i=0; i<4; ++i) {
   C_001AF530 *item=Item(i);
   if(item) item->func_001AF530(i);
  }
  V_001AFEC0 *next;
  if(unk1C) {
   unk1C->vf2();
   next = unk20;
  } else {
   next = unk20;
  }
  if(next) next->vf2();
 }
 unk8=D_002A8490->unk238;
 return 1;
}
#pragma optimize("", on)
C_001AFF50 *C_001AFF50::func_001AFF50()
{
    ((C_0001DFE0 *)this)->func_0001DFE0();
    unk14 = 0;
    unkC = 0;
    unk10 = 0;
    unk8 = 0;
    unkA = 0;
    vtbl = (void *)&D_0028C5BC;
    return this;
}

#pragma optimize("a", on)
int C_001AFF80::func_001AFF80(int idx)
{
    if (unk10) {
        int i = 0;
        S_001AFF80_list *list = unk10;
        while (i < list->count) {
            if (list->entries[i].set && list->entries[i].set->vals[idx])
                goto found;
            ++i;
        }
        return 0;
found:
        int r;
        FloatToInt(&r, list->entries[i].set->vals[idx]->value);
        return r;
    } else if (unkC && unkC->vals[idx]) {
        int r;
        FloatToInt(&r, unkC->vals[idx]->value);
        return r;
    }
    return 0;
}
#pragma optimize("", on)
int C_001B0040::func_001B0040(unsigned int key)
{
    S_001B0040_list *l = unk10;
    int n = l->count;
    int i;
    for (i = 0; i < n; i++) {
        if (l->items[i].key >= key && l->items[i].val != 0) {
            break;
        }
    }
    return i;
}

void *C_001AFD90::func_001AFD90(S_001B0040_owner *owner)
{
    C_001AFD90 *src = (C_001AFD90 *)owner;
    unk1C = 0;
    unk20 = 0;
    int active = 0;
    for (int i = 0; i < 4; ++i) {
        items[i] = 0;
        if (src->items[i] && src->items[i]->unk18) {
            void *p = func_001E8A44(0x1c);
            items[i] = p ? ((C_001AF360 *)p)->copy(*src->items[i]) : 0;
            if (items[i]->unk18) active = 1;
        }
    }
    if (src->unk1C && src->unk1C->unk4) {
        void *p = func_001E8A44(0x24);
        unk1C = p ? ((C_001491E0 *)p)->func_001491E0(src->unk1C) : 0;
    }
    if (src->unk20 && src->unk20->unk4) {
        void *p = func_001E8A44(0x18);
        unk20 = p ? ((C_001488B0 *)p)->func_001488B0(src->unk20) : 0;
    }
    if (active || unk1C || unk20) unk28 = 1;
    else unk28 = 0;
    unk24 = src->unk24;
    unk0 = 0;
    unk4 = 0;
    unk8 = -1;
    return this;
}

void C_001B0040::func_001B0070(unsigned int key)
{
    if (unkC->unk28) {
        S_001B0040_list *l = unk10;
        int idx;
        if (l == 0) {
            l = (S_001B0040_list *)func_001E8AA5(12);
            unk10 = l;
            l->count = 0;
            idx = 0;
        } else {
            idx = func_001B0040(key);
            if (idx < l->count && l->items[idx].key == key) {
                return;
            }
            unk10 = (S_001B0040_list *)func_001E83E8(l, l->count * 8 + 12);
            for (int j = unk10->count; j > idx; j--) {
                unk10->items[j] = unk10->items[j - 1];
            }
        }
        unk10->items[idx].key = key;
        void *m = func_001E8A44(0x2c);
        unk10->items[idx].val = m ? ((C_001AFD90 *)m)->func_001AFD90(unkC) : 0;
        unk10->count++;
    }
}

void *C_001B0040::func_001B0130(unsigned int key)
{
    if (key && unkC && unkC->unk28) {
        S_001B0040_list *l = unk10;
        if (l == 0) {
            return unkC;
        }
        int i = func_001B0040(key);
        if (i < l->count && l->items[i].key == key) {
            return l->items[i].val;
        }
        return 0;
    }
    return unkC;
}

C_001B0180 *C_001B0180::func_001B0180(void)
{
    vtbl = (void *)&D_0028C5E0;
    unk4 = 0;
    unk8 = 0;
    return this;
}

void C_001B01A0::func_001B01A0(void) {
    extern int D_0028C5E0;
    unk0 = (int)&D_0028C5E0;
}

C_001B01B0 *C_001B01B0::func_001B01B0(void)
{
    extern int D_0028C5EC;
    unk0 = (int)&D_0028C5EC;
    return this;
}

void C_001B01C0::func_001B01C0(void) {
    extern int D_0028C5EC;
    unk0 = (int)&D_0028C5EC;
}

C_001B0230 *C_001B0230::func_001B01D0(void)
{
    int i;

    ((C_0001DFE0 *)this)->func_0001DFE0();
    vtbl = (void *)&D_0028C5F8;
    unk48 = -1;
    unk50 = 0;
    for (i = 0; i < 0x20; i++) {
        arr54[i] = 0;
        arrD4[i] = -1;
    }
    unk158 = (unk158 & 0xfd) | 1;
    unk4C = 0;
    unk154 = 0;
    return this;
}

void C_001B0230::func_001B0230(void)
{
    int i;

    vtbl = (void *)&D_0028C5F8;
    for (i = 0; i < 0x20; i++) {
        if (arr54[i]) {
            arr54[i]->v2();
        }
    }
    if (unk4C) {
        unk4C->d0(1);
    }
    if (unk154) {
        unk154->d0(1);
    }
    ((C_0001DFE0 *)this)->func_0001DFF0();
}

void *C_001B0280::func_001B0280(void *arg, int idx)
{
    char buf[0x80];
    char key[0x80];
    void *obj = 0;
    func_001ADCC0(key, 0x80, (const char *)&D_0028C624, idx + 1);
    ((C_00168BE0 *)arg)->func_00168BE0(key, &D_002764F0, buf, -1);
    if (idx == 0 && func_001EA426(buf, &D_002764F0) == 0)
        ((C_00168BE0 *)arg)->func_00168BE0(&D_0028C610, &D_002764F0, buf, -1);
    if (func_001EA426(buf, &D_002764F0) != 0) {
        void *p = func_001E8A44(0x1c);
        obj = p != 0 ? ((C_001AF360 *)p)->func_001AF360(arg, this, idx) : 0;
        if (func_001EA426(buf, &D_0028C608) == 0)
            ((C_001AF360 *)obj)->unk18 = 1;
        else
            D_002AA474->v7(buf, this);
    }
    return obj;
}

void *C_001B03A0::func_001B03A0(void *arg)
{
    char buf[0x80];
    void *obj = 0;

    ((C_00168BE0 *)arg)->func_00168BE0(&D_0028C638, &D_002764F0, buf, -1);
    if (func_001EA426(buf, &D_002764F0) != 0) {
        void *p = func_001E8A44(0x24);
        obj = p != 0 ? ((C_00149120 *)p)->func_00149120(arg, this) : 0;
        if (func_001EA426(buf, &D_0028C608) == 0) {
            ((C_00149120 *)obj)->unk4 = 1;
        } else {
            D_002AA474->v7(buf, this);
        }
    }
    return obj;
}

void *C_001B0460::func_001B0460(void *arg)
{
    char buf[0x80];
    void *obj = 0;

    ((C_00168BE0 *)arg)->func_00168BE0(&D_0028C648, &D_002764F0, buf, -1);
    if (func_001EA426(buf, &D_002764F0) != 0) {
        void *p = func_001E8A44(0x18);
        obj = p != 0 ? ((C_00148820 *)p)->func_00148820(arg, this) : 0;
        if (func_001EA426(buf, &D_0028C608) == 0) {
            ((C_00148820 *)obj)->unk4 = 1;
        } else {
            D_002AA474->v7(buf, this);
        }
    }
    return obj;
}

void C_001B0230::func_001B0520(unsigned int key)
{
    int i;

    for (i = 0; i < unk50; i++) {
        C_001B0040 *p = (C_001B0040 *)arr54[i];
        if (p->unkC) {
            p->func_001B0070(key);
        }
    }
}

void C_001B0560::func_001B0560(undefined4 param_1, undefined4 param_2)
{
  int in_ECX = (int)this;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x50)) {
    piVar2 = (int *)(in_ECX + 0x54);
    do {
      puVar1 = *(undefined4 **)(*piVar2 + 0xc);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = param_1;
        puVar1[1] = param_2;
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 < *(int *)(in_ECX + 0x50));
  }
  return;
}

void C_001B0230::func_001B05A0(int a, int b, unsigned int key)
{
    int i;

    for (i = 0; i < unk50; i++) {
        C_001B0040 *p = (C_001B0040 *)arr54[i];
        if (p->unk10) {
            int *v = (int *)p->func_001B0130(key);
            if (v) {
                v[0] = a;
                v[1] = b;
            }
        }
    }
}

void C_001B0620::func_001B0620(void)
{
  int in_ECX = (int)this;
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x50)) {
    puVar2 = (undefined4 *)(in_ECX + 0xd4);
    do {
      *puVar2 = 0;
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0x50));
  }
  return;
}

void C_001B0230::func_001B0650(void)
{
    int i;

    for (i = 0; i < unk50; i++) {
        S_001B0230_Obj *newObj = 0;
        arrD4[i] = D_002F0630->func_001493A0(arr54[i], &newObj);
        if (newObj) {
            arr54[i]->v2();
            arr54[i] = newObj;
            newObj->v1();
        }
        if (i > 0) {
            D_002F0630->f10[arrD4[i - 1]]->unk20 = arrD4[i];
        }
    }
    if (unk4C) {
        D_002F0630->func_001B10B0(unk4C, arrD4[0]);
    }
    if (unk154) {
        D_002F0630->func_001B10D0(unk154, arrD4[unk50 - 1]);
    }
}

int C_001B0230::func_001B0710(void *arg)
{
    char buf[0x80];

    ((C_00168BE0 *)arg)->func_00168BE0(&D_0028C658, &D_002764F0, buf, -1);
    if (func_001EA426(buf, &D_002764F0) == 0) {
        return -1;
    }
    if (func_001EA426(buf, &D_0028C608) == 0) {
        return -2;
    }
    return D_002AA478->v7(buf, 0);
}

void C_001B0230::func_001B07A0(void)
{
    int i;

    for (i = 0; i < unk50; i++) {
        arr54[i]->v6();
    }
}

int C_001B0230::func_001B07D0(int idx, void *arg)
{
    if (arr54[idx] != 0) {
        return arr54[idx]->v7(arg);
    }
    return -1;
}

C_001B07F0 *C_001B07F0::func_001B07F0(C_00168C20 *stream, int a2)
{
    int i;

    vtbl = (void *)&D_0028C444;
    unk4 = 0;
    unk8 = a2;
    for (i = 0; i < 4; i++) {
        int local = 0;
        char buf[0x80];

        items[i] = 0;
        if (i == 0) {
            stream->func_00168C20(&D_0028C678, 0, &local);
        }
        func_001ADCC0(buf, 0x80, (const char *)&D_0028C668, i + 1);
        stream->func_00168C20(buf, local, &local);
        if (local) {
            void *p = func_001E8A44(0x3c);
            items[i] = p ? ((C_001AF740 *)p)->func_001AF740(stream, i) : 0;
        }
    }
    return this;
}

void *C_001B08B0::func_001B08B0(unsigned int flags)
{
    extern int D_0028C444;
    int i;

    vtbl = (void *)&D_0028C444;
    for (i = 0; i < 4; i++) {
        if (items[i] != 0) {
            func_001E891B(items[i]);
        }
    }
    if (flags & 1) {
        func_001E891B(this);
    }
    return this;
}

C_001B08B0::C_001B08B0(const C_001B08B0 &src)
{
 extern int D_0028C444;
 vtbl = (void *)&D_0028C444;
 unk4 = src.unk4;
 unk8 = src.unk8;
 for (int i = 0; i < 4; i++) {
  items[i] = 0;
  if (src.items[i]) items[i] = new S_001B08F0_Item(*src.items[i]);
 }
}
void C_001B08B0::func_001B0970(void)
{
    int i;

    for (i = 0; i < 4; i++) {
        if (items[i] != 0) {
            func_001E891B(items[i]);
        }
    }
    if (unk1C != 0) {
        unk1C->d0(1);
    }
    if (unk20 != 0) {
        unk20->d0(1);
    }
}

void *C_001B09C0::func_001B09C0(unsigned int flags)
{
    extern int D_0028C5E0;
    vtbl = (void *)&D_0028C5E0;
    if ((flags & 1) != 0) {
        func_001E891B(this);
    }
    return this;
}

void *RenderEpilogue::func_001B09E0(unsigned int flags)
{
    vtbl = &D_0028C5EC;
    if (flags & 1) func_001E891B(this);
    return this;
}

void *RenderEpilogue::func_001B09DF(unsigned int flags)
{
    this->~RenderEpilogue();
    if (flags & 1) func_001E891B(this);
    return this;
}

void *C_001B0230::func_001B0A00(unsigned int flags)
{
    func_001B0230();
    if (flags & 1) {
        func_001E891B(this);
    }
    return this;
}
C_001AFCC0 *C_001AFCC0::func_001AFCC0(int **src, int *a, int *b, C_00168C20 *stream)
{
 int active = 0;
 items[0] = src[0];
 if (items[0] && items[0][6]) active = 1;
 items[1] = src[1];
 if (items[1] && items[1][6]) active = 1;
 items[2] = src[2];
 if (items[2] && items[2][6]) active = 1;
 items[3] = src[3];
 if (items[3] && items[3][6]) active = 1;
 unk1C = a;
 unk20 = b;
 if (active || (a && a[1]) || (b && b[1])) unk28 = 1;
 else unk28 = 0;
 unk8 = -1;
 unk0 = 0;
 unk4 = 0;
 stream->func_00168C20(&D_0028C5A4, 0, &unk24);
 return this;
}
