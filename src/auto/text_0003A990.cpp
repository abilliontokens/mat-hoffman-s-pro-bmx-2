/* 4 functions from 0x0003A990 to 0x0003B0A0, found by Ghidra. */
#include "common.h"
#include <string.h>
#include <xmmintrin.h>
#include "asm_helpers.h"
extern float D_00275548;
extern float D_00276E9C, D_00276E98;
void *func_001E8A44(unsigned int size);
void func_001E891B(void *p);
struct S_0003AC20_Vec { float x,y,z,w; S_0003AC20_Vec() { x=y=z=0.0f; w=1.0f; } };
struct S_0003AC20_Arg { int x; float y; int z, w; S_0003AC20_Arg(int a,float b,int c,int d){x=a;y=b;z=c;w=d;} };
struct S_3A990_Blk { char pad[0x358]; int width, height; };
struct S_3A990_Owner { char pad[8]; char *object; };
struct C_3A990 {
 char pad[0x450]; int f450; char pad454[8]; int f45C, f460;
 char pad464[0x49c-0x464]; char **f49C;
 char pad4A0[0x564-0x4A0]; S_3A990_Owner *f564;
 void func_00038A70(void *, S_3A990_Blk **);
    int func_00038B10(void *, S_0003AC20_Vec, S_0003AC20_Vec, int *, int *, int *, int);
   __forceinline S_3A990_Blk *Lookup(char *o) { S_3A990_Blk *b = 0; func_00038A70(o + 0x28, &b); return b; }
   int func_0003A990(S_0003AC20_Vec a, S_0003AC20_Vec b);
};
struct S_0003AC20_Data { char pad0[0x34]; S_0003AC20_Vec pos; };
struct S_0003AC20_Owner { char pad0[0xE8]; S_0003AC20_Data *fE8; };
struct S_0003AC20_Entry { int type; S_0003AC20_Owner *owner; };
struct C_0003AC20 {
 char pad0[0x2D4]; int f2D4;
 char pad2D8[0x440-0x2D8]; float f440;
 char pad444[0x450-0x444]; int f450;
 char pad454[8]; int f45C;
 char pad460[0x574-0x460]; S_0003AC20_Entry *f574; int f578;
 char pad57C[0x5A0-0x57C]; int count; S_0003AC20_Entry **items;
 S_0003AC20_Entry *at(int i) { if(count>0 && items && i<count) return items[i]; return 0; }
    int func_00038760(S_0003AC20_Vec pos,int *out);
   int func_0003AC20(S_0003AC20_Vec pos);
  };
static __forceinline void Round_0003AC20(int * volatile out,float f) { *out = _mm_cvtss_si32(*(__m128 *)&f); }

