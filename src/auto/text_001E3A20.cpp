/* 2 functions from 0x001E3A20 to 0x001E4500, found by Ghidra. */
#include "common.h"
struct S_F2_001E42FB { float r, i; };
extern void D_001E42FB_spill(float *, float *, float *, float *, float *, float *, float *, float *, float *, float *, float *, float *, float *, float *);
static __declspec(noinline) void func_001E4220(float *);
static __declspec(noinline) void func_001E4300(float *);
void func_001E4500(int,float*,float*);
void func_001E7D20(int,float*,int,float*);
void func_001E7DC0(int,float*,int,float*);
void func_001E7480(int,float*,int,float*);
void func_001E7410(int,float*,float*,int);
void func_001E32D0(int,int*,float*);
void func_001E5F20(float*,float*);
void func_001E6B50(float*,float*);
void func_001E6F70(float*);
static __declspec(noinline) void func_001E4430(float *);
void func_001E7E60(float *input, float *w, int n, int *ip, int nw)
{
 float *a=input; float x0,x1;
 if(n>32) {
 int m=n>>2; func_001E4500(n,a,w+nw-m);
 if(n>512) {
 func_001E7D20(m,a,nw,w);func_001E7DC0(m,a+m,nw,w);
 func_001E7D20(m,a+2*m,nw,w);func_001E7D20(m,a+3*m,nw,w);
 }else if(m>32) func_001E7480(n,a,nw,w);
 else func_001E7410(n,a,w,nw);
 func_001E32D0(n,ip,a); return;
 }
 if(n>8) {
 if(n==32) {func_001E5F20(a,w+nw-8);func_001E4220(a);}
 else {func_001E6B50(a,w);func_001E4430(a);}
 return;
 }
 if(n==8) {func_001E6F70(a);return;}
 if(n==4) {x0=a[0]-a[2];x1=a[1]-a[3];a[0]=a[0]+a[2];a[1]=a[3]+a[1];a[2]=x0;a[3]=x1;}
}


static __declspec(noinline) void func_001E3A20(int n, int *ip, float *a)
{
    int j, j1, k, k1, l, m, m2;
    double xr, xi, yi;
    float yr;

    ip[0] = 0;
    l = n;
    m = 1;
    while ((m << 3) < l) {
        l >>= 1;
        for (j = 0; j < m; j++) {
            ip[m + j] = ip[j] + l;
        }
        m <<= 1;
    }
    m2 = 2 * m;
    if ((m << 3) == l) {
        for (k = 0; k < m; k++) {
            for (j = 0; j < k; j++) {
                j1 = 2 * j + ip[k];
                k1 = 2 * k + ip[j];
                xr = a[j1];
                xi = -a[j1 + 1];
                yr = a[k1];
                yi = -a[k1 + 1];
                a[j1] = yr;
                a[j1 + 1] = yi;
                a[k1] = xr;
                a[k1 + 1] = xi;
                j1 += m2;
                k1 += 2 * m2;
                xr = a[j1];
                xi = -a[j1 + 1];
                yr = a[k1];
                yi = -a[k1 + 1];
                a[j1] = yr;
                a[j1 + 1] = yi;
                a[k1] = xr;
                a[k1 + 1] = xi;
                j1 += m2;
                k1 -= m2;
                xr = a[j1];
                xi = -a[j1 + 1];
                yr = a[k1];
                yi = -a[k1 + 1];
                a[j1] = yr;
                a[j1 + 1] = yi;
                a[k1] = xr;
                a[k1 + 1] = xi;
                j1 += m2;
                k1 += 2 * m2;
                xr = a[j1];
                xi = -a[j1 + 1];
                yr = a[k1];
                yi = -a[k1 + 1];
                a[j1] = yr;
                a[j1 + 1] = yi;
                a[k1] = xr;
                a[k1 + 1] = xi;
            }
            k1 = 2 * k + ip[k];
            a[k1 + 1] = -a[k1 + 1];
            j1 = k1 + m2;
            k1 = j1 + m2;
            xr = a[j1];
            xi = -a[j1 + 1];
            yr = a[k1];
            yi = -a[k1 + 1];
            a[j1] = yr;
            a[j1 + 1] = yi;
            a[k1] = xr;
            a[k1 + 1] = xi;
            k1 += m2;
            a[k1 + 1] = -a[k1 + 1];
        }
    } else {
        a[1] = -a[1];
        a[m2 + 1] = -a[m2 + 1];
        for (k = 1; k < m; k++) {
            for (j = 0; j < k; j++) {
                j1 = 2 * j + ip[k];
                k1 = 2 * k + ip[j];
                xr = a[j1];
                xi = -a[j1 + 1];
                yr = a[k1];
                yi = -a[k1 + 1];
                a[j1] = yr;
                a[j1 + 1] = yi;
                a[k1] = xr;
                a[k1 + 1] = xi;
                j1 += m2;
                k1 += m2;
                xr = a[j1];
                xi = -a[j1 + 1];
                yr = a[k1];
                yi = -a[k1 + 1];
                a[j1] = yr;
                a[j1 + 1] = yi;
                a[k1] = xr;
                a[k1 + 1] = xi;
            }
            k1 = 2 * k + ip[k];
            a[k1 + 1] = -a[k1 + 1];
            a[k1 + m2 + 1] = -a[k1 + m2 + 1];
        }
    }
}

