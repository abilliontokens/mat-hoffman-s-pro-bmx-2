/* 5 functions from 0x001D8BF0 to 0x001D9970, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct Vtx_001D8D10 { float f[5]; __declspec(noinline) void func_001D8AE0(float x,float y,float z,float u,float v) { f[0]=x; f[1]=y; f[2]=z; f[3]=u; f[4]=v; } };
struct C_001DAAD0 { int func_001DAAD0(int, Vtx_001D8D10*, void*); };
struct C_00149310 { void func_00149310(int,int,int,int); };
extern int D_002AB7EC, D_002AC5D0, D_002F0C00, D_0020C6DC;
extern float D_002AC6B4, D_002AC6B8, D_002F0C04;
extern float D_002F0BF0[4];
extern int D_0020C6E0[4][32];
extern char *D_002EFDB8;
void __stdcall func_001FE490(int);
void __stdcall func_00200390(int,int);
struct WaterSurface_001D8C10 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void *Lock(int,int,int); virtual void Unlock(int); };
struct WaterState_001D8C10 { float scale,inv; int a[4],b[4],index; WaterSurface_001D8C10 *s0,*s1; int pad[3]; double *buf[2]; };
struct C_001D8C10 { char pad[0xbc]; int size; void func_001D8C10(WaterState_001D8C10 *,int,int,int,int,float); };
struct C_001D9950 {
    undefined4 func_001D9950(byte param_1);
};

struct S_001D8BF0_Arg {
    char pad0[0xC];
    unsigned char fC;
    char padD[3];
    void *f10;
};
struct XboxWater_1D8BF0 {
    char pad0[0x2F0];
    void *f2F0;
    void func_001D8BF0(S_001D8BF0_Arg *a);
    void func_001D8D10();
    void func_00157960();
};

extern int D_00284E94;
void func_001E891B(void *p);
extern "C" void *__cdecl memset(void *dst, int val, unsigned int size);

struct DXVSDataItem {
    void *vtbl;
    void *func_001D9930(int flags);
};

struct DXVSData {
    char pad0[0x304];
    int f304;
    int f308;
    void *func_001DDB7E(int size, int a2, int a3, int a4);
    int func_001D9760(int a1, int a2, int a3, int a4, int a5, int a6, int a7);
};

extern "C" void *__cdecl memcpy(void *dst, const void *src, unsigned int size);

/* the Xbox surface description func_002011F0 fills in */
struct S_001D9820_Desc {
    unsigned int Format;
    unsigned int Type;
    unsigned int Usage;
    unsigned int Size;
    unsigned int MultiSampleType;
    unsigned int Width;
    unsigned int Height;
};

struct S_001D9820_Lock {
    int Pitch;
    void *pBits;
};

/* the 18-byte header of an uncompressed true-colour .tga */
struct S_001D9820_Tga {
    unsigned char idLength;
    unsigned char colorMapType;
    unsigned char imageType;
    unsigned char colorMap[5];
    unsigned short xOrigin;
    unsigned short yOrigin;
    unsigned short width;
    unsigned short height;
    unsigned char bitsPerPixel;
    unsigned char descriptor;
};

extern char D_00282960[];
void *func_001E8A44(int size);
void *func_0014FDF0(const char *name, const char *mode);
int func_0014FE80(const void *buf, int size, int count, void *fp);
int func_0014FE50(void *fp);
void __stdcall func_002011F0(void *surface, S_001D9820_Desc *desc);
void __stdcall func_00201210(void *surface, S_001D9820_Lock *lock, int rect, int flags);

void __stdcall func_0021DB06(int a, int b, int c, int d, int e, int f);
void __stdcall func_0021DB71(int a, int b, int c, int d, int e, int f);
void __stdcall func_0021DB47(int a, int b, int c, int d, int e, int f, int g, int h, int i);
void __stdcall func_00201150(int a, int b);


void XboxWater_1D8BF0::func_001D8BF0(S_001D8BF0_Arg *a)
{
    a->f10 = f2F0;
    a->fC &= 0xFE;
}


#pragma optimize("g", off)
extern "C" void func_001D8C10(C_001D8C10 *self,WaterState_001D8C10 *s,int x,int y,int z,int w,float scale) {
s->a[0]=x; s->a[1]=y; s->a[2]=z; s->a[3]=w;
s->b[0]=x; s->b[1]=y; s->b[2]=z; s->b[3]=w;
s->index=0; s->scale=scale; s->inv=1.0f/scale;
for(int k=0;k<2;k++) {
int *p=(int*)s->buf[k]; for(int j=0;j<self->size*self->size;j++,p+=2) { p[1]=0; p[0]=0; }
memset(s->s0->Lock(0,0,0),0x80,0x4000); s->s0->Unlock(0);
memset(s->s1->Lock(0,0,0),0,0x10000); s->s1->Unlock(0);
}
}

