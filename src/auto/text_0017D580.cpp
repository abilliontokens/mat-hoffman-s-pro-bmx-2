/* 8 functions from 0x0017D580 to 0x0017E2C0, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "asm_helpers.h"
extern int D_0028909C;
extern void *D_002EFD80;

struct S_QuadTreeListNode {
    S_QuadTreeListNode *next;
    void *slot[4];
};
struct S_QuadTreePool {
    S_QuadTreeListNode *func_0001E8A0(void);
    void func_0001E790(S_QuadTreeListNode *node);
};
struct S_QuadTreeGlobal {
    char pad0[0x90];
    S_QuadTreePool *f90;
    S_QuadTreePool *f94;
    u8 f98;
    char pad99[0x880 - 0x99];
    int f880;
};

extern int D_002890E8;
struct S_QTNode { void *vtbl; int f4; int f8; int fC; float f10; };
extern "C" void *__cdecl func_001E8A44(unsigned int size);

struct QT_17D670_Node { virtual void destroy(int); QT_17D670_Node **children; int f8; float center, radius; void func_0017CEB0(void*); int func_0017CF30(void*); };
struct QT_17D670 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual QT_17D670_Node *v17(); char pad[0x54]; int sizes[13]; QT_17D670_Node *root; char pad90[0x7f8]; int count; void func_0017D670(short*, unsigned, float*,float*); void func_0017D960(void*, unsigned); };
void *func_001E83E8(void*,int);
struct C_0017D580 {
    undefined4 func_0017D580(byte param_1);
};

struct C_0017DAC0 {
    undefined4 func_0017DAC0(byte param_1);
};

struct C_0017D5A0 {
    void *vtbl;
    char pad4[0x94];
    u32 flags98;
    char pad9C[0x7E4];
    u32 unk880;
    s32 unk884;
    u32 unk888;
    u32 unk88C;
    u32 unk890;
    u32 unk894;
    u32 unk898;
    u32 unk89C;
    char pad8A0[0x10];
    u32 unk8B0;
    void func_00192720();
    void func_0017C360(int a1, int a2, int a3, int a4, int a5);
    C_0017D5A0 *func_0017D5A0(int a1, int a2, int a3, int a4, int a5, int a6, int a7);
};

struct C_0017DC00 {
    virtual void v0();
    virtual void func_0017DC40(int x0, int y0, int x1, int y1, int size);
    C_0017DC00 **arr4;
    int f8;
    void func_0017D500(int a0, int a1);
    void func_0017DC00();
    void *func_0017CFF0(void *item);
    void *func_0017DAE0(void *item, int x0, int y0, int x1, int y1, int x, int y, int size, int minSize);
    void func_0017D120(int a0);
    void func_0017E1D0(int x0, int y0, int x1, int y1, int x, int y, int size, int minSize);
};


/* QuadTree, as seen by its range query at 0x0017DE90 */
struct QuadTree_0017DE90 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    char pad4[8];
    u16 fC;
    u8 fE;
    char padF[0x28 - 0xF];
    float f28;
    char pad2C[4];
    float f30;
    char pad34[0x40 - 0x34];
    float f40, f44;
    char pad48[8];
    int f50;
    float f54;
    char pad58[0x8C - 0x58];
    C_0017DC00 *f8C;
    char pad90[0x9C - 0x90];
    void *f9C, *fA0;
    int fA4, fA8, fAC;
    char padB0[0x890 - 0xB0];
    int f890;
    char pad894[0x8A0 - 0x894];
    int f8A0, f8A4, f8A8, f8AC;
    int func_0017DC40(float *a, float *b, float *lo, float *hi);
    int func_0017DE90(float *a, float *b, float *lo, float *hi);
};
extern float D_00275544;
extern float D_002EFD7C;

undefined4 C_0017D580::func_0017D580(byte param_1)
{
  int func_0017C520(...);
  int func_001E891B(...);
  undefined4 in_ECX = (undefined4)this;
  
  func_0017C520();
  if ((param_1 & 1) != 0) {
    func_001E891B(in_ECX);
  }
  return in_ECX;
}