struct S_3AE40_Obj { void func_00197E70(float *p); void func_00197B40(float *p, void *q); };
extern char D_002A14F4[];
#include "asm_helpers.h"
extern "C" char *func_001E8920(char *dst, const char *src, int n);
template <class T> inline const T &Min(const T &a, const T &b) { return a > b ? b : a; }
struct S_3AE40_Vec4 { float x, y, z, w; };
/* 0x70-byte record written by C_3AE40::func_0003AE40 */
struct S_3AE40_Rec {
    unsigned short idx;
    unsigned char kind;
    char pad3;
    unsigned short f4;
    char name0[0x14];
    char name1[0x14];
    char pad2E[2];
    S_3AE40_Vec4 v30;
    float f40, f44, f48;
    float pad4C;
    S_3AE40_Vec4 v50;
    unsigned short f60;
    short f62, f64;
    char pad66[10];
};
struct S_3AE40_Src4 { char pad0[0x24]; char name0[0x3C]; char name1[0x7C]; unsigned short fDC; };
struct S_3AE40_Src10 {
    char pad0[0x24];
    S_3AE40_Vec4 v24;
    S_3AE40_Vec4 v34;
    char pad44[0x14];
    float f58;
    char pad5C[0xC];
    float f68;
    char pad6C[0xC];
    float f78;
};
struct S_3AE40_Ent {
    unsigned char kind;
    char pad1[3];
    S_3AE40_Src4 *f4;
    S_3AE40_Obj *f8;
    char padC[4];
    S_3AE40_Src10 *f10;
};
struct S_3AE40_List {
    int count;
    S_3AE40_Ent **items;
    S_3AE40_Ent *at(int i)
    {
        if (count > 0 && items != 0 && i < count) {
            return items[i];
        }
        return 0;
    }
};
extern "C" int func_001EA426(const char *a, const char *b);
struct S_3AE40_Park { char pad0[0x5A8]; S_3AE40_List names; };
struct C_3AE40 {
     char pad0[0x64]; S_3AE40_Park *f64; char pad68[0x484-0x68]; int f484; char pad488[0x5A0-0x488]; S_3AE40_List list;
     /* same body as C_00038760::func_00038A70 (text_00038760.cpp): one original file, so its callers saw it */
     __declspec(noinline) int func_00038A70(void *p, int *o)
     {
         int i;
         for (i = 0; i < f64->names.count; i++) {
             if (func_001EA426((char *)p, (char *)f64->names.at(i)) == 0) {
                 *(S_3AE40_Ent **)o = f64->names.at(i);
                 return i;
             }
         }
         return -1;
     }
    __forceinline unsigned short LookupIdRef(S_3AE40_Obj *o, int &out) { return func_00038A70((char *)o + 0x28, &out); }
    __forceinline unsigned short LookupId(S_3AE40_Obj *o) { int out; return func_00038A70((char *)o + 0x28, &out); }
    void func_0003AE40(S_3AE40_Rec * volatile dst);
};
static __forceinline void CopyVec4_0003AE40(S_3AE40_Vec4 *d, const S_3AE40_Vec4 *s) { *d = *s; }
extern "C" int func_001ADCC0(char *buf, int size, const char *fmt, ...);
extern char D_00276EEC[];
extern char D_00276ED8[];

struct S_0003AD50_Item {
    char pad0[0x314];
    char f314[4];
};

struct S_0003AD50_Rec {
    char pad0[0x34];
    int f34;
    char pad38[0xC];
    int f44;
};

struct S_0003AD50_Data {
    char pad0[0x5A0];
    int f5A0;
    S_0003AD50_Rec *f5A4;
    int f5A8;
    S_0003AD50_Item **f5AC;
    S_0003AD50_Item *GetItem(int k)
    {
        if (f5A8 > 0 && f5AC != 0 && k < f5A8) {
            return f5AC[k];
        }
        return 0;
    }
};

struct S_0003AD50_Label {
    void func_0008A020(char *s);
    void func_0008A040(char *s);
};

struct C_0003AD50 {
    char pad0[0x64];
    S_0003AD50_Data *f64;
    char pad68[0x388 - 0x68];
    char s388[0x32];
    char s3BA[0x32];
    char pad3EC[0x47C - 0x3EC];
    int f47C;
    int f480;
    char pad484[0x550 - 0x484];
    S_0003AD50_Label *f550;
    void func_0003AD50(void);
};

#pragma optimize("a", on)
int C_3A990::func_0003A990(S_0003AC20_Vec a, S_0003AC20_Vec b)
{
 int width,height;
 int *used;
 int x,y,z;
 {
 S_3A990_Blk *block = Lookup(f564->object);
 width=block->width; height=block->height;
 }
 if(!func_00038B10(f564->object+0x28,a,b,&x,&y,&z,1)) return -1;
 int count=width*height;
 used=(int *)func_001E8A44(count*4);
 int *values=(int *)func_001E8A44(count*4);
 memset(used,0,count*4);
 for(int i=0;i<count;i++) values[i]=0;
 for(int row=0;row<height;row++) {
  for(int col=0;col<width;col++) {
   for(int layer=f450;layer<f45C;layer++) {
    int index;
    if(!(b.x>D_00276E9C) && !(b.x<D_00276E98))
     index=((x+col)*f45C+layer)*f460+row+z;
    else index=((x+row)*f45C+layer)*f460+col+z;
    char *item=f49C[index];
    if(item) {
     S_3A990_Blk *entry=0;
     func_00038A70(item+0x28,&entry);
     if(entry) {
      used[row*width+col]=1;
      if(values[row*width+col]==-1) values[row*width+col]=1;
      else values[row*width+col]++;
     } else values[row*width+col]=0;
    }
   }
  }
 }
 int result=values[0];
 if(result>=0) {
  for(int row=0;row<height;row++)
   for(int col=0;col<width;col++)
    if(result>=0 && values[row*width+col]>result) result=values[row*width+col];
  if(result==0) result=-1;
 }
 func_001E891B(used);
 func_001E891B(values);
 return result;
}