#pragma optimize("", on)
void XboxWater_1D8BF0::func_001D8D10()
{
    char *self = (char*)this;
    if (D_002AB7EC && *(int*)(self+0x10c)) {
        int mode = D_002AC5D0;
        if (mode != -1) {
            char *entry = *(char**)(self+0x2c) + *(int*)(*(char**)(self+0xcc)+0xd4)*72;
            int texture = entry ? *(int*)(*(char**)(entry+0x30)+0xb8) : 0;
            Vtx_001D8D10 vertices[4];
            void *resources[4];
            float heights[4], widths[4];
            resources[0]=self+0x270;
            resources[1]=self+0x284;
            resources[2]=self+0x298;
            resources[3]=(void*)texture;
            widths[2]=widths[1]=widths[0]=(float)*(unsigned int*)(self+0x304);
            widths[3]=256.0f;
            heights[2]=heights[1]=heights[0]=(float)*(unsigned int*)(self+0x308);
            heights[3]=256.0f;
            vertices[0].func_001D8AE0(D_002AC6B4,D_002AC6B8,D_002F0C04,0.0f,0.0f);
            mode <<= 2;
            float right=D_002AC6B4+*(float*)((char*)widths + mode);
            vertices[1].func_001D8AE0(right,D_002AC6B8,D_002F0C04,*(float*)((char*)widths + mode),0.0f);
            float bottom=D_002AC6B8+*(float*)((char*)heights + mode);
            vertices[2].func_001D8AE0(D_002AC6B4,bottom,D_002F0C04,0.0f,*(float*)((char*)heights + mode));
            vertices[3].func_001D8AE0(right,bottom,D_002F0C04,*(float*)((char*)widths + mode),*(float*)((char*)heights + mode));
            if (!(D_002F0C00&1)) {
                D_002F0C00|=1;
                D_002F0BF0[0]=D_002F0BF0[1]=D_002F0BF0[2]=D_002F0BF0[3]=1.0f;
            }
            func_001FE490(1);
            (*(C_001DAAD0**)(self+0xcc))->func_001DAAD0((int)*(void**)((char*)resources + mode),vertices,D_002F0BF0);
            for(int i=0;i<4;i++) {
                func_00200390(i,0);
                D_0020C6E0[i][0]=3;
                D_0020C6E0[i][1]=3;
                D_0020C6DC|=1<<i;
            }
        }
        char *a=*(char**)(D_002EFDB8+4);
        char *b=*(char**)(a+0x2c);
        int index=*(int*)(b+0x3c);
        (*(C_00149310**)(self+0x224))->func_00149310(*(int*)(self+0x220)+index*20,0,0,0);
        func_00157960();
    } else {
        func_00157960();
    }
}
int DXVSData::func_001D9760(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
    void *buf;
    int *desc;
    int size;

    size = a1 * a2 * 4;
    buf = func_001DDB7E(size, -1, 0, 0x404);
    for (int i = 0; i < 6; i++)
        ((int *)a5)[i] = 0;
    func_0021DB06(f304, f308, a4, a5, 0, *(volatile int *)&a3);
    desc = (int *)a6;
    memset(desc, 0, 12);
    func_0021DB71(size, 8, 0x40, 1, (int)desc, 0);
    func_0021DB47(a1, a2, 1, 8, 0x12, 1, a7, 0, *(volatile int *)&a3);
    func_00201150(a5, (int)buf);
    func_00201150((int)desc, (int)buf);
    func_00201150(a7, (int)buf);
    return 0;
}

int __stdcall func_001D9820(void *surface, const char *path, int bpp)
{
    S_001D9820_Desc desc;
    S_001D9820_Tga hdr;
    S_001D9820_Lock lock;
    void *fp;
    void *buf;
    int w;

    func_002011F0(surface, &desc);
    w = desc.Width;
    memset(&hdr, 0, sizeof(hdr));
    hdr.idLength = 0;
    hdr.imageType = 2;
    hdr.width = (unsigned short)w;
    hdr.height = (unsigned short)desc.Height;
    hdr.bitsPerPixel = (unsigned char)bpp;
    hdr.descriptor = 0x28;
    fp = func_0014FDF0(path, D_00282960);
    if (fp == 0) {
        return 0x80004005;
    }
    func_0014FE80(&hdr, 0x12, 1, fp);
    func_00201210(surface, &lock, 0, 0x40);
    buf = func_001E8A44(desc.Height * w * 4);
    memcpy(buf, lock.pBits, desc.Size);
    func_0014FE80(buf, 1, (desc.Height * w * bpp) >> 3, fp);
    func_0014FE50(fp);
    func_001E891B(buf);
    return 0;
}

void *DXVSDataItem::func_001D9930(int flags)
{
    vtbl = (void *)&D_00284E94;
    if (flags & 1)
        func_001E891B(this);
    return this;
}

undefined4 C_001D9950::func_001D9950(byte param_1)
{
  int func_001D8B70(...);
  int func_001E891B(...);
  undefined4 in_ECX = (undefined4)this;
  
  func_001D8B70();
  if ((param_1 & 1) != 0) {
    func_001E891B(in_ECX);
  }
  return in_ECX;
}
