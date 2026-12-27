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
struct WaterVec_001D8C10 { int x,y,z,w; };
struct WaterState_001D8C10 { float scale,inv; int a[4],b[4],index; WaterSurface_001D8C10 *s0,*s1; int pad[3]; double *buf[2]; };
struct C_001D8C10 { char pad[0x28]; float f28; int pad2c; WaterState_001D8C10 *first, *last; char pad38[0x84]; int size; void func_001D8C10(WaterState_001D8C10 *,WaterVec_001D8C10,float); void func_001D8F60(float dt); void func_001C99A0(float dt); };
#include <xmmintrin.h>
struct WaterVecF_1D8F60 { float x, y, z, w; };
extern int D_002AB7F0;
extern char *D_002A8490;
extern float D_002F08C0, D_002F0BD4, D_002F0BD8, D_002AC5CC;
extern float D_0028F7D4, D_0028F7D8, D_0028F7DC, D_0028F7E0, D_0028F7E4;
extern WaterVecF_1D8F60 D_002AC5DC;
float func_0012C930(float a, float b);
float func_00016D20(float x);
float func_0014F550(float x);
float func_0001C590(float x);
float *func_00011110(float *out, float *a, float *b);
float *func_00011140(float *out, float *in, float s);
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

void *__stdcall func_001DDB7E(int size, int a2, int a3, int a4);

