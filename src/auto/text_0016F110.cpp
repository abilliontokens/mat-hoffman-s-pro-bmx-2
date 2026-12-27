/* 4 functions from 0x0016F110 to 0x0016FEE0, found by Ghidra. */
#include "common.h"
#include "asm_helpers.h"
struct Rdr6F110 {
    char pad0[0x4cc];
    void func_00168280();
    void func_001691E0();
    int func_00169490(char *a, int b);
    void func_00169710(void *a);
    void func_00168BE0(void *a, void *b, void *c, int d);
    void func_00168C20(void *a, int b, void *c);
    void func_00168C50(void *a, float b, void *c);
    void func_00168A10(void *a, void *b);
    void func_00168B90(void *a, void *b);
};
struct Quad6F110 { float u0, v0, u1, v1, u2, v2, u3, v3; };
struct C_0016F110 {
    char pad0[0x104];
    void *f104;
    char pad108[0x2c];
    void *f134;
    int f138;
    int f13c;
    float f140;
    int f144;
    int f148;
    int f14c;
    int f150;
    int func_0016F110(char *name);
};
extern char D_002A5558[];
extern char D_00288A74[];
extern int D_00277298;
extern char D_00275630[];
extern char D_00288A68[];
extern char D_00288A5C[];
extern char D_00288A50[];
extern char D_00288A44[];
void func_00030F30(char *a, void *b);
extern "C" char *strcpy(char *, const char *);
extern "C" char *strcat(char *, const char *);
extern "C" int func_001ADCC0(char *buf, int size, const char *fmt, ...);
void *func_001E8A44(unsigned int n);

struct S_0016FBC0_Node {
    float x,y,z;
    char padc[0x14];
    S_0016FBC0_Node *next;
    int f24, index;
    float f2c, f30, f34, f38, f3c;
    int f40, flags;
    char *owner;
};
struct S_0016FBC0_Entry { int id; S_0016FBC0_Node *node; };
struct S_0016FBC0_Root { int f0; char *obj; };
extern S_0016FBC0_Root *D_002EFDB8;
extern float D_002A88BC;
extern "C" void *__stdcall func_001FF410(int size, int align);
struct C_0016FBC0 {
    char pad0[0x104];
    int *table;
    int id, f10c;
    S_0016FBC0_Entry *entries;
    int f114, count;
    char pad11c[0x24];
    float f140;
    char pad144[0x18];
    int size1, size2, count1, count2, max;
    void func_0016FBC0();
};

