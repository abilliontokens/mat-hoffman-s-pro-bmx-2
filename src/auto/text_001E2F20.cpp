/* 7 functions from 0x001E2F20 to 0x001E3A20, found by Ghidra. */
#include "common.h"
#include <string.h>
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

extern unsigned int D_002F47D8;
extern unsigned int D_002F47DC;
extern int *D_002AE4F4;
extern int *D_002AE4F0;
extern int D_002AE4F8;
int __stdcall func_0025BBC0(int size);
void __stdcall func_0025BC30(void *p);
void __stdcall func_001E2F20(int a, unsigned int b);

extern "C" double __cdecl atan(double);
#pragma intrinsic(atan)
extern "C" double __cdecl atan2(double, double);
extern "C" double __cdecl cos(double);
extern "C" double __cdecl sin(double);
extern double D_002766B8;
extern double D_0027F710;
extern float D_002756C8;
extern float D_002755EC;
extern float D_002755E8;

void __stdcall func_001E2F20(int a, unsigned int b)
{
    int cnt = D_002AE4F8;
    unsigned int idx = D_002F47DC;
    if (cnt == idx) {
        int *n = (int *)func_0025BBC0(cnt << 4);
        cnt = D_002AE4F8;
        memcpy(n, D_002AE4F0, cnt * 4);
        int *m = n + cnt * 2;
        unsigned int bytes = cnt * 4;
        cnt += cnt;
        memcpy(m, D_002AE4F4, bytes);
        D_002AE4F8 = cnt;
        if (cnt != 0x40)
            func_0025BC30(D_002AE4F0);
        idx = D_002F47DC;
        D_002AE4F4 = m;
        D_002AE4F0 = n;
    }
    unsigned int p = D_002F47D8;
    unsigned int s = (b + 0x1f) & 0xffffffe0;
    _ReadWriteBarrier();
    register unsigned int t = p >> 5;
    unsigned int u = s >> 5;
    t -= u;
    t = (t + 1) & 0x1f;
    s += t << 5;
    D_002F47D8 = p + s;
    D_002AE4F4[idx] = s;
    D_002AE4F0[idx] = a;
    D_002F47DC = idx + 1;
}

int func_001E3000(void) {
    return D_002F47D8;
}

int __stdcall func_001E3010(int size)
{
 int aligned = (size + 31) & ~31;
 int base = func_0025BBC0(D_002F47D8 + aligned);
 D_002F47D8 = 0;
 if (base) {
  unsigned count = D_002F47DC;
  int addr = base + aligned;
  if (count > 0) {
   int *sizes = D_002AE4F4;
   aligned = (char *)D_002AE4F0 - (char *)sizes;
   unsigned long offset = aligned;
   do {
    int *dst = *(int **)(offset + (char *)sizes);
    *dst = addr;
    if ((unsigned)sizes & 31) { addr += *sizes; ++sizes; }
    else { addr += *sizes; ++sizes; }
   } while (--count);
  }
 }
 D_002F47DC = 0;
 return base;
}

extern int D_002AE520;
extern int D_002FAFE4;
void __cdecl func_001E3070(unsigned int flags) {
 if (D_002AE520 < 0) D_002AE520 = 0;
 if (D_002AE520 && !(flags & 0x40000)) D_002FAFE4 = 1;
 else D_002FAFE4 = 0;
}

static __declspec(noinline) void func_001E30E0(int n, int *hdr, float *tab)
{
    int m;
    int off;
    int off2;
    int j;
    float step;
    float c;
    float x;

    hdr[0] = n;
    hdr[1] = 1;
    if (n > 2) {
        m = n >> 1;
        step = (float)(atan(D_002766B8) / m);
        tab[0] = 1.0f;
        c = (float)cos(m * step);
        tab[1] = c;
        if (m >= 4) {
            tab[2] = (float)(D_0027F710 / cos(step + step));
            tab[3] = (float)(D_0027F710 / cos(step * 6.0f));
        }
        for (j = 4; j < m; j += 4) {
            x = j * step;
            tab[j] = (float)cos(x);
            tab[j + 1] = (float)sin(x);
            x = x * D_002755EC;
            tab[j + 2] = (float)cos(x);
            tab[j + 3] = (float)sin(x);
        }
        off = 0;
        while (m > 2) {
            off2 = off + m;
            m >>= 1;
            tab[off2 + 1] = c;
            tab[off2] = 1.0f;
            if (m >= 4) {
                float c4 = tab[off + 4];
                float c6 = tab[off + 6];
                tab[off2 + 2] = 0.5f / c4;
                tab[off2 + 3] = 0.5f / c6;
            }
            for (j = 4; j < m; j += 4) {
                float a = tab[off + 2 * j];
                float b = tab[off + 2 * j + 1];
                float d = tab[off + 2 * j + 2];
                x = tab[off + 2 * j + 3];
                tab[off2 + j] = a;
                tab[off2 + j + 1] = b;
                tab[off2 + j + 2] = d;
                tab[off2 + j + 3] = x;
            }
            off = off2;
        }
    }
}