C_0017D5A0 *C_0017D5A0::func_0017D5A0(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  func_00192720();
  vtbl = &D_0028909C;
  D_002EFD80 = this;
  flags98 &= ~1;
  unk880 = 0;
  unk888 = 0;
  unk88C = 0;
  unk890 = 0;
  unk898 = 0;
  unk894 = 0;
  unk89C = 0;
  unk8B0 = 0;
  unk884 = -1;
  func_0017C360(a1, a3, a4, a6, a7);
  return this;
}

S_QTNode *func_0017D630() { S_QTNode *n=(S_QTNode*)func_001E8A44(0x14); if(n!=0){ n->vtbl=&D_002890E8; n->f8=0; n->f4=0; ((S_QuadTreeGlobal*)D_002EFD80)->f880++; n->fC=0; n->f10=-3.4028235e38f; return n; } return 0; }


#pragma optimize("", on)
void QT_17D670::func_0017D670(short *out, unsigned key, float *a, float *b) {
    float low = 3.4028235e38f;
    float high = -3.4028235e38f;
    if (a && b) {
        low = a[1] - b[1];
        double bh = b[1];
        high = (float)(bh + a[1]);
    }
    if (!key) return;
    if (*((char *)this + 14) & 1) v14();
    ++count;
    D_002EFD80 = this;
    *out = 0;
    int level = key & 15;
    int x = (key >> 17) & 0x7ff8;
    int size = sizes[level];
    int y = (key >> 5) & 0x7ff8;
    size = sizes[level];
    for (int q = 0, bit = 16; q < 4; q++, bit <<= 1) {
        if (key & bit) {
            QT_17D670_Node *n = root;
            QT_17D670_Node *parent = 0;
            QT_17D670_Node *child;
            int slot;
            if (low < high) {
                float l = root->center - root->radius;
                double c = root->center;
                float h = (float)(c + root->radius);
                if (low < l) l = low;
                if (high > h) h = high;
                root->center = (h + l) * 0.5f;
                root->radius = (h - l) * 0.5f;
            }
            int xx = x + ((q & 2) ? size : 0);
            int yy = y + ((q & 1) ? size : 0);
            for (int depth = 0, mask = 0x4000; depth <= level; depth++, mask >>= 1) {
                int nextSlot = 2 * !!(xx & mask) + !!(yy & mask);
                if (n->children) {
                    child = n->children[nextSlot];
                } else {
                    if (n == root) {
                        QT_17D670_Node *r = (QT_17D670_Node *)func_001E83E8(n, 36);
                        r->children = (QT_17D670_Node **)((char *)r + 20);
                        for (int i = 0; i < 4; i++) r->children[i] = 0;
                        root = r;
                        n = r;
                    } else {
                        QT_17D670_Node *r = (QT_17D670_Node *)func_001E83E8(n, 36);
                        r->children = (QT_17D670_Node **)((char *)r + 20);
                        for (int i = 0; i < 4; i++) r->children[i] = 0;
                        n = r;
                    }
                    if (parent) parent->children[slot] = n;
                    child = 0;
                }
                if (!child) {
                    QT_17D670_Node *newChild = v17();
                    n->children[nextSlot] = newChild;
                    child = newChild;
                }
                if (low < high) {
                    float l = child->center - child->radius;
                    double rad = child->radius;
                    float h = (float)(rad + child->center);
                    if (low < l) l = low;
                    if (high > h) h = high;
                    child->center = (h + l) * 0.5f;
                    child->radius = (h - l) * 0.5f;
                }
                parent = n;
                n = child;
                slot = nextSlot;
            }
            child->func_0017CEB0(out);
        }
    }
}
void QT_17D670::func_0017D960(void *item, unsigned key) {
 if(!key)return;
 if(*((char*)this+14)&1)v14();
 --count; D_002EFD80=this;
 int level=key&15, x=(key>>17)&0x7ff8,y=(key>>5)&0x7ff8,size=sizes[level];
 for(int q=0,bit=16;q<4;q++,bit<<=1)if(key&bit){
 QT_17D670_Node *n=root,*parent=0; int slot;
 int xx=x+((q&2)?size:0), yy=y+((q&1)?size:0);
 for(int depth=0,mask=0x4000;depth<=level;depth++,mask>>=1){
 slot=!!(yy&mask)+2*!!(xx&mask); parent=n;
 if(!n->children)goto next;
 n=n->children[slot];if(!n)goto next;
 }
 if(n->func_0017CF30(item)==0){
 if(n)n->destroy(1);
 if(parent)parent->children[slot]=0;
 }
 next:;
 }
}