struct V4_16F800 {
 float x,y,z,w;
 V4_16F800() {}
 V4_16F800(float a,float b,float c) {x=a;y=b;z=c;w=1.0f;}
 V4_16F800(float a,float b,float c,float d) {x=a;y=b;z=c;w=d;}
 void Set(float a,float b,float c) {x=a;y=b;z=c;w=1.0f;}
};
static __forceinline V4_16F800 Scale_16F800(const float *a, float s) { return V4_16F800(a[0]*s,a[1]*s,a[2]*s); }
static __forceinline V4_16F800 Add_16F800(const V4_16F800 &a, const float *b) { return V4_16F800(a.x+b[0],a.y+b[1],a.z+b[2]); }
static __forceinline V4_16F800 Sum_16F800(const float *b, const V4_16F800 &a) { return V4_16F800(b[0]+a.x,b[1]+a.y,b[2]+a.z); }
static __forceinline V4_16F800 Neg_16F800(const float *a) { return V4_16F800(-a[0],-a[1],-a[2]); }
/* the camera's matrix: from its place (in metres, kept as a direction) looking back along that direction */
void func_000265C0(float *out, void *a, void *b, void *c, int d, int e);
struct S_16F800_Camera { char pad0[0x170]; V4_16F800 pos, dir, up; };
static __forceinline void CameraMatrix_16F800(float *m, const S_16F800_Camera *cam)
{
    V4_16F800 v;
    {
        V4_16F800 dir = Scale_16F800(&cam->dir.x, 100.0f);
        v.Set(dir.x + cam->pos.x, dir.y + cam->pos.y, dir.z + cam->pos.z);
    }
    V4_16F800 target = v;
    v.Set(-cam->dir.x, -cam->dir.y, -cam->dir.z);
    func_000265C0(m, &target, &v, (void *)&cam->up, 1, 1);
}
struct O_0016F800 { char pad[0xa8]; int f; void func_001D7D00(); };
struct S_16F800_Part { float x, y, z; char padc[0x14]; S_16F800_Part *next; float f24; };
struct S_16F800_Bucket { unsigned int id; S_16F800_Part *node; };
struct M4_16F800 {
    float m[4][4];
    const float &operator()(int row, int col) const { return m[row][col]; }
};
struct S_16F800_Range {
    char pad0[0x170]; float f170, f174, f178, f17c;
    float f180, f184, f188;
    char pad18c[0x1fc - 0x18c]; float f1fc, f200;
    char pad204[0x240 - 0x204];
    union {
        struct { char pad240[0x30]; float f270, f274, f278, f27c; };
        float view[4][4];
    };
    const M4_16F800 &View() const { return *(const M4_16F800 *)view; }
};
struct S_16F800_Idx { char pad0[4]; int index; };
struct S_16F800_Table { char pad0[4]; void *obj; char pad8[8]; };
struct S_16F800_Creator { char pad0[0x14]; S_16F800_Table *f14; };
struct S_16F800_Obj { char pad0[0xd4]; int fD4; void func_001B07A0(); };
struct C_0015DA60 { void func_0015DD80(float *matrix, int count, char *in, char *out, int stride); };
struct C_0016F800 {
    char pad0[0x97];
    char f97;
    char pad98[0xb7 - 0x98];
    char fB7;
    char padB8[0xd7 - 0xb8];
    char fD7;
    char padD8[0xf7 - 0xd8];
    char fF7;
    char padF8[0x108 - 0xf8];
    int frame;          // 0x108
    int f10c;           // 0x10c
    S_16F800_Bucket *buckets; // 0x110
    int minb;           // 0x114
    int maxb;           // 0x118
    int count;          // 0x11c
    int used;           // 0x120
    int pad124[2];      // 0x124
    S_16F800_Part **nodes; // 0x12c
    char pad130[0x14];  // 0x130
    int f144;           // 0x144
    S_16F800_Idx *f148; // 0x148
    char pad14c[0x24];  // 0x14c
    O_0016F800 *obj170; // 0x170
    int func_0016F800(void);
};
extern "C" void __fastcall func_001D7D00(void);
static int D_002A88B8 = 500;
extern float D_00288A7C, D_00275994, D_00275460;
extern int *D_002F0630;
extern S_16F800_Creator *D_002A829C;
extern C_0015DA60 *D_002E2930;
int func_001E8858(float f);
void func_000265C0(float *out, void *a, void *b, void *c, int d, int e);

struct C_00142560 {
    void func_00142560(void);
};

struct C_0016F7B0 {
    char pad0[0x11c];
    int count;
    char pad120[0xc];
    int *items;
    char pad130[0x40];
    C_00142560 *obj170;
    void func_0016F7B0(void);
};

