/* 2 functions from 0x001E3A20 to 0x001E4500, found by Ghidra. */
#include "common.h"
static __declspec(noinline) void func_001E4220(float *);
void func_001E4500(int,float*,float*);
void func_001E7D20(int,float*,int,float*);
void func_001E7DC0(int,float*,int,float*);
void func_001E7480(int,float*,int,float*);
void func_001E7410(int,float*,float*,int);
void func_001E32D0(int,int*,float*);
void func_001E5F20(float*,float*);
void func_001E6B50(float*,float*);
void func_001E6F70(float*);
extern "C" void D_001E4430();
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
 else {func_001E6B50(a,w);D_001E4430();}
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
 float x1r=a[2],x1i=a[3],x2r=a[4],x2i=a[5],x3r=a[6],x3i=a[7];
 float x5r=a[10],x5i=a[11],x7r=a[14],x7i=a[15],x11r=a[22],x11i=a[23];
 a[2]=a[16];a[3]=a[17];
 a[4]=a[8];a[5]=a[9];
 a[6]=a[24];a[7]=a[25];
 a[8]=x2r;a[9]=x2i;
 a[10]=a[20];a[11]=a[21];
 a[14]=a[28];a[15]=a[29];
 a[16]=x1r;a[17]=x1i;
 a[20]=x5r;a[21]=x5i;
 a[22]=a[26];a[23]=a[27];
 a[24]=x3r;a[25]=x3i;
 a[26]=x11r;a[27]=x11i;
 a[28]=x7r;a[29]=x7i;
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
            D_001E4300();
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