undefined4 C_0017DAC0::func_0017DAC0(byte param_1)
{
  int func_0017CE40(...);
  int func_001E891B(...);
  undefined4 in_ECX = (undefined4)this;

  func_0017CE40();
  if ((param_1 & 1) != 0) {
    func_001E891B(in_ECX);
  }
  return in_ECX;
}

void *C_0017DC00::func_0017DAE0(void *item, int x0, int y0, int x1, int y1, int x, int y, int size, int minSize)
{
    int i;
    if (size >= minSize) {
        for (i = 0; i < 4; i++) {
            C_0017DC00 *child;
            if (arr4 && (child = arr4[i]) != 0) {
                int cx = x + ((i & 2) ? size : 0);
                int cy = y + ((i & 1) ? size : 0);
                if (x0 <= cx + size && x1 >= cx && y0 <= cy + size && y1 >= cy) {
                    if (cx < x0 || cx + size > x1 || cy < y0 || cy + size > y1) {
                        item = child->func_0017DAE0(item, x0, y0, x1, y1, cx, cy, size >> 1, minSize);
                    } else {
                        item = child->func_0017CFF0(item);
                    }
                }
            }
        }
    }
    if (f8) {
        S_QuadTreeListNode *n = ((S_QuadTreeGlobal *)D_002EFD80)->f94->func_0001E8A0();
        n->slot[0] = this;
        n->next = (S_QuadTreeListNode *)item;
        return n;
    }
    return item;
}

void C_0017DC00::func_0017DC00()
{
    int i;

    for (i = 0; i < 4; i++) {
        C_0017DC00 *child;
        if (arr4 && (child = arr4[i]) != 0) {
            child->func_0017DC00();
        }
    }
    ((C_0017DC00 *)D_002EFD80)->func_0017D120(f8);
}

void C_0017DC00::func_0017DC40(int x0, int y0, int x1, int y1, int size)
{
    int xe = x1 + size;
    int ye = y1 + size;
    int half = size >> 1;

    if (arr4) {
        if (x0 >= xe) {
            if (y0 >= ye) {
                if (arr4[0]) arr4[0]->func_0017DC40(x0, y0, x1, y1, half);
                if (arr4[1]) arr4[1]->func_0017DC40(x0, y0, x1, ye, half);
                if (arr4[2]) arr4[2]->func_0017DC40(x0, y0, xe, y1, half);
                if (arr4[3]) arr4[3]->func_0017DC40(x0, y0, xe, ye, half);
            } else {
                if (arr4[1]) arr4[1]->func_0017DC40(x0, y0, x1, ye, half);
                if (arr4[0]) arr4[0]->func_0017DC40(x0, y0, x1, y1, half);
                if (arr4[3]) arr4[3]->func_0017DC40(x0, y0, xe, ye, half);
                if (arr4[2]) arr4[2]->func_0017DC40(x0, y0, xe, y1, half);
            }
        } else {
            if (y0 >= ye) {
                if (arr4[2]) arr4[2]->func_0017DC40(x0, y0, xe, y1, half);
                if (arr4[3]) arr4[3]->func_0017DC40(x0, y0, xe, ye, half);
                if (arr4[0]) arr4[0]->func_0017DC40(x0, y0, x1, y1, half);
                if (arr4[1]) arr4[1]->func_0017DC40(x0, y0, x1, ye, half);
            } else {
                if (arr4[3]) arr4[3]->func_0017DC40(x0, y0, xe, ye, half);
                if (arr4[2]) arr4[2]->func_0017DC40(x0, y0, xe, y1, half);
                if (arr4[1]) arr4[1]->func_0017DC40(x0, y0, x1, ye, half);
                if (arr4[0]) arr4[0]->func_0017DC40(x0, y0, x1, y1, half);
            }
        }
    }
    ((C_0017DC00 *)D_002EFD80)->func_0017D500(f8, 0);
}