extern char D_00288A3C[], D_00288A34[], D_00288A28[], D_00288A1C[], D_00288A14[], D_00288A0C[], D_00288A04[], D_002889FC[], D_002889F0[];
int C_0016F110::func_0016F110(char *name)
{
    char sbuf[0x40];
    char buf[0x104];
    Rdr6F110 rdr;
    char buf2[0x104];
    int i;
    rdr.func_00168280();
    strcpy(buf, D_002A5558);
    strcat(buf, name);
    func_00030F30(buf, D_00288A74);
    if (rdr.func_00169490(buf, 0) != 0) {
        rdr.func_00169710(&D_00277298);
        rdr.func_00168BE0(D_00288A68, D_00275630, buf2, -1);
        rdr.func_00168C20(D_00288A5C, 0, &f14c);
        rdr.func_00168C20(D_00288A50, 0, &f138);
        rdr.func_00168C50(D_00288A44, 255.0f, &f140);
        if (f138 > 0) {
            f134 = func_001E8A44(f138 * 12);
            for (i = 0; i < f138; i++) {
                func_001ADCC0(sbuf, 0x40, D_00288A3C, i);
                rdr.func_00169710(sbuf);
                rdr.func_00168A10(D_00288A34, &((int *)f134)[i * 3]);
                rdr.func_00168A10(D_00288A28, &((int *)f134)[i * 3 + 1]);
                rdr.func_00168A10(D_00288A1C, &((int *)f134)[i * 3 + 2]);
            }
        }
        if (f14c > 0) {
            f104 = func_001E8A44(f14c * 32);
            for (i = 0; i < f14c; i++) {
                float fa = 0.0f, fb = 0.0f, fc = 0.0f, fd = 0.0f;
                func_001ADCC0(sbuf, 0x40, D_00288A14, i);
                rdr.func_00169710(sbuf);
                rdr.func_00168B90(D_00288A0C, &fa);
                rdr.func_00168B90(D_00288A04, &fb);
                rdr.func_00168B90(D_002889FC, &fc);
                rdr.func_00168B90(D_002889F0, &fd);
                ((float *)f104)[i * 8] = fa;
                ((float *)f104)[i * 8 + 1] = fc;
                ((float *)f104)[i * 8 + 2] = fb;
                ((float *)f104)[i * 8 + 3] = fc;
                ((float *)f104)[i * 8 + 4] = fb;
                ((float *)f104)[i * 8 + 5] = fd;
                ((float *)f104)[i * 8 + 6] = fa;
                ((float *)f104)[i * 8 + 7] = fd;
            }
        }
        f150 = 0;
        rdr.func_001691E0();
        return 1;
    }
    f14c = 0x3d;
    f104 = func_001E8A44(0x7a0);
    for (i = 0; i < 14; i++) {
        float y = (float)((i - 0) / 4) * 0.25f;
        float x = (float)(i - ((i - 0) / 4) * 4 - 0) * 0.25f;
        ((Quad6F110 *)f104)[i].u0 = x;
        ((Quad6F110 *)f104)[i].v0 = y;
        ((Quad6F110 *)f104)[i].u1 = x + 0.25f;
        ((Quad6F110 *)f104)[i].v1 = y;
        ((Quad6F110 *)f104)[i].u2 = x + 0.25f;
        ((Quad6F110 *)f104)[i].v2 = y + 0.25f;
        ((Quad6F110 *)f104)[i].u3 = x;
        ((Quad6F110 *)f104)[i].v3 = y + 0.25f;
    }
    for (i = 14; i < 18; i++) {
        float y = (float)((i - 14) / 2) * 0.125f + 0.75f;
        float x = (float)(i - ((i - 14) / 2) * 2 - 14) * 0.125f + 0.25f;
        ((Quad6F110 *)f104)[i].u0 = x;
        ((Quad6F110 *)f104)[i].v0 = y;
        ((Quad6F110 *)f104)[i].u1 = x + 0.125f;
        ((Quad6F110 *)f104)[i].v1 = y;
        ((Quad6F110 *)f104)[i].u2 = x + 0.125f;
        ((Quad6F110 *)f104)[i].v2 = y + 0.125f;
        ((Quad6F110 *)f104)[i].u3 = x;
        ((Quad6F110 *)f104)[i].v3 = y + 0.125f;
    }
    for (i = 29; i < 45; i++) {
        float y = (float)((i - 29) / 4) * 0.0625f + 0.75f;
        float x = (float)(i - ((i - 29) / 4) * 4 - 29) * 0.0625f + 0.5f;
        ((Quad6F110 *)f104)[i].u0 = x;
        ((Quad6F110 *)f104)[i].v0 = y;
        ((Quad6F110 *)f104)[i].u1 = x + 0.0625f;
        ((Quad6F110 *)f104)[i].v1 = y;
        ((Quad6F110 *)f104)[i].u2 = x + 0.0625f;
        ((Quad6F110 *)f104)[i].v2 = y + 0.0625f;
        ((Quad6F110 *)f104)[i].u3 = x;
        ((Quad6F110 *)f104)[i].v3 = y + 0.0625f;
    }
    for (i = 45; i < 61; i++) {
        float y = (float)((i - 45) / 4) * 0.0625f + 0.75f;
        float x = (float)(i - ((i - 45) / 4) * 4 - 45) * 0.0625f + 0.75f;
        ((Quad6F110 *)f104)[i].u0 = x;
        ((Quad6F110 *)f104)[i].v0 = y;
        ((Quad6F110 *)f104)[i].u1 = x + 0.0625f;
        ((Quad6F110 *)f104)[i].v1 = y;
        ((Quad6F110 *)f104)[i].u2 = x + 0.0625f;
        ((Quad6F110 *)f104)[i].v2 = y + 0.0625f;
        ((Quad6F110 *)f104)[i].u3 = x;
        ((Quad6F110 *)f104)[i].v3 = y + 0.0625f;
    }
    f150 = 1;
    rdr.func_001691E0();
    return 0;
}