static __declspec(noinline) void func_001E4220(float *a) {
 float r1=a[2], i1=a[3], r2=a[4], i2=a[5], r3=a[6], i3=a[7];
 float r5=a[10], i5=a[11], r7=a[14], i7=a[15], r11=a[22], i11=a[23];
 a[2]=a[16];a[3]=a[17];
 a[4]=a[8];a[5]=a[9];
 a[6]=a[24];a[7]=a[25];
 a[8]=r2;a[9]=i2;
 a[10]=a[20];a[11]=a[21];
 a[14]=a[28];a[15]=a[29];
 a[16]=r1;a[17]=i1;
 a[20]=r5;a[21]=i5;
 a[22]=a[26];a[23]=a[27];
 a[24]=r3;a[25]=i3;
 a[26]=r11;a[27]=i11;
 a[28]=r7;a[29]=i7;
}

static __declspec(noinline) void func_001E4300(float *a) {
double r2=a[2],i2=a[3],r6=a[6],i6=a[7];
volatile float r4=a[4],i4=a[5],r8=a[8],i8=a[9],r10=a[10],i10=a[11],r12=a[12],i12=a[13];
volatile float r16=a[16],i16=a[17],r20=a[20],i20=a[21],r24=a[24],i24=a[25];
a[8]=r6;a[9]=i6;
a[16]=r2;a[17]=i2;
a[2]=a[30];a[3]=a[31];
a[4]=a[14];a[5]=a[15];
a[6]=a[22];a[7]=a[23];
a[10]=a[26];a[11]=a[27];
a[12]=r10;a[13]=i10;
a[14]=a[18];a[15]=a[19];
a[18]=a[28];a[19]=a[29];
a[20]=r12;a[21]=i12;
a[22]=r20;a[23]=i20;
a[24]=r4;a[25]=i4;
a[26]=r24;a[27]=i24;
a[28]=r8;a[29]=i8;
a[30]=r16;a[31]=i16;
}

static __declspec(noinline) void func_001E4430(float *a) {
 double savedReal=a[2], savedImag=a[3];
 float tail[2];
 tail[0]=a[6];tail[1]=a[7];
 a[2]=a[8];a[3]=a[9];
 a[8]=savedReal;a[9]=savedImag;
 a[6]=a[12];a[7]=a[13];
 a[12]=tail[0];a[13]=tail[1];
}

void func_001E4D60(int, float *, float *);
void func_001E7410(int, float *, int, float *);
void func_001E5F20(const float *, float *);
void func_001E6B50(float *, const float *);
extern "C" void D_001E4300(void);
extern "C" void D_001E4480(void);
void D_001E7010(float *);
void func_001E7F90(float *input, float *w, int n, int *ip, int nw)
{
    float *a = input;
    float x0, x1;
    if (n > 32) {
        int m = n >> 2;
        func_001E4D60(n, a, w + (nw - m));
        if (n > 512) {
            func_001E7D20(m, a, nw, w);
            func_001E7DC0(m, a + m, nw, w);
            func_001E7D20(m, a + 2*m, nw, w);
            func_001E7D20(m, a + 3*m, nw, w);
        } else if (m > 32) {
            func_001E7480(n, a, nw, w);
        } else {
            func_001E7410(n, a, nw, w);
        }
        func_001E3A20(n, ip, a);
        return;
    }
    if (n > 8) {
        if (n == 32) {
            func_001E5F20((const float *)(w + nw - 8), a);
            func_001E4300(a);
        } else {
            func_001E6B50(a, (const float *)w);
            D_001E4480();
        }
        return;
    }
    if (n == 8) { D_001E7010(a); return; }
    if (n == 4) {
        x0 = a[0] - a[2]; x1 = a[1] - a[3];
        a[0] = a[0] + a[2]; a[1] = a[3] + a[1];
        a[2] = x0; a[3] = x1;
    }
}