struct DXVSData {
    char pad0[0x304];
    int f304;
    int f308;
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


#pragma optimize("", on)
void C_001D8C10::func_001D8C10(WaterState_001D8C10 *s,WaterVec_001D8C10 v,float scale) {
*(WaterVec_001D8C10 *)s->a = v;
*(WaterVec_001D8C10 *)s->b = v;
s->index=0; s->scale=scale; s->inv=1.0f/scale;
for(int k=0;k<2;k++) {
int *p=(int*)s->buf[k]; for(int j=0;j<size*size;p+=2,j++) { p[1]=0; p[0]=0; }
memset(s->s0->Lock(0,0,0),0x80,0x4000); s->s0->Unlock(0);
memset(s->s1->Lock(0,0,0),0,0x10000); s->s1->Unlock(0);
}
}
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
            widths[0]=(float)*(unsigned int*)(self+0x304); widths[1]=widths[0]; widths[2]=widths[0];
            widths[3]=256.0f;
            heights[0]=(float)*(unsigned int*)(self+0x308); heights[1]=heights[0]; heights[2]=heights[0];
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

void C_001D8C10::func_001D8F60(float dt)
{
    if (!D_002AB7F0 || *(int *)(D_002A8490 + 0x124)) {
        func_001C99A0(dt);
    } else {
        D_002F08C0 += dt;
        float phase = func_00016D20(func_0012C930(D_002F08C0 / D_002F0BD4, 6.2831855f));
        f28 = func_0014F550(phase) * D_002F0BD8 + D_002AC5CC;
        if (D_002AB7F0) {
            WaterState_001D8C10 *state = first;
            int index = state->index;
            int next = (index + 1) % 2;
            float negLimit = -D_0028F7E4;
            __m128 one = { 1.0f, 1.0f, 1.0f, 1.0f };
            __m128 bias = { 128.0f, 128.0f, 128.0f, 128.0f };
            __m128 vmin;
            vmin.m128_f32[3] = negLimit;
            __m128 vmax = { D_0028F7E4, D_0028F7E4, D_0028F7E4, D_0028F7E4 };
            __m128 lo = { -128.0f, -128.0f, -128.0f, -128.0f };
            __m128 hi = { 127.0f, 127.0f, 127.0f, 127.0f };
            do {
                double *src = state->buf[index] + size + 1;
                double *dst = state->buf[next] + size + 1;
                unsigned char *tex;
                int stepX, stepZ, skip, n, rowStart, rowEnd, colStart, colEnd, count4, rest, rows;

                {
                    WaterVecF_1D8F60 tmp;
                    WaterVecF_1D8F60 d;

                    func_00011140((float *)&d, func_00011110((float *)&tmp, (float *)state->b, (float *)state->a), state->inv);
                    if (func_0001C590(d.x) > (float)size || func_0001C590(d.z) > (float)size) {
                        d = D_002AC5DC;
                        *(WaterVecF_1D8F60 *)state->a = *(WaterVecF_1D8F60 *)state->b;
                    }
                    stepX = (int)d.x;
                    stepZ = (int)d.z;
                }
                ((float *)state->a)[0] += (float)stepX * state->scale;
                ((float *)state->a)[2] += (float)stepZ * state->scale;
                tex = *(unsigned char **)((char *)state->s0 + 0xc0) + 0x81;
                if (stepZ > 0) {
                    src += size * stepZ;
                    rowStart = 1;
                    rowEnd = size - stepZ - 1;
                } else {
                    rowStart = 1 - stepZ;
                    rowEnd = size - 1;
                }
                n = size;
                /* clear the rows above rowStart */
                __asm {
                    push edi
                    push ebx
                    mov ebx, rowStart
                    dec ebx
                    jle clearTopDone
                    mov edi, dst
                    mov edx, tex
                    mov eax, n
                    xorps xmm0, xmm0
                clearTopRow:
                    mov ecx, eax
                clearTopCell:
                    movaps xmmword ptr [edi - 8], xmm0
                    movaps xmmword ptr [edi + 8], xmm0
                    mov dword ptr [edx - 1], 0x80808080
                    add edi, 0x20
                    add edx, 4
                    sub ecx, 4
                    jg clearTopCell
                    add edx, 0x80
                    sub edx, eax
                    dec ebx
                    jg clearTopRow
                    mov dst, edi
                    mov tex, edx
                clearTopDone:
                    pop ebx
                    pop edi
                }
                if (stepX > 0) {
                    skip = stepX + 2;
                    colEnd = size - stepX - 1;
                    colStart = 1;
                    src += stepX;
                } else {
                    skip = 2 - stepX;
                    colStart = 1 - stepX;
                    colEnd = size - 1;
                }
                {
                    /* volatile keeps these stores in the loop, where the original has them */
                    int bits = *(volatile int *)&negLimit;
                    ((int *)&vmin)[0] = bits;
                    ((int *)&vmin)[1] = bits;
                    ((int *)&vmin)[2] = bits;
                }
                if (colStart >= colEnd) {
                    count4 = 0;
                    rest = 0;
                } else {
                    count4 = (colEnd - ((colStart + 1) & ~1)) & ~3;
                    rest = colEnd - (colStart & 1) - count4 - colStart;
                }
                /* step the height/velocity cells into dst and write the heights as bytes into tex */
                __asm {
                    push esi
                    push edi
                    push ebx
                    mov eax, n
                    mov esi, src
                    mov edi, dst
                    mov edx, tex
                    lea eax, [eax*8]
                    sub esi, eax
                    mov ebx, 0x800080
                    movd mm7, ebx
                    punpckldq mm7, mm7
                    movss xmm7, dword ptr D_0028F7D4
                    movss xmm6, dword ptr D_0028F7D8
                    movss xmm5, dword ptr one
                    movss xmm4, dword ptr D_0028F7E0
                    mulss xmm6, xmm4
                    subss xmm5, dword ptr D_0028F7DC
                    shufps xmm7, xmm7, 0
                    shufps xmm6, xmm6, 0
                    shufps xmm5, xmm5, 0
                    shufps xmm4, xmm4, 0
                    pxor mm6, mm6
                    mov ebx, rowEnd
                    sub ebx, rowStart
                    jle filterDone
                    mov rows, ebx
                    mov ecx, colStart
                    cmp ecx, colEnd
                    jl nextRow
                    mov ebx, n
                    dec ebx
                    sub ebx, rowStart
                    jle filterDone
                    jmp bottomRow
                nextRow: /* cells left of colStart */
                    mov ecx, colStart
                    dec ecx
                    jle oddCell
                    sub ecx, 4
                    jl leftRest
                    xorps xmm0, xmm0
                leftBy4:
                    movaps xmmword ptr [edi - 8], xmm0
                    movaps xmmword ptr [edi + 8], xmm0
                    mov dword ptr [edx - 1], 0x80808080
                    add edi, 0x20
                    add edx, 4
                    sub ecx, 4
                    jg leftBy4
                leftRest:
                    add ecx, 4
                    jle oddCell
                leftBy1:
                    movq qword ptr [edi], mm6
                    mov byte ptr [edx], 0x80
                    add edi, 8
                    inc edx
                    dec ecx
                    jg leftBy1
                oddCell: /* one cell to reach an even column */
                    mov ecx, colStart
                    test ecx, 1
                    je cellsBy4
                    prefetchnta byte ptr [esi + eax*2 + 0x40]
                    prefetchnta byte ptr [edi + 0x40]
                    movss xmm0, dword ptr [esi]
                    movss xmm1, dword ptr [esi + eax - 8]
                    movss xmm2, dword ptr [esi + eax + 8]
                    movss xmm3, dword ptr [esi + eax*2]
                    addss xmm0, xmm1
                    addss xmm3, xmm2
                    movss xmm1, dword ptr [esi + eax]
                    movss xmm2, dword ptr [esi + eax + 4]
                    addss xmm0, xmm3
                    movss xmm3, xmm1
                    mulss xmm3, xmm7
                    subss xmm0, xmm3
                    movss xmm3, xmm2
                    mulss xmm3, xmm4
                    addss xmm1, xmm3
                    mulss xmm0, xmm6
                    mulss xmm2, xmm5
                    addss xmm0, xmm2
                    maxss xmm1, dword ptr lo
                    maxss xmm0, dword ptr vmin
                    minss xmm1, dword ptr hi
                    minss xmm0, dword ptr vmax
                    movss xmm3, dword ptr bias
                    addss xmm3, xmm1
                    unpcklps xmm1, xmm0
                    cvtss2si ebx, xmm3
                    movlps qword ptr [edi], xmm1
                    mov byte ptr [edx], bl
                    add esi, 8
                    add edi, 8
                    inc edx
                cellsBy4: /* four cells at a time */
                    mov ecx, count4
                    test ecx, ecx
                    je cellsLeft
                    test esi, 0xf
                    je srcAligned
                srcUnaligned:
                    prefetchnta byte ptr [esi + eax*2 + 0x40]
                    prefetchnta byte ptr [edi + 0x40]
                    movups xmm0, xmmword ptr [esi]
                    movups xmm1, xmmword ptr [esi + 0x10]
                    movaps xmm2, xmmword ptr [esi + eax - 8]
                    movaps xmm3, xmmword ptr [esi + eax + 8]
                    shufps xmm0, xmm1, 0x88
                    shufps xmm2, xmm3, 0x88
                    movaps xmm1, xmmword ptr [esi + eax + 0x18]
                    addps xmm0, xmm2
                    shufps xmm3, xmm1, 0x88
                    movups xmm2, xmmword ptr [esi + eax*2]
                    movups xmm1, xmmword ptr [esi + eax*2 + 0x10]
                    addps xmm0, xmm3
                    shufps xmm2, xmm1, 0x88
                    addps xmm0, xmm2
                    movups xmm1, xmmword ptr [esi + eax]
                    movups xmm3, xmmword ptr [esi + eax + 0x10]
                    movaps xmm2, xmm1
                    shufps xmm1, xmm3, 0x88
                    shufps xmm2, xmm3, 0xdd
                    movaps xmm3, xmm1
                    mulps xmm3, xmm7
                    subps xmm0, xmm3
                    movaps xmm3, xmm2
                    mulps xmm3, xmm4
                    addps xmm1, xmm3
                    mulps xmm0, xmm6
                    mulps xmm2, xmm5
                    addps xmm0, xmm2
                    maxps xmm1, xmmword ptr lo
                    maxps xmm0, xmmword ptr vmin
                    minps xmm1, xmmword ptr hi
                    minps xmm0, xmmword ptr vmax
                    cvttps2pi mm0, xmm1
                    movhlps xmm3, xmm1
                    cvttps2pi mm1, xmm3
                    packssdw mm0, mm1
                    movaps xmm2, xmm1
                    unpcklps xmm1, xmm0
                    unpckhps xmm2, xmm0
                    paddsw mm0, mm7
                    packuswb mm0, mm0
                    movaps xmmword ptr [edi], xmm1
                    movaps xmmword ptr [edi + 0x10], xmm2
                    movd dword ptr [edx], mm0
                    add esi, 0x20
                    add edi, 0x20
                    add edx, 4
                    sub ecx, 4
                    jg srcUnaligned
                    jmp cellsLeft
                srcAligned:
                    prefetchnta byte ptr [esi + eax*2 + 0x40]
                    prefetchnta byte ptr [edi + 0x40]
                    movaps xmm0, xmmword ptr [esi]
                    movaps xmm1, xmmword ptr [esi + 0x10]
                    movups xmm2, xmmword ptr [esi + eax - 8]
                    movups xmm3, xmmword ptr [esi + eax + 8]
                    shufps xmm0, xmm1, 0x88
                    shufps xmm2, xmm3, 0x88
                    movups xmm1, xmmword ptr [esi + eax + 0x18]
                    addps xmm0, xmm2
                    shufps xmm3, xmm1, 0x88
                    movaps xmm2, xmmword ptr [esi + eax*2]
                    movaps xmm1, xmmword ptr [esi + eax*2 + 0x10]
                    addps xmm0, xmm3
                    shufps xmm2, xmm1, 0x88
                    addps xmm0, xmm2
                    movaps xmm1, xmmword ptr [esi + eax]
                    movaps xmm3, xmmword ptr [esi + eax + 0x10]
                    movaps xmm2, xmm1
                    shufps xmm1, xmm3, 0x88
                    shufps xmm2, xmm3, 0xdd
                    movaps xmm3, xmm1
                    mulps xmm3, xmm7
                    subps xmm0, xmm3
                    movaps xmm3, xmm2
                    mulps xmm3, xmm4
                    addps xmm1, xmm3
                    mulps xmm0, xmm6
                    mulps xmm2, xmm5
                    addps xmm0, xmm2
                    maxps xmm1, xmmword ptr lo
                    maxps xmm0, xmmword ptr vmin
                    minps xmm1, xmmword ptr hi
                    minps xmm0, xmmword ptr vmax
                    cvttps2pi mm0, xmm1
                    movhlps xmm3, xmm1
                    cvttps2pi mm1, xmm3
                    packssdw mm0, mm1
                    movaps xmm2, xmm1
                    unpcklps xmm1, xmm0
                    unpckhps xmm2, xmm0
                    paddsw mm0, mm7
                    packuswb mm0, mm0
                    movaps xmmword ptr [edi], xmm1
                    movaps xmmword ptr [edi + 0x10], xmm2
                    movd dword ptr [edx], mm0
                    add esi, 0x20
                    add edi, 0x20
                    add edx, 4
                    sub ecx, 4
                    jg srcAligned
                cellsLeft: /* the rest of the row */
                    mov ecx, rest
                    test ecx, ecx
                    je rightEdge
                cellsBy1:
                    prefetchnta byte ptr [esi + eax*2 + 0x40]
                    prefetchnta byte ptr [edi + 0x40]
                    movss xmm0, dword ptr [esi]
                    movss xmm1, dword ptr [esi + eax - 8]
                    movss xmm2, dword ptr [esi + eax + 8]
                    movss xmm3, dword ptr [esi + eax*2]
                    addss xmm0, xmm1
                    addss xmm3, xmm2
                    movss xmm1, dword ptr [esi + eax]
                    movss xmm2, dword ptr [esi + eax + 4]
                    addss xmm0, xmm3
                    movss xmm3, xmm1
                    mulss xmm3, xmm7
                    subss xmm0, xmm3
                    movss xmm3, xmm2
                    mulss xmm3, xmm4
                    addss xmm1, xmm3
                    mulss xmm0, xmm6
                    mulss xmm2, xmm5
                    addss xmm0, xmm2
                    maxss xmm1, dword ptr lo
                    maxss xmm0, dword ptr vmin
                    minss xmm1, dword ptr hi
                    minss xmm0, dword ptr vmax
                    movss xmm3, dword ptr bias
                    addss xmm3, xmm1
                    unpcklps xmm1, xmm0
                    cvtss2si ebx, xmm3
                    movlps qword ptr [edi], xmm1
                    mov byte ptr [edx], bl
                    add esi, 8
                    add edi, 8
                    inc edx
                    dec ecx
                    jg cellsBy1
                rightEdge: /* cells right of colEnd */
                    mov ecx, n
                    dec ecx
                    sub ecx, colEnd
                    jle rowDone
                    mov ebx, ecx
                    and ebx, 3
                    je rightAligned
                rightBy1:
                    movq qword ptr [edi], mm6
                    mov byte ptr [edx], 0x80
                    add edi, 8
                    inc edx
                    dec ebx
                    jg rightBy1
                rightAligned:
                    and ecx, 0xfffffffc
                    je rowDone
                    xorps xmm0, xmm0
                rightBy4:
                    movaps xmmword ptr [edi - 8], xmm0
                    movaps xmmword ptr [edi + 8], xmm0
                    mov dword ptr [edx - 1], 0x80808080
                    add edi, 0x20
                    add edx, 4
                    sub ecx, 4
                    jg rightBy4
                rowDone:
                    mov ecx, skip
                    lea esi, [esi + ecx*8]
                    lea edi, [edi + 0x10]
                    mov ecx, 0x82
                    sub ecx, n
                    add edx, ecx
                    dec rows
                    jg nextRow
                    mov ebx, n
                    dec ebx
                    sub ebx, rowEnd
                    jle filterDone
                bottomRow: /* rows below rowEnd */
                    mov ecx, n
                bottomBy4:
                    movaps xmmword ptr [edi - 8], xmm0
                    movaps xmmword ptr [edi + 8], xmm0
                    mov dword ptr [edx - 1], 0x80808080
                    add edi, 0x20
                    add edx, 4
                    sub ecx, 4
                    jg bottomBy4
                    add edx, 0x80
                    sub edx, n
                    dec ebx
                    jg bottomRow
                filterDone:
                    add esi, eax
                    mov src, esi
                    mov dst, edi
                    mov tex, edx
                    pop ebx
                    pop edi
                    pop esi
                    emms
                }
                state->index = next;
                state++;
            } while (state <= last);
        }
        func_001C99A0(dt);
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
    func_0021DB06(f304, f308, a4, a5, 0, a3);
    desc = (int *)a6;
    memset(desc, 0, 12);
    func_0021DB71(size, 8, 0x40, 1, (int)desc, 0);
    func_0021DB47(a1, a2, 1, 8, 0x12, 1, a7, 0, a3);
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