void C_0016F7B0::func_0016F7B0(void)
{
    int count = this->count;
    int w = 0;
    int i = 0;
    if (count > 0) {
        for (; i < this->count; i++) {
            int e = this->items[i];
            if (*(char *)(e + 0x44) & 0x80) {
                this->items[w] = e;
                w++;
            }
        }
    }
    this->count = w;
    if (this->obj170) {
        this->obj170->func_00142560();
    }
}

#pragma optimize("a", on)
int C_0016F800::func_0016F800(void)
{
    this->f144 = 0;
    if (this->obj170->f) this->obj170->func_001D7D00();
    if (this->count > 0) {
        S_16F800_Obj *o = (S_16F800_Obj *)D_002A829C->f14[this->f148->index].obj;
        o->func_001B07A0();
        this->f144 = D_002F0630[o->fD4 + 4];

        S_16F800_Range *r = (S_16F800_Range *)D_002EFDB8->obj;
        float scale = 1.0f / (r->f200 - r->f1fc);
        this->used = 0;
        this->minb = 0x7fffffff;
        this->maxb = 0;
        this->frame++;
        float f = (float)D_002A88B8 * D_00288A7C;
        float inv = 1.0f / f;

        int i = 0;
        if (i < this->count) {
            const float *pz = &r->f278;
            const float *py = &r->f274;
            const float *px = &r->f270;
            const float *pw = &r->f27c;
            do {
                S_16F800_Part *node = this->nodes[i];
                float d = node->x * *px + node->z * *pz + node->y * *py + *pw;
                r = (S_16F800_Range *)D_002EFDB8->obj;
                if (d <= r->f200 && d >= r->f1fc) {
                    int q;
                    AsmFloatToInt(d * f, &q);
                    node->f24 = (float)q * inv;
                    int b = (int)((float)(D_002A88B8 - 1) * d * scale);
                    if (b < D_002A88B8) {
                        if (this->buckets[b].id < this->frame) {
                            this->buckets[b].node = node;
                            this->buckets[b].id = this->frame;
                            node->next = 0;
                        } else {
                            node->next = this->buckets[b].node;
                            this->buckets[b].node = node;
                        }
                        this->used++;
                        this->minb = AsmMinI(b, this->minb);
                        this->maxb = AsmMaxI(b, this->maxb);
                    }
                }
                i++;
            } while (i < this->count);
        }
        if (this->used != 0) {
            __declspec(align(16)) float m[16];
            CameraMatrix_16F800(m, (const S_16F800_Camera *)D_002EFDB8->obj);
            D_002E2930->func_0015DD80(m, 4, (char *)this + 0x44, (char *)this + 0x84, 0x10);
            this->f97 = 0;
            this->fB7 = 0;
            this->fD7 = 0;
            this->fF7 = 0;
        }
    }
    return 1;
}
#pragma optimize("a", off)
void C_0016FBC0::func_0016FBC0()
{
    float *first, *second;
    first = (float *)func_001FF410(size1,16);
    if(size2) second=(float *)func_001FF410(size2,16);
    count2=0;
    count1=0;
    for(int i=count;i>=0;i--) {
        if(entries[i].id == id) {
        for(S_0016FBC0_Node *p=entries[i].node;p;p=p->next) {
            float *out;
            float alpha=1.0f;
            if(p->flags & 0x2000) { alpha=f140; ++count1; out=second; }
            else if(p->flags & 1) { ++count1; out=second; }
            else { out=first; ++count2; }
            if(count1>max) { out=first; ++count2; count1=max; }
            int flags=p->flags;
            if(flags & 0x80) {
                float *obj=(float *)(D_002EFDB8->obj+0x170);
                float x=p->x-obj[0];
                float y=p->y-obj[1];
                float z=p->z-obj[2];
                float dist=z*z+y*y+x*x;
                float fade=1.0f-p->f34*p->f2c;
                if(dist < *(float *)(p->owner+0x218))
                    alpha *= fade * *(float *)(p->owner+0x21c) * dist;
                else alpha *= fade;
            } else if(flags&2) alpha *= 1.0f-p->f34*p->f2c;
            else if(flags&0x1000) {
                float a=p->f3c, b=p->f38;
                float na=a*a, nb=b*b;
                alpha *= ((na*p->f3c)/(nb*p->f38))*(p->f34*p->f2c);
            }
            float size=*(float *)(D_002EFDB8->obj+0x1d8)*p->f38*D_002A88BC;
            int *uv=table+p->index*8;
            if(!(p->flags&0x4000)) {
                ((int*)out)[3]=uv[0]; ((int*)out)[4]=uv[1];
                ((int*)out)[11]=uv[6]; ((int*)out)[12]=uv[7];
                ((int*)out)[19]=uv[4]; ((int*)out)[20]=uv[5];
                ((int*)out)[27]=uv[2];
            } else {
                if(flags&0x4000) {
                    ((int*)out)[3]=uv[2]; ((int*)out)[27]=uv[0];
                    ((int*)out)[11]=uv[4]; ((int*)out)[19]=uv[6];
                } else {
                    ((int*)out)[3]=uv[0]; ((int*)out)[11]=uv[6];
                    ((int*)out)[19]=uv[4]; ((int*)out)[27]=uv[2];
                }
                if(p->flags&0x8000) {
                    ((int*)out)[4]=uv[3]; ((int*)out)[28]=uv[1];
                    ((int*)out)[12]=uv[5]; ((int*)out)[20]=uv[7];
                    goto positions;
                } else {
                    ((int*)out)[4]=uv[1]; ((int*)out)[12]=uv[7]; ((int*)out)[20]=uv[5];
                }
            }
            ((int*)out)[28]=uv[3];
positions:
            out[0]=p->x;out[1]=p->y;out[2]=p->z;out[6]=size;out[7]=alpha;out[5]=0.0f;
            out[8]=p->x;out[9]=p->y;out[10]=p->z;out[14]=size;out[15]=alpha;out[13]=1.0f;
            out[16]=p->x;out[17]=p->y;out[18]=p->z;out[22]=size;out[23]=alpha;out[21]=2.0f;
            out[24]=p->x;out[25]=p->y;out[26]=p->z;out[30]=size;out[31]=alpha;out[29]=3.0f;
            if(out==second) second+=32; else first+=32;
        }
        }
    }
}