#pragma optimize("a", off)
int C_0003AC20::func_0003AC20(S_0003AC20_Vec pos) {
 int result;
 S_0003AC20_Vec p=pos;
 S_0003AC20_Vec v;
 S_0003AC20_Entry *e;
 int selected;
 {
  int index;
  for(int i=f450;i<f45C;i++) {
   p.y=i*D_00275548+f440;
   if(func_00038760(p,&index)) goto found;
  }
  return -1;
found:
  selected=index;
  e=at(selected);
  v=e->owner->fE8->pos;
 }
 f574=e;
 f578=selected;
 f2D4=1;
 float doubled=v.y+v.y;
 float height=doubled+p.y;
 AsmFloatToIntRound(height-f440, &result);
 return result;
}
#pragma optimize("", on)

void C_0003AD50::func_0003AD50(void)
{
    if (f64->f5A0 > -1) {
        memset(s3BA, 0, 0x32);
        func_001ADCC0(s3BA, 0x32, D_00276EEC, f47C + 1, f64->f5A0, (char *)&f64->f5A4[f47C]);
        f550->func_0008A020(s3BA);
        memset(s388, 0, 0x32);
        S_0003AD50_Rec *rec = &f64->f5A4[f47C];
        S_0003AD50_Item *item = f64->GetItem(rec->f44 + f480);
        func_001ADCC0(s388, 0x32, D_00276ED8, f480 + 1, rec->f34, item->f314);
        f550->func_0008A040(s388);
    }
}

void C_3AE40::func_0003AE40(S_3AE40_Rec *dst)
{
    unsigned int n = 0;
    for (int i = f484; i < list.count; n++, i++) {
        S_3AE40_Ent *e = list.at(i);
        dst[n].idx = n;
        dst[n].kind = e->kind + 1;
        switch (dst[n].kind) {
        case 1: {
            int id;
            dst[n].f4 = func_00038A70((char *)e->f8 + 0x28, &id);
            e->f8->func_00197E70(&dst[n].v30.x);
            e->f8->func_00197B40(&dst[n].f40, D_002A14F4);
            break;
        }
        case 2:
            dst[n].v30 = e->f10->v24;
            dst[n].f40 = e->f10->f58;
            dst[n].f44 = e->f10->f68;
            dst[n].f48 = e->f10->f78;
            dst[n].v50 = e->f10->v34;
            break;
        case 3: {
            {
                int len = strlen(e->f4->name0);
                int max = 0x13;
                int cnt = AsmMinI(max, len);
                func_001E8920(dst[n].name0, e->f4->name0, cnt);
                dst[n].name0[cnt] = 0;
            }
            {
                int len = strlen(e->f4->name1);
                int max = 0x13;
                int cnt = AsmMinI(max, len);
                func_001E8920(dst[n].name1, e->f4->name1, cnt);
                dst[n].name1[cnt] = 0;
            }
            dst[n].f60 = e->f4->fDC;
            dst[n].f62 = n - 2;
            dst[n].f64 = n - 1;
            break;
        }
        case 4:
        case 5:
        case 6: {
            int id;
            dst[n].f4 = func_00038A70((char *)e->f8 + 0x28, &id);
            e->f8->func_00197E70(&dst[n].v30.x);
            e->f8->func_00197B40(&dst[n].f40, D_002A14F4);
            break;
        }
        }
    }
}
#pragma optimize("a", off)