/* still merged into func_0017DC40's symbol in the target */
int QuadTree_0017DE90::func_0017DE90(float *a, float *b, float *lo, float *hi)
{
    float x0;
    float z1;
    float x1;
    float z0;
    float t;
    int i0;
    int i1;
    int i2;
    int i3;

    x0 = a[0] - b[0] - f28;
    x1 = a[0] + b[0] - f28;
    z0 = a[2] - b[2] - f30;
    z1 = a[2] + b[2] - f30;
    if (x1 < x0) {
        t = x1;
        x1 = x0;
        x0 = t;
    }
    if (z1 < z0) {
        t = z1;
        z1 = z0;
        z0 = t;
    }
    if (x1 < D_00275544 || x0 > f40 || z1 < D_00275544 || z0 > f44) {
        return 0;
    }
    z0 *= f54;
    x1 *= f54;
    z1 *= f54;
    x0 *= f54;
    AsmFloatToInt(x0, &i0);
    AsmFloatToInt(z0, &i1);
    AsmFloatToInt(x1, &i2);
    AsmFloatToInt(z1, &i3);
    int mask = -f50;
    i0 &= mask;
    i1 &= mask;
    i2 = (i2 & mask) + f50 - 1;
    i3 = (i3 & mask) + f50 - 1;
    if (lo) {
        lo[0] = i0 * D_002EFD7C;
        lo[1] = -3.4028235e38f;
        lo[2] = i1 * D_002EFD7C;
    }
    if (hi) {
        hi[0] = i2 * D_002EFD7C;
        hi[1] = 3.4028235e38f;
        hi[2] = i3 * D_002EFD7C;
    }
    if (fE & 1) {
        if (i0 == f8A0 && i2 == f8A8 && i1 == f8A4 && i3 == f8AC) {
            v13();
            return 1;
        }
        v14();
    }
    f890 = 0;
    fE |= 1;
    fC++;
    f8A0 = i0;
    f8A4 = i1;
    f8A8 = i2;
    f8AC = i3;
    D_002EFD80 = this;
    fA0 = 0;
    fA8 = 0;
    fA4 = 0;
    fAC = 0;
    if (f8C) {
        fA0 = f8C->func_0017DAE0(fA0, i0, i1, i2, i3, 0, 0, 0x4000, f50);
    }
    f9C = fA0;
    return 1;
}

void C_0017DC00::func_0017E1D0(int x0, int y0, int x1, int y1, int x, int y, int size, int minSize)
{
    int i;

    if (size >= minSize) {
        for (i = 0; i < 4; i++) {
            C_0017DC00 *child;
            if (arr4 && (child = arr4[i]) != 0) {
                int cx = x + ((i & 2) ? size : 0);
                int cy = y + ((i & 1) ? size : 0);
                if (x0 <= cx + size && x1 >= cx && y0 <= cy + size && y1 >= cy) {
                    if (cx < x0 || cx + size > x1 || cy < y0 || cy + size > y1) {
                        child->func_0017E1D0(x0, y0, x1, y1, cx, cy, size >> 1, minSize);
                    } else {
                        child->func_0017DC00();
                    }
                }
            }
        }
    }
    ((C_0017DC00 *)D_002EFD80)->func_0017D120(f8);
}