static __declspec(noinline) void func_001E3240(int n, int *ip, float *c)
{
    ip[1] = n;
    if (n > 1) {
        int half = n >> 1;
        float delta = (float)(atan(D_002766B8) / half);
        c[0] = (float)cos(half * delta);
        c[half] = c[0] * D_002755E8;
        for (int j = 1; j < half; j++) {
            float x = j * delta;
            c[j] = (float)(D_0027F710 * cos(x));
            c[n-j] = (float)(D_0027F710 * sin(x));
        }
    }
}

static __declspec(noinline) void func_001E32D0(int n, int *ip, float *a)
{
    int j, j1, k, k1, l, m, m2;
    double xr, xi;
    float yr, yi;
    ip[0] = 0;
    l = n;
    m = 1;
    while ((m << 3) < l) {
        l >>= 1;
        for (j = 0; j < m; j++)
            ip[m + j] = ip[j] + l;
        m <<= 1;
    }
    m2 = 2 * m;
    if ((m << 3) == l) {
        for (k = 0; k < m; k++) {
            for (j = 0; j < k; j++) {
                int j1 = 2 * j + ip[k];
                k1 = 2 * k + ip[j];
                {
                    double zr = a[j1];
                    double zi = a[j1 + 1];
                    yr = a[k1];
                    yi = a[k1 + 1];
                    a[j1] = yr;
                    a[j1 + 1] = yi;
                    a[k1] = zr;
                    a[k1 + 1] = zi;
                }
                j1 += m2;
                k1 += 2 * m2;
                xr = a[j1];
                xi = a[j1 + 1];
                yr = a[k1];
                yi = a[k1 + 1];
                a[j1] = yr;
                a[j1 + 1] = yi;
                a[k1] = xr;
                a[k1 + 1] = xi;
                j1 += m2;
                k1 -= m2;
                {
                    double wr = a[j1];
                    xi = a[j1 + 1];
                    yr = a[k1];
                    yi = a[k1 + 1];
                    a[j1] = yr;
                    a[j1 + 1] = yi;
                    a[k1] = wr;
                    a[k1 + 1] = xi;
                }
                j1 += m2;
                k1 += 2 * m2;
                xr = a[j1];
                xi = a[j1 + 1];
                yr = a[k1];
                yi = a[k1 + 1];
                a[j1] = yr;
                a[j1 + 1] = yi;
                a[k1] = xr;
                a[k1 + 1] = xi;
            }
            j1 = 2 * k + m2 + ip[k];
            k1 = j1 + m2;
            xr = a[j1];
            xi = a[j1 + 1];
            yr = a[k1];
            yi = a[k1 + 1];
            a[j1] = yr;
            a[j1 + 1] = yi;
            a[k1] = xr;
            a[k1 + 1] = xi;
        }
    } else {
        for (k = 1; k < m; k++) {
            for (j = 0; j < k; j++) {
                j1 = 2 * j + ip[k];
                k1 = 2 * k + ip[j];
                xr = a[j1];
                xi = a[j1 + 1];
                yr = a[k1];
                yi = a[k1 + 1];
                a[j1] = yr;
                a[j1 + 1] = yi;
                a[k1] = xr;
                a[k1 + 1] = xi;
                j1 += m2;
                k1 += m2;
                xr = a[j1];
                xi = a[j1 + 1];
                yr = a[k1];
                yi = a[k1 + 1];
                a[j1] = yr;
                a[j1 + 1] = yi;
                a[k1] = xr;
                a[k1 + 1] = xi;
            }
        }
    }
}
void func_001E70B0(float *,float *,int,int);
void func_001E7170(float *,float *,int,int);
void func_001E3240(int, int *, float *);
void func_001E4500(int, float *, float *);
void func_001E7D20(int, float *, int, float *);
void func_001E7DC0(int, float *, int, float *);
void func_001E7480(int, float *, int, float *);
void func_001E7410(int, float *, float *, int);
void func_001E5F20(float *, float *);
void func_001E4220(float *);
void func_001E6B50(float *, float *);
void func_001E6F70(float *);
extern "C" void D_001E4430(void);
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
void func_001E7F90(float *, float *, int, int *, int);
void __stdcall func_001E80C0(int n, int sign, float *a, int *ip, float *w)
{
    int nw = ip[0];
    if (n > nw * 4) {
        nw = n >> 2;
        func_001E30E0(nw, ip, w);
    }
    int nc = ip[1];
    if (n > nc * 4) {
        nc = n >> 2;
        func_001E3240(nc, ip, w + nw);
    }
    if (sign >= 0) {
        if (n > 4) {
            func_001E7E60(a, w, n, ip + 2, nw);
            func_001E70B0(w + nw, a, n, nc);
        } else if (n == 4) {
            func_001E7E60(a, w, 4, ip + 2, nw);
        }
        float t = a[0] - a[1];
        a[0] = a[0] + a[1];
        a[1] = t;
    } else {
        float t = (a[0] - a[1]) * D_002755E8;
        a[1] = t;
        a[0] = a[0] - t;
        if (n > 4) {
            func_001E7170(w + nw, a, n, nc);
            func_001E7F90(a, w, n, ip + 2, nw);
        } else if (n == 4) {
            func_001E7F90(a, w, 4, ip + 2, nw);
        }
    }
}