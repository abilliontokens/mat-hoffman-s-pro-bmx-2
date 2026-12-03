/* 11 functions from 0x001E7480 to 0x001E83E8, found by Ghidra. */
#include "common.h"

extern int D_002FB364;
void func_001EB390(int n);
int func_001EB302(...);
int func_001DF5B3(void);
int __stdcall func_001DF59C(int heap, int flags, void *p);

void __fastcall func_001E4500(float *dst, int, int, int, int, int, int);
void __fastcall func_001E7D20(int, float *, int, int, int);
void __fastcall func_001E7DC0(int, float *, int, int, int);
void __fastcall func_001E7410(int, int, int, int, int, int);
void __fastcall func_001E7410(int, int, int);
void __fastcall func_001E32D0(int, int);
void __fastcall func_001E5F20(float *, int, int, int, int);
void __fastcall func_001E4220(float *);
void __fastcall func_001E6B50(float *, int, int, int);
void __fastcall func_001E6F70(float *);
void __fastcall func_001E7480(int, int, float *, int, int, int);
void func_001E7D20(int n, float *a, int y, float *z);
void func_001E7DC0(int n, float *a, int y, float *z);
static __declspec(noinline) void func_001E55E0(int n, float *a, float *w)
{
    int j, j0, j1, j2, j3, k, m, mh;
    float wn4r, wk1r, wk1i, wk3r, wk3i;
    float x0r, x0i, x1r, x1i, x2r, x2i, x3r, x3i;

    mh = n >> 3;
    m = 2 * mh;
    j1 = m;
    j2 = j1 + m;
    j3 = j2 + m;
    x0r = a[0] + a[j2];
    x0i = a[1] + a[j2 + 1];
    x1r = a[0] - a[j2];
    x1i = a[1] - a[j2 + 1];
    x2r = a[j1] + a[j3];
    x2i = a[j1 + 1] + a[j3 + 1];
    x3r = a[j1] - a[j3];
    x3i = a[j1 + 1] - a[j3 + 1];
    a[0] = x0r + x2r;
    a[1] = x0i + x2i;
    a[j1] = x0r - x2r;
    a[j1 + 1] = x0i - x2i;
    a[j2] = x1r - x3i;
    a[j2 + 1] = x1i + x3r;
    a[j3] = x1r + x3i;
    a[j3 + 1] = x1i - x3r;
    wn4r = w[1];
    k = 0;
    for (j = 2; j < mh; j += 2) {
        k += 4;
        wk1r = w[k];
        wk1i = w[k + 1];
        wk3r = w[k + 2];
        wk3i = -w[k + 3];
        j1 = j + m;
        j2 = j1 + m;
        j3 = j2 + m;
        x0r = a[j] + a[j2];
        x0i = a[j + 1] + a[j2 + 1];
        x1r = a[j] - a[j2];
        x1i = a[j + 1] - a[j2 + 1];
        x2r = a[j1] + a[j3];
        x2i = a[j1 + 1] + a[j3 + 1];
        x3r = a[j1] - a[j3];
        x3i = a[j1 + 1] - a[j3 + 1];
        a[j] = x0r + x2r;
        a[j + 1] = x0i + x2i;
        a[j1] = x0r - x2r;
        a[j1 + 1] = x0i - x2i;
        x0r = x1r - x3i;
        x0i = x1i + x3r;
        a[j2] = wk1r * x0r - wk1i * x0i;
        a[j2 + 1] = wk1r * x0i + wk1i * x0r;
        x0r = x1r + x3i;
        x0i = x1i - x3r;
        a[j3] = wk3r * x0r + wk3i * x0i;
        a[j3 + 1] = wk3r * x0i - wk3i * x0r;
        j0 = m - j;
        j1 = j0 + m;
        j2 = j1 + m;
        j3 = j2 + m;
        x0r = a[j0] + a[j2];
        x0i = a[j0 + 1] + a[j2 + 1];
        x1r = a[j0] - a[j2];
        x1i = a[j0 + 1] - a[j2 + 1];
        x2r = a[j1] + a[j3];
        x2i = a[j1 + 1] + a[j3 + 1];
        x3r = a[j1] - a[j3];
        x3i = a[j1 + 1] - a[j3 + 1];
        a[j0] = x0r + x2r;
        a[j0 + 1] = x0i + x2i;
        a[j1] = x0r - x2r;
        a[j1 + 1] = x0i - x2i;
        x0r = x1r - x3i;
        x0i = x1i + x3r;
        a[j2] = wk1i * x0r - wk1r * x0i;
        a[j2 + 1] = wk1i * x0i + wk1r * x0r;
        x0r = x1r + x3i;
        x0i = x1i - x3r;
        a[j3] = wk3i * x0r + wk3r * x0i;
        a[j3 + 1] = wk3i * x0i - wk3r * x0r;
    }
    j0 = mh;
    j1 = j0 + m;
    j2 = j1 + m;
    j3 = j2 + m;
    x0r = a[j0] + a[j2];
    x0i = a[j0 + 1] + a[j2 + 1];
    x1r = a[j0] - a[j2];
    x1i = a[j0 + 1] - a[j2 + 1];
    x2r = a[j1] + a[j3];
    x2i = a[j1 + 1] + a[j3 + 1];
    x3r = a[j1] - a[j3];
    x3i = a[j1 + 1] - a[j3 + 1];
    a[j0] = x0r + x2r;
    a[j0 + 1] = x0i + x2i;
    a[j1] = x0r - x2r;
    a[j1 + 1] = x0i - x2i;
    x0r = x1r - x3i;
    x0i = x1i + x3r;
    a[j2] = wn4r * (x0r - x0i);
    a[j2 + 1] = wn4r * (x0i + x0r);
    x0r = x1r + x3i;
    x0i = x1i - x3r;
    a[j3] = -wn4r * (x0r + x0i);
    a[j3 + 1] = -wn4r * (x0i - x0r);
}

static __declspec(noinline) void func_001E59B0(int n, float *a, float *w)
{
    int j,j0,j1,j2,j3,k,kr,m,mh;
    float wn4r,wk1r,wk1i,wk2r,wk2i,wk3r,wk3i,wk4r,wk4i;
    float x0r,x0i,x1r,x1i,x2r,x2i,x3r,x3i;
    float y0r,y0i,y2r,y2i;
    mh=n>>3;
    m=2*mh;
    j1=m; j2=j1+m; j3=j2+m;
    wn4r=w[1];
    x0r=a[0]-a[j2+1]; x0i=a[j2]+a[1];
    x1r=a[0]+a[j2+1]; x1i=a[1]-a[j2];
    x2r=a[j1]-a[j3+1]; x2i=a[j3]+a[j1+1];
    x3r=a[j1]+a[j3+1]; x3i=a[j1+1]-a[j3];
    y0r=wn4r*(x2r-x2i); y0i=wn4r*(x2r+x2i);
    a[0]=x0r+y0r; a[1]=x0i+y0i;
    a[j1]=x0r-y0r; a[j1+1]=x0i-y0i;
    y0r=wn4r*(x3r-x3i); y0i=wn4r*(x3i+x3r);
    a[j2]=x1r-y0i; a[j2+1]=x1i+y0r;
    a[j3]=x1r+y0i; a[j3+1]=x1i-y0r;
    k=0;
    kr=2*m;
    for(j=2;j<mh;j+=2) {
        k+=4;
        wk1r=w[k]; wk1i=w[k+1]; wk3r=w[k+2]; wk3i=-w[k+3];
        kr-=4;
        wk2r=w[kr]; wk2i=w[kr+1]; wk4r=w[kr+2]; wk4i=-w[kr+3];
        j1=j+m; j2=j1+m; j3=j2+m;
        x0r=a[j]-a[j2+1]; x0i=a[j+1]+a[j2];
        x1r=a[j]+a[j2+1]; x1i=a[j+1]-a[j2];
        x2r=a[j1]-a[j3+1]; x2i=a[j3]+a[j1+1];
        x3r=a[j1]+a[j3+1]; x3i=a[j1+1]-a[j3];
        y0r=wk1r*x0r-wk1i*x0i; y0i=wk1r*x0i+wk1i*x0r;
        y2r=wk2r*x2r-wk2i*x2i; y2i=wk2r*x2i+wk2i*x2r;
        a[j]=y0r+y2r; a[j+1]=y0i+y2i;
        a[j1]=y0r-y2r; a[j1+1]=y0i-y2i;
        y0r=wk3r*x1r+wk3i*x1i; y0i=wk3r*x1i-wk3i*x1r;
        y2r=wk4r*x3i+wk4i*x3r; y2i=wk4i*x3i-wk4r*x3r;
        a[j2]=y0r+y2r; a[j2+1]=y0i+y2i;
        a[j3]=y0r-y2r; a[j3+1]=y0i-y2i;
        j0=m-j; j1=j0+m; j2=j1+m; j3=j2+m;
        x0r=a[j0]-a[j2+1]; x0i=a[j0+1]+a[j2];
        x1r=a[j0]+a[j2+1]; x1i=a[j0+1]-a[j2];
        x2r=a[j1]-a[j3+1]; x2i=a[j3]+a[j1+1];
        x3r=a[j1]+a[j3+1]; x3i=a[j1+1]-a[j3];
        y0r=wk2r*x0r-wk2i*x0i; y0i=wk2r*x0i+wk2i*x0r;
        y2r=wk1r*x2r-wk1i*x2i; y2i=wk1r*x2i+wk1i*x2r;
        a[j0]=y0r+y2r; a[j0+1]=y0i+y2i;
        a[j1]=y0r-y2r; a[j1+1]=y0i-y2i;
        y0r=wk4r*x1r+wk4i*x1i; y0i=wk4r*x1i-wk4i*x1r;
        y2r=wk3r*x3i+wk3i*x3r; y2i=wk3i*x3i-wk3r*x3r;
        a[j2]=y0r+y2r; a[j2+1]=y0i+y2i;
        a[j3]=y0r-y2r; a[j3+1]=y0i-y2i;
    }
    wk1r=w[m]; wk1i=w[m+1];
    j0=mh; j1=j0+m; j2=j1+m; j3=j2+m;
    x0r=a[j0]-a[j2+1]; x0i=a[j0+1]+a[j2];
    x1r=a[j0]+a[j2+1]; x1i=a[j0+1]-a[j2];
    x2r=a[j1]-a[j3+1]; x2i=a[j3]+a[j1+1];
    x3r=a[j1]+a[j3+1]; x3i=a[j1+1]-a[j3];
    y0r=wk1r*x0r-wk1i*x0i; y0i=wk1r*x0i+wk1i*x0r;
    y2r=wk1i*x2r-wk1r*x2i; y2i=wk1i*x2i+wk1r*x2r;
    a[j0]=y0r+y2r; a[j0+1]=y0i+y2i;
    a[j1]=y0r-y2r; a[j1+1]=y0i-y2i;
    y0r=wk1i*x1r-wk1r*x1i; y0i=wk1i*x1i+wk1r*x1r;
    y2r=wk1r*x3r-wk1i*x3i; y2i=wk1r*x3i+wk1i*x3r;
    a[j2]=y0r-y2r; a[j2+1]=y0i-y2i;
    a[j3]=y0r+y2r; a[j3+1]=y0i+y2i;
}
extern "C" void func_001E5F20(float *a, float *w);
extern "C" void func_001E64D0(float *a, float *w);
extern "C" void func_001E6B50(float *a, float *w);
extern "C" void func_001E6D40(float *a, float *w);
static __declspec(noinline) void func_001E5F20(const float *w, float *a)
{
    float k0 = w[1];
    float wk1i = k0 * w[2];
    float wk1r = wk1i + w[2];
    float s1 = (a[0] - a[16]);
    float s2 = (a[1] - a[17]);
    float s3 = (a[9] + a[25]);
    float s4 = (a[8] - a[24]);
    float s5 = (a[9] - a[25]);
    float s6 = ((a[24] + a[8]) + (a[0] + a[16]));
    float s7 = (s3 + (a[1] + a[17]));
    float s8 = ((a[0] + a[16]) - (a[24] + a[8]));
    float s9 = ((a[1] + a[17]) - s3);
    float s10 = (s1 - s5);
    float s11 = (s4 + s2);
    float s12 = (s5 + s1);
    float s13 = (s2 - s4);
    float s14 = (a[2] - a[18]);
    float s15 = (a[3] - a[19]);
    float s16 = (a[11] + a[27]);
    float s17 = (a[10] - a[26]);
    float s18 = (a[11] - a[27]);
    float s19 = ((a[26] + a[10]) + (a[18] + a[2]));
    float s20 = (s16 + (a[3] + a[19]));
    float s21 = ((a[18] + a[2]) - (a[26] + a[10]));
    float s22 = ((a[3] + a[19]) - s16);
    float s23 = (((s14 - s18) * wk1r) - ((s17 + s15) * wk1i));
    float s24 = (((s17 + s15) * wk1r) + ((s14 - s18) * wk1i));
    float s25 = (((s18 + s14) * wk1i) - ((s15 - s17) * wk1r));
    float s26 = (((s18 + s14) * wk1r) + ((s15 - s17) * wk1i));
    float s27 = (a[4] - a[20]);
    float s28 = (a[5] - a[21]);
    float s29 = (a[13] + a[29]);
    float s30 = (a[12] - a[28]);
    float s31 = (a[13] - a[29]);
    float s32 = ((a[28] + a[12]) + (a[20] + a[4]));
    float s33 = (s29 + (a[5] + a[21]));
    float s34 = ((a[20] + a[4]) - (a[28] + a[12]));
    float s35 = ((a[5] + a[21]) - s29);
    float s36 = (((s27 - s31) - (s30 + s28)) * k0);
    float s37 = (((s30 + s28) + (s27 - s31)) * k0);
    float s38 = (((s28 - s30) + (s31 + s27)) * k0);
    float s39 = (((s28 - s30) - (s31 + s27)) * k0);
    float s40 = (a[6] - a[22]);
    float s41 = (a[7] - a[23]);
    float s42 = (a[31] + a[15]);
    float s43 = (a[14] - a[30]);
    float s44 = (a[15] - a[31]);
    float s45 = ((a[14] + a[30]) + (a[6] + a[22]));
    float s46 = (s42 + (a[23] + a[7]));
    float s47 = ((a[6] + a[22]) - (a[14] + a[30]));
    float s48 = ((a[23] + a[7]) - s42);
    float s49 = (((s40 - s44) * wk1i) - ((s43 + s41) * wk1r));
    float s50 = (((s40 - s44) * wk1r) + ((s43 + s41) * wk1i));
    float s51 = (((s44 + s40) * wk1r) - ((s41 - s43) * wk1i));
    float s52 = (s13 - s39);
    float s53 = (s38 + s12);
    float s54 = (s39 + s13);
    float s55 = (s26 - (((s41 - s43) * wk1r) + ((s44 + s40) * wk1i)));
    float s56 = (s51 + s25);
    float s57 = ((((s41 - s43) * wk1r) + ((s44 + s40) * wk1i)) + s26);
    a[24] = ((s25 - s51) + (s12 - s38));
    a[25] = (s55 + s52);
    a[26] = ((s12 - s38) - (s25 - s51));
    a[27] = (s52 - s55);
    a[28] = (s53 - s57);
    a[29] = (s56 + s54);
    a[30] = (s57 + s53);
    a[31] = (s54 - s56);
    float s58 = (s10 - s36);
    float s59 = (s11 - s37);
    float s60 = (s50 + s24);
    float s61 = (s23 - s49);
    float s62 = (s24 - s50);
    a[16] = ((s49 + s23) + (s36 + s10));
    a[17] = (s60 + (s37 + s11));
    a[18] = ((s36 + s10) - (s49 + s23));
    a[19] = ((s37 + s11) - s60);
    a[20] = (s58 - s62);
    a[21] = (s61 + s59);
    a[22] = (s62 + s58);
    a[23] = (s59 - s61);
    float s63 = (((s21 - s48) - (s47 + s22)) * k0);
    float s64 = (((s48 + s21) - (s22 - s47)) * k0);
    float s65 = (((s22 - s47) + (s48 + s21)) * k0);
    float s66 = (s34 + s9);
    float s67 = (s35 + s8);
    float s68 = (s9 - s34);
    a[8] = (s63 + (s8 - s35));
    a[9] = ((((s21 - s48) + (s47 + s22)) * k0) + s66);
    a[10] = ((s8 - s35) - s63);
    a[11] = (s66 - (((s21 - s48) + (s47 + s22)) * k0));
    a[12] = (s67 - s65);
    a[13] = (s64 + s68);
    a[14] = (s65 + s67);
    a[15] = (s68 - s64);
    float s69 = (s6 - s32);
    float s70 = (s7 - s33);
    float s71 = (s46 + s20);
    float s72 = (s19 - s45);
    float s73 = (s20 - s46);
    a[0] = ((s45 + s19) + (s32 + s6));
    a[1] = (s71 + (s33 + s7));
    a[2] = ((s32 + s6) - (s45 + s19));
    a[3] = ((s33 + s7) - s71);
    a[4] = (s69 - s73);
    a[5] = (s72 + s70);
    a[6] = (s73 + s69);
    a[7] = (s70 - s72);
}
static __declspec(noinline) void func_001E64D0(float *a, const float *w)
{
    float wn4r=w[1], wk1r=w[4], wk1i=w[5], wk3r=w[6], wk3i=w[7], wk2r=w[8], wk2i=w[9];
    float x0r,x0i,x1r,x1i,x2r,x2i,x3r,x3i;
    float y0r,y0i,y1r,y1i,y2r,y2i,y3r,y3i;
    float y4r,y4i,y5r,y5i,y6r,y6i,y7r,y7i;
    float y8r,y8i,y9r,y9i,y10r,y10i,y11r,y11i;
    float y12r,y12i,y13r,y13i,y14r,y14i,y15r,y15i;
    x0r=a[0]-a[17]; x0i=a[16]+a[1];
    x1r=a[8]-a[25]; x1i=a[9]+a[24];
    x2r=(x1r-x1i)*wn4r; x2i=(x1i+x1r)*wn4r;
    y0r=x0r+x2r; y0i=x0i+x2i; y4r=x0r-x2r; y4i=x0i-x2i;
    x0r=a[17]+a[0]; x0i=a[1]-a[16];
    x1r=a[25]+a[8]; x1i=a[9]-a[24];
    x2r=(x1r-x1i)*wn4r; x2i=(x1i+x1r)*wn4r;
    y8r=x0r-x2i; y8i=x0i+x2r; y12r=x0r+x2i; y12i=x0i-x2r;
    x0r=a[2]-a[19]; x0i=a[3]+a[18];
    x1r=x0r*wk1r-x0i*wk1i; x1i=x0r*wk1i+x0i*wk1r;
    x0r=a[10]-a[27]; x0i=a[11]+a[26];
    x2r=x0r*wk3i-x0i*wk3r; x2i=x0i*wk3i+x0r*wk3r;
    y1r=x1r+x2r; y1i=x1i+x2i; y5r=x1r-x2r; y5i=x1i-x2i;
    x0r=a[19]+a[2]; x0i=a[3]-a[18];
    x1r=x0r*wk3r-x0i*wk3i; x1i=x0r*wk3i+x0i*wk3r;
    x0r=a[27]+a[10]; x0i=a[11]-a[26];
    x2r=x0i*wk1i+x0r*wk1r; x2i=x0i*wk1r-x0r*wk1i;
    y9r=x1r-x2r; y9i=x1i-x2i; y13r=x1r+x2r; y13i=x1i+x2i;
    x0r=a[4]-a[21]; x0i=a[5]+a[20];
    x1r=x0r*wk2r-x0i*wk2i; x1i=x0r*wk2i+x0i*wk2r;
    x0r=a[12]-a[29]; x0i=a[13]+a[28];
    x2r=x0r*wk2i-x0i*wk2r; x2i=x0i*wk2i+x0r*wk2r;
    y2r=x1r+x2r; y2i=x1i+x2i; y6r=x1r-x2r; y6i=x1i-x2i;
    x0r=a[21]+a[4]; x0i=a[5]-a[20];
    x1r=x0r*wk2i-x0i*wk2r; x1i=x0i*wk2i+x0r*wk2r;
    x0r=a[29]+a[12]; x0i=a[13]-a[28];
    x2r=x0r*wk2r-x0i*wk2i; x2i=x0r*wk2i+x0i*wk2r;
    y10r=x1r-x2r; y10i=x1i-x2i; y14r=x1r+x2r; y14i=x1i+x2i;
    x0r=a[6]-a[23]; x0i=a[7]+a[22];
    x1r=x0r*wk3r-x0i*wk3i; x1i=x0r*wk3i+x0i*wk3r;
    x0r=a[14]-a[31]; x0i=a[30]+a[15];
    x2r=x0r*wk1i-x0i*wk1r; x2i=x0i*wk1i+x0r*wk1r;
    y3r=x1r+x2r; y3i=x1i+x2i; y7r=x1r-x2r; y7i=x1i-x2i;
    x0r=a[23]+a[6]; x0i=a[7]-a[22];
    x1r=x0r*wk1i+x0i*wk1r; x1i=x0i*wk1i-x0r*wk1r;
    x0r=a[31]+a[14]; x0i=a[15]-a[30];
    x2r=x0r*wk3i-x0i*wk3r; x2i=x0i*wk3i+x0r*wk3r;
    y11r=x1r+x2r; y11i=x1i+x2i; y15r=x1r-x2r; y15i=x1i-x2i;

    x0r=y0r+y2r; x0i=y0i+y2i; x1r=y1r+y3r; x1i=y1i+y3i;
    a[0]=x0r+x1r; a[1]=x0i+x1i; a[2]=x0r-x1r; a[3]=x0i-x1i;
    x0r=y0r-y2r; x0i=y0i-y2i; x1r=y1r-y3r; x1i=y1i-y3i;
    a[4]=x0r-x1i; a[5]=x0i+x1r; a[6]=x0r+x1i; a[7]=x0i-x1r;
    x0r=y4r-y6i; x0i=y6r+y4i; x1r=y5r-y7i; x1i=y7r+y5i;
    x2r=(x1r-x1i)*wn4r; x2i=(x1r+x1i)*wn4r;
    a[8]=x0r+x2r; a[9]=x0i+x2i; a[10]=x0r-x2r; a[11]=x0i-x2i;
    x0r=y6i+y4r; x0i=y4i-y6r; x1r=y7i+y5r; x1i=y5i-y7r;
    x2r=(x1r-x1i)*wn4r; x2i=(x1r+x1i)*wn4r;
    a[12]=x0r-x2i; a[13]=x0i+x2r; a[14]=x0r+x2i; a[15]=x0i-x2r;
    x0r=y10r+y8r; x0i=y10i+y8i; x1r=y9r-y11r; x1i=y9i-y11i;
    a[16]=x0r+x1r; a[17]=x0i+x1i; a[18]=x0r-x1r; a[19]=x0i-x1i;
    x0r=y8r-y10r; x0i=y8i-y10i; x1r=y11r+y9r; x1i=y11i+y9i;
    a[20]=x0r-x1i; a[21]=x0i+x1r; a[22]=x0r+x1i; a[23]=x0i-x1r;
    x0r=y12r-y14i; x0i=y14r+y12i; x1r=y13r+y15i; x1i=y13i-y15r;
    x2r=(x1r-x1i)*wn4r; x2i=(x1r+x1i)*wn4r;
    a[24]=x0r+x2r; a[25]=x0i+x2i; a[26]=x0r-x2r; a[27]=x0i-x2i;
    x0r=y14i+y12r; x0i=y12i-y14r; x1r=y13r-y15i; x1i=y15r+y13i;
    x2r=(x1r-x1i)*wn4r; x2i=(x1r+x1i)*wn4r;
    a[28]=x0r-x2i; a[29]=x0i+x2r; a[30]=x0r+x2i; a[31]=x0i-x2r;
}
static __declspec(noinline) void func_001E6B50(float *p, const float *w)
{
    float s, x0r, x0i, x1r, x1i, x2r, x2i, x3r, x3i;
    float y0r, y0i, y1r, y1i, y2r, y2i, y3r, y3i;
    float y4r, y4i, y5r, y5i, y6r, y6i, y7r, y7i;

    s = w[1];
    x0r = p[8] + p[0];
    x0i = p[1] + p[9];
    x1r = p[0] - p[8];
    x1i = p[1] - p[9];
    x2r = p[4] + p[12];
    x2i = p[5] + p[13];
    x3r = p[4] - p[12];
    x3i = p[5] - p[13];
    y0r = x2r + x0r;
    y0i = x2i + x0i;
    y2r = x0r - x2r;
    y2i = x0i - x2i;
    y1r = x1r - x3i;
    y1i = x3r + x1i;
    y3r = x3i + x1r;
    y3i = x1i - x3r;
    x0r = p[10] + p[2];
    x0i = p[3] + p[11];
    x1r = p[2] - p[10];
    x1i = p[3] - p[11];
    x2r = p[6] + p[14];
    x2i = p[7] + p[15];
    x3r = p[6] - p[14];
    x3i = p[7] - p[15];
    y4r = x2r + x0r;
    y4i = x2i + x0i;
    y6r = x0r - x2r;
    y6i = x0i - x2i;
    x0r = x1r - x3i;
    x0i = x3r + x1i;
    x2r = x3i + x1r;
    x2i = x1i - x3r;
    y5r = (x0r - x0i) * s;
    y5i = (x0r + x0i) * s;
    y7r = (x2r - x2i) * s;
    y7i = (x2i + x2r) * s;
    p[8] = y5r + y1r;
    p[9] = y5i + y1i;
    p[10] = y1r - y5r;
    p[11] = y1i - y5i;
    p[12] = y3r - y7i;
    p[13] = y7r + y3i;
    p[14] = y7i + y3r;
    p[15] = y3i - y7r;
    p[0] = y4r + y0r;
    p[1] = y4i + y0i;
    p[2] = y0r - y4r;
    p[3] = y0i - y4i;
    p[4] = y2r - y6i;
    p[5] = y6r + y2i;
    p[6] = y6i + y2r;
    p[7] = y2i - y6r;
}
static __declspec(noinline) void func_001E6D40(const float *c, float *d)
{
    float s0, s4, s8, sC, s10, s14, s18, s1C, s20, s24, s28, s2C, s30, s34, s38, s3C;
    float k1 = c[1], k4 = c[4], k5 = c[5];
    float a, b;
    float p, q, r2, t;
    s4 = d[0] - d[9];
    sC = *(volatile float *)&d[8] + d[1];
    s28 = *(volatile float *)&d[9] + d[0];
    s2C = d[1] - d[8];
    a = d[4] - d[13]; b = *(volatile float *)&d[12] + d[5];
    s8 = (a - b) * k1; s10 = (a + b) * k1;
    a = d[13] + d[4]; b = d[5] - d[12];
    s30 = (a - b) * k1; s24 = (a + b) * k1;
    a = d[2] - d[11]; b = d[3] + d[10];
    s14 = a * k4 - b * k5; s1C = a * k5 + b * k4;
    a = d[11] + d[2]; b = d[3] - d[10];
    s38 = a * k5 - b * k4; s3C = a * k4 + b * k5;
    a = d[6] - d[15]; b = d[7] + d[14];
    s18 = a * k5 - b * k4; s20 = a * k4 + b * k5;
    a = d[15] + d[6]; b = d[7] - d[14];
    s34 = a * k4 - b * k5; s0 = a * k5 + b * k4;
    p = s8 + s4; q = s10 + sC; r2 = s18 + s14; t = s20 + s1C;
    d[0] = p + r2; d[1] = q + t; d[2] = p - r2; d[3] = q - t;
    p = s4 - s8; q = sC - s10; r2 = s14 - s18; t = s1C - s20;
    d[4] = p - t; d[5] = q + r2; d[6] = p + t; d[7] = q - r2;
    p = s28 - s24; q = s30 + s2C; r2 = s38 - s34; t = s3C - s0;
    d[8] = p + r2; d[9] = q + t; d[10] = p - r2; d[11] = q - t;
    p = s24 + s28; q = s2C - s30; r2 = s34 + s38; t = s0 + s3C;
    d[12] = p - t; d[13] = q + r2; d[14] = p + t; d[15] = q - r2;
}

/* Ooura FFT: cftfx41 / cftfx42, inlined into their callers here */
static __forceinline void cftfx41(int n, float *a, int nw, float *w)
{
    if (n == 128) {
        func_001E5F20((const float *)&w[nw - 8], a);
        func_001E64D0(&a[32], (const float *)&w[nw - 32]);
        func_001E5F20((const float *)&w[nw - 8], &a[64]);
        func_001E5F20((const float *)&w[nw - 8], &a[96]);
    } else {
        func_001E6B50(a, (const float *)&w[nw - 16]);
        func_001E6D40((const float *)&w[nw - 16], &a[16]);
        func_001E6B50(&a[32], (const float *)&w[nw - 16]);
        func_001E6B50(&a[48], (const float *)&w[nw - 16]);
    }
}

static __forceinline void cftfx42(int n, float *a, int nw, float *w)
{
    if (n == 128) {
        func_001E5F20((const float *)&w[nw - 8], a);
        func_001E64D0(&a[32], (const float *)&w[nw - 32]);
        func_001E5F20((const float *)&w[nw - 8], &a[64]);
        func_001E64D0(&a[96], (const float *)&w[nw - 32]);
    } else {
        func_001E6B50(a, (const float *)&w[nw - 16]);
        func_001E6D40((const float *)&w[nw - 16], &a[16]);
        func_001E6B50(&a[32], (const float *)&w[nw - 16]);
        func_001E6D40((const float *)&w[nw - 16], &a[48]);
    }
}
void func_001E7480(int n, float *a, int nw, float *w)
{
    int j, k, l;
    l = n >> 2;
    while (l > 128) {
        for (k = l; k < n; k <<= 2) {
            for (j = k - l; j < n; j += 4 * k) {
                func_001E55E0(l, &a[j], &w[nw - (l >> 1)]);
                func_001E59B0(l, &a[k + j], &w[nw - l]);
                func_001E55E0(l, &a[2 * k + j], &w[nw - (l >> 1)]);
            }
        }
        func_001E55E0(l, &a[n - l], &w[nw - (l >> 1)]);
        l >>= 2;
    }
    for (k = l; k < n; k <<= 2) {
        for (j = k - l; j < n; j += 4 * k) {
            func_001E55E0(l, &a[j], &w[nw - (l >> 1)]);
            cftfx41(l, &a[j], nw, w);
            func_001E59B0(l, &a[k + j], &w[nw - l]);
            cftfx42(l, &a[k + j], nw, w);
            func_001E55E0(l, &a[2 * k + j], &w[nw - (l >> 1)]);
            cftfx41(l, &a[2 * k + j], nw, w);
        }
    }
    func_001E55E0(l, &a[n - l], &w[nw - (l >> 1)]);
    cftfx41(l, &a[n - l], nw, w);
}

static __declspec(noinline) void func_001E7880(int n, float *a, int nw, float *w)
{
    int h, j, k, m;
    float *tw;
    h = n >> 1;
    m = n >> 2;
    while (m > 128) {
        for (k = m; k < h; k <<= 2) {
            for (j = k - m; j < h; j += k << 1) {
                func_001E55E0(m, a + j, w + (nw - (m >> 1)));
                func_001E55E0(m, a + j + h, w + (nw - (m >> 1)));
            }
            for (j = 2 * k - m; j < h; j += k << 2) {
                func_001E59B0(m, a + j, w + (nw - m));
                func_001E59B0(m, a + j + h, w + (nw - m));
            }
        }
        m = m >> 2;
    }
    for (k = m; k < h; k <<= 2) {
        for (j = k - m; j < h; j += k << 1) {
            func_001E55E0(m, a + j, w + (nw - (m >> 1)));
            cftfx41(m, a + j, nw, w);
            func_001E55E0(m, a + j + h, w + (nw - (m >> 1)));
            cftfx41(m, a + j + h, nw, w);
        }
        for (j = 2 * k - m; j < h; j += k << 2) {
            func_001E59B0(m, a + j, w + (nw - m));
            cftfx42(m, a + j, nw, w);
            func_001E59B0(m, a + j + h, w + (nw - m));
            cftfx42(m, a + j + h, nw, w);
        }
    }
}

void func_001E7D20(int n, float *a, int y, float *z)
{
    int q = n >> 2;
    func_001E55E0(n, a, z + (y - 2 * q));
    while (n > 0x200) {
        func_001E7D20(q, a, y, z);
        func_001E7DC0(q, a + q, y, z);
        func_001E7D20(q, a + 2 * q, y, z);
        a += 3 * q;
        n = q;
        q >>= 2;
        func_001E55E0(n, a, z + (y - 2 * q));
    }
    func_001E7480(n, a, y, z);
}

void func_001E7DC0(int n, float *a, int y, float *z)
{
    int q;
    for (;;) {
        q = n >> 2;
        func_001E59B0(n, a, z + (y - n));
        if (n <= 0x200) break;
        func_001E7D20(q, a, y, z);
        func_001E7DC0(q, a + q, y, z);
        func_001E7D20(q, a + q * 2, y, z);
        a += q * 3;
        n = q;
    }
    func_001E7880(n, a, y, z);
}

void __fastcall func_001E7E60(int n, int x3, int n2, int y, int z) {
    if (n > 0x20) {
        int q = n >> 2;
        int off = y - q;
        func_001E4500((float *)n2 + off, 0, 0, 0, n, q, 0);
        if (n > 0x200) {
            func_001E7D20(q, (float *)n2, y, 0, 0);
            func_001E7DC0(q, (float *)n2 + q, y, 0, 0);
            func_001E7D20(q, (float *)n2 + q * 2, y, 0, 0);
            func_001E7D20(q, (float *)n2 + q * 3, y, 0, 0);
        } else if (q > 0x20) {
            func_001E7480(q, 0, (float *)n2, n, y, 0);
        } else {
            func_001E7410(0, q, y, 0, 0, 0);
        }
        func_001E32D0(x3, n);
        return;
    }
    if (n > 8) {
        if (n == 0x20) {
            func_001E5F20((float *)n2, y, 0, 0, 0);
            func_001E4220((float *)n2);
            return;
        }
        func_001E6B50((float *)n2, n, 0, 0);
        return;
    }
    if (n == 8) {
        func_001E6F70((float *)n2);
        return;
    }
    if (n == 4) {
        float *data = (float *)n2;
        float t0 = data[0];
        float t1 = data[1];
        data[0] = data[0] + data[2];
        data[1] = data[3] + data[1];
        data[2] = t0 - data[2];
        data[3] = t1 - data[3];
    }
}

extern float D_00275460;
static __declspec(noinline) void func_001E4D60(int n, float *a, float *w)
{
    int j, j0, j1, j2, j3, k, m, mh;
    float wn4r, csc1, csc3, wk1r, wk1i, wk3r, wk3i;
    float wd1r, wd1i, wd3r, wd3i;
    float x0r, x0i, x1r, x1i, x2r, x2i, x3r, x3i;
    float y0r, y0i, y1r, y1i, y2r, y2i, y3r, y3i;

    mh = n >> 3;
    m = 2 * mh;
    j1 = m;
    j2 = j1 + m;
    j3 = j2 + m;
    x0r = a[0] + a[j2];
    x0i = -a[1] - a[j2 + 1];
    x1r = a[0] - a[j2];
    x1i = -a[1] + a[j2 + 1];
    x2r = a[j1] + a[j3];
    x2i = a[j1 + 1] + a[j3 + 1];
    x3r = a[j1] - a[j3];
    x3i = a[j1 + 1] - a[j3 + 1];
    a[0] = x0r + x2r;
    a[1] = x0i - x2i;
    a[j1] = x0r - x2r;
    a[j1 + 1] = x0i + x2i;
    a[j2] = x1r + x3i;
    a[j2 + 1] = x1i + x3r;
    a[j3] = x1r - x3i;
    a[j3 + 1] = x1i - x3r;
    wn4r = w[1];
    csc1 = w[2];
    csc3 = w[3];
    wd1r = 1;
    wd1i = 0;
    wd3r = 1;
    wd3i = 0;
    k = 0;
    for (j = 2; j < mh - 2; j += 4) {
        k += 4;
        wk1r = csc1 * (wd1r + w[k]);
        wk1i = csc1 * (wd1i + w[k + 1]);
        wk3r = csc3 * (wd3r + w[k + 2]);
        wk3i = csc3 * (wd3i - w[k + 3]);
        wd1r = w[k];
        wd1i = w[k + 1];
        wd3r = w[k + 2];
        wd3i = -w[k + 3];
        j1 = j + m;
        j2 = j1 + m;
        j3 = j2 + m;
        x0r = a[j] + a[j2];
        x0i = -a[j + 1] - a[j2 + 1];
        x1r = a[j] - a[j2];
        x1i = -a[j + 1] + a[j2 + 1];
        y0r = a[j + 2] + a[j2 + 2];
        y0i = -a[j + 3] - a[j2 + 3];
        y1r = a[j + 2] - a[j2 + 2];
        y1i = -a[j + 3] + a[j2 + 3];
        x2r = a[j1] + a[j3];
        x2i = a[j1 + 1] + a[j3 + 1];
        x3r = a[j1] - a[j3];
        x3i = a[j1 + 1] - a[j3 + 1];
        y2r = a[j1 + 2] + a[j3 + 2];
        y2i = a[j1 + 3] + a[j3 + 3];
        y3r = a[j1 + 2] - a[j3 + 2];
        y3i = a[j1 + 3] - a[j3 + 3];
        a[j] = x0r + x2r;
        a[j + 1] = x0i - x2i;
        a[j + 2] = y0r + y2r;
        a[j + 3] = y0i - y2i;
        a[j1] = x0r - x2r;
        a[j1 + 1] = x0i + x2i;
        a[j1 + 2] = y0r - y2r;
        a[j1 + 3] = y0i + y2i;
        x0r = x1r + x3i;
        x0i = x1i + x3r;
        a[j2] = wk1r * x0r - wk1i * x0i;
        a[j2 + 1] = wk1r * x0i + wk1i * x0r;
        x0r = y1r + y3i;
        x0i = y1i + y3r;
        a[j2 + 2] = wd1r * x0r - wd1i * x0i;
        a[j2 + 3] = wd1r * x0i + wd1i * x0r;
        x0r = x1r - x3i;
        x0i = x1i - x3r;
        a[j3] = wk3i * x0r + wk3r * x0i;
        a[j3 + 1] = wk3i * x0i - wk3r * x0r;
        x0r = y1r - y3i;
        x0i = y1i - y3r;
        a[j3 + 2] = wd3i * x0r + wd3r * x0i;
        a[j3 + 3] = wd3i * x0i - wd3r * x0r;
        j0 = m - j;
        j1 = j0 + m;
        j2 = j1 + m;
        j3 = j2 + m;
        x0r = a[j0] + a[j2];
        x0i = -a[j0 + 1] - a[j2 + 1];
        x1r = a[j0] - a[j2];
        x1i = -a[j0 + 1] + a[j2 + 1];
        y0r = a[j0 - 2] + a[j2 - 2];
        y0i = -a[j0 - 1] - a[j2 - 1];
        y1r = a[j0 - 2] - a[j2 - 2];
        y1i = -a[j0 - 1] + a[j2 - 1];
        x2r = a[j1] + a[j3];
        x2i = a[j1 + 1] + a[j3 + 1];
        x3r = a[j1] - a[j3];
        x3i = a[j1 + 1] - a[j3 + 1];
        y2r = a[j1 - 2] + a[j3 - 2];
        y2i = a[j1 - 1] + a[j3 - 1];
        y3r = a[j1 - 2] - a[j3 - 2];
        y3i = a[j1 - 1] - a[j3 - 1];
        a[j0] = x0r + x2r;
        a[j0 + 1] = x0i - x2i;
        a[j0 - 2] = y0r + y2r;
        a[j0 - 1] = y0i - y2i;
        a[j1] = x0r - x2r;
        a[j1 + 1] = x0i + x2i;
        a[j1 - 2] = y0r - y2r;
        a[j1 - 1] = y0i + y2i;
        x0r = x1r + x3i;
        x0i = x1i + x3r;
        a[j2] = wk1i * x0r - wk1r * x0i;
        a[j2 + 1] = wk1i * x0i + wk1r * x0r;
        x0r = y1r + y3i;
        x0i = y1i + y3r;
        a[j2 - 2] = wd1i * x0r - wd1r * x0i;
        a[j2 - 1] = wd1i * x0i + wd1r * x0r;
        x0r = x1r - x3i;
        x0i = x1i - x3r;
        a[j3] = wk3i * x0r + wk3r * x0i;
        a[j3 + 1] = wk3i * x0i - wk3r * x0r;
        x0r = y1r - y3i;
        x0i = y1i - y3r;
        a[j3 - 2] = wd3i * x0r + wd3r * x0i;
        a[j3 - 1] = wd3i * x0i - wd3r * x0r;
    }
    j0 = mh;
    j1 = j0 + m;
    j2 = j1 + m;
    j3 = j2 + m;
    wk1r = csc1 * (wd1r + wn4r);
    wk1i = csc1 * (wd1i + wn4r);
    wk3r = csc3 * (wd3r - wn4r);
    wk3i = csc3 * (wd3i - wn4r);
    x0r = a[j0 - 2] + a[j2 - 2];
    x0i = -a[j0 - 1] - a[j2 - 1];
    x1r = a[j0 - 2] - a[j2 - 2];
    x1i = -a[j0 - 1] + a[j2 - 1];
    x2r = a[j1 - 2] + a[j3 - 2];
    x2i = a[j1 - 1] + a[j3 - 1];
    x3r = a[j1 - 2] - a[j3 - 2];
    x3i = a[j1 - 1] - a[j3 - 1];
    a[j0 - 2] = x0r + x2r;
    a[j0 - 1] = x0i - x2i;
    a[j1 - 2] = x0r - x2r;
    a[j1 - 1] = x0i + x2i;
    x0r = x1r + x3i;
    x0i = x1i + x3r;
    a[j2 - 2] = wd1r * x0r - wd1i * x0i;
    a[j2 - 1] = wd1r * x0i + wd1i * x0r;
    x0r = x1r - x3i;
    x0i = x1i - x3r;
    a[j3 - 2] = wd3i * x0r + wd3r * x0i;
    a[j3 - 1] = wd3i * x0i - wd3r * x0r;
    x0r = a[j0] + a[j2];
    x0i = -a[j0 + 1] - a[j2 + 1];
    x1r = a[j0] - a[j2];
    x1i = -a[j0 + 1] + a[j2 + 1];
    x2r = a[j1] + a[j3];
    x2i = a[j1 + 1] + a[j3 + 1];
    x3r = a[j1] - a[j3];
    x3i = a[j1 + 1] - a[j3 + 1];
    a[j0] = x0r + x2r;
    a[j0 + 1] = x0i - x2i;
    a[j1] = x0r - x2r;
    a[j1 + 1] = x0i + x2i;
    x0r = x1r + x3i;
    x0i = x1i + x3r;
    a[j2] = wk1r * x0r - wk1i * x0i;
    a[j2 + 1] = wk1r * x0i + wk1i * x0r;
    x0r = x1r - x3i;
    x0i = x1i - x3r;
    a[j3] = wk3i * x0r + wk3r * x0i;
    a[j3 + 1] = wk3i * x0i - wk3r * x0r;
}
static __declspec(noinline) void func_001E7410(int n, float *a, int nw, float *w)
{
    if (n == 128) {
        const float *p = w + nw - 8;
        func_001E5F20(p, a);
        func_001E64D0(a + 32, w + nw - 32);
        func_001E5F20(p, a + 64);
        func_001E5F20(p, a + 96);
    } else {
        const float *p = w + nw - 16;
        func_001E6B50(a, p);
        func_001E6D40(p, a + 16);
        func_001E6B50(a + 32, p);
        func_001E6B50(a + 48, p);
    }
}
static __declspec(noinline) void func_001E3A20(int n, int *ip, float *a)
{
    int j, j1, k, k1, l, m, m2;
    float xr, xi, yr, yi;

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
extern "C" void D_001E4300(void);
extern "C" void D_001E4480(void);
extern "C" void D_001E7010(void);
static __declspec(noinline) void D_001E7010(float *p)
{
    float temp[5];
    float a = p[0] + p[4];
    float b = p[1] + p[5];
    temp[1] = p[0] - p[4];
    temp[4] = p[1] - p[5];
    float c = p[6] + p[2];
    temp[0] = p[3] + p[7];
    temp[3] = p[2] - p[6];
    temp[2] = p[3] - p[7];
    p[0] = c + a;
    p[1] = temp[0] + b;
    p[4] = a - c;
    p[5] = b - temp[0];
    p[2] = temp[2] + temp[1];
    p[3] = temp[4] - temp[3];
    p[6] = temp[1] - temp[2];
    p[7] = temp[3] + temp[4];
}
static __forceinline void ApplyFft8(float *a, const float *w)
{
    func_001E6B50(a, w);
}
static __declspec(noinline) void func_001E7F90(float *input, float *w, int n, int *ip, int nw)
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
            ApplyFft8(a, w);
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

void __fastcall func_001E30E0(int *, int);
void __fastcall func_001E3240(int *, int);
void __fastcall func_001E7E60(int, int, int, int);
void __fastcall func_001E7F90(int, int, int, int);
void __fastcall func_001E70B0(int, int);
void __fastcall func_001E7170(int, int);
extern float D_002755E8;
#include "math.h"
extern double D_002766B8, D_0027F710;
extern float D_002756C8, D_002755EC;
#pragma intrinsic(atan, cos, sin)
void func_001E4500(int, float *, float *);
void func_001E32D0(int, int *, float *);
void func_001E4220();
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
 ip[1]=n;
 if(n>1) {
 int half=n>>1;
 float delta=(float)(atan(D_002766B8)/half);
 c[0]=(float)cos(half*delta);
 c[half]=c[0]*D_002755E8;
 for(int j=1;j<half;j++) {
 float x=j*delta;
 c[j]=(float)(D_0027F710*cos(x));
 c[n-j]=(float)(D_0027F710*sin(x));
 }
 }
}

static __declspec(noinline) void func_001E70B0(int n, float *b, int step, float *a);
static __forceinline void func_001E70B0(float *a, float *b, int n, int step) { func_001E70B0(n, b, step, a); }
static __declspec(noinline) void func_001E70B0(int n, float *b, int step, float *a)
{
 int half=n>>1;
 int stride=(step*2)/half;
 int kk=0;
 for(int j=2;j<half;j+=2) {
  int k=n-j;
  kk+=stride;
  float c=D_002755E8-a[step-kk];
  float s=a[kk];
  float x=b[j]-b[k];
  float y=b[j+1]+b[k+1];
  float u=x*c-y*s;
  float v=y*c+x*s;
  b[j]-=u;
  b[j+1]-=v;
  b[k]+=u;
  b[k+1]-=v;
 }
}

static __declspec(noinline) void func_001E7170(int n, float *b, int step, float *a);
static __forceinline void func_001E7170(float *a, float *b, int n, int step) { func_001E7170(n, b, step, a); }
static __declspec(noinline) void func_001E7170(int n, float *b, int step, float *a)
{
    int half = n >> 1;
    int stride = step * 2 / half;
    int kk = 0;
    for (int j = 2; j < half; j += 2) {
        int k = n - j;
        kk += stride;
        float c = D_002755E8 - a[step - kk];
        float s = a[kk];
        float x = b[j] - b[k];
        float y = b[j + 1] + b[k + 1];
        float u = x * c + y * s;
        float v = y * c - x * s;
        b[j] -= u;
        b[j + 1] -= v;
        b[k] += u;
        b[k + 1] -= v;
    }
}

extern "C" void D_001E4430(void);
static __declspec(noinline) void func_001E7E60(float *input, float *w, int n, int *ip, int nw)
{
    float *a = input;
    float x0, x1;
    if (n > 32) {
        int m = n >> 2;
        func_001E4500(n, a, w + (nw - m));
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
        func_001E32D0(n, ip, a);
        return;
    }
    if (n > 8) {
        if (n == 32) {
            func_001E5F20((const float *)(w + nw - 8), a);
            func_001E4220();
        } else {
            ApplyFft8(a, w);
            D_001E4430();
        }
        return;
    }
    if (n == 8) { func_001E6F70(a); return; }
    if (n == 4) {
        x0 = a[0] - a[2]; x1 = a[1] - a[3];
        a[0] = a[0] + a[2]; a[1] = a[3] + a[1];
        a[2] = x0; a[3] = x1;
    }
}

void func_001E70B0(float *, int, int);
void func_001E7170(float *, int, int);
/* argument order of the original calls: the table pointer is evaluated before nc is pushed */
static __forceinline void Cftfsub(int n, float *a, int *ip, int nw, float *w) { func_001E7E60(a, w, n, ip, nw); }
static __forceinline void Cftbsub(int n, float *a, int *ip, int nw, float *w) { func_001E7F90(a, w, n, ip, nw); }
void __stdcall func_001E80C0(int n, int sign, float *a, int *ip, float *w)
{
    int nw, nc;
    nw = ip[0];
    if (n > nw * 4) {
        nw = n >> 2;
        func_001E30E0(nw, ip, w);
    }
    nc = ip[1];
    if (n > nc * 4) {
        nc = n >> 2;
        func_001E3240(nc, ip, w + nw);
    }
    if (sign >= 0) {
        if (n > 4) {
            func_001E7E60(a, w, n, ip + 2, nw);
            func_001E70B0(n, a, nc, w + nw);
        } else if (n == 4) {
            func_001E7E60(a, w, 4, ip + 2, nw);
        }
        float t = a[0] - a[1];
        a[0] = *(volatile float *)&a[0] + a[1];
        a[1] = t;
    } else {
        float t = (a[0] - a[1]) * D_002755E8;
        a[1] = t;
        a[0] = a[0] - t;
        if (n > 4) {
            func_001E7170(n, a, nc, w + nw);
            func_001E7F90(a, w, n, ip + 2, nw);
        } else if (n == 4) {
            func_001E7F90(a, w, 4, ip + 2, nw);
        }
    }
}

void __fastcall func_001E7230(int, int);
void __cdecl func_001E7230(int, float *, int);
static __declspec(noinline) void func_001E7230(int n, float *buf, int total, float *in)
{
    int half = n >> 1;
    int stride = total / n;
    int i = 0;
    int k = 1;
    int j = 4;

    if (half - 1 >= 4) {
        float *p1 = buf + 1;
        float *p2 = buf + n - 1;
        float *pb = in + total;
        do {
            float d, s, u, v;
            i += stride; pb -= stride;
            d = in[i] - *pb;
            s = in[i] + *pb;
            u = s * *p1 - d * *p2;
            v = s * *p2 + d * *p1;
            *p1 = v;
            *p2 = u;
            i += stride; pb -= stride;
            d = in[i] - *pb;
            s = in[i] + *pb;
            u = s * p1[1] - d * p2[-1];
            v = s * p2[-1] + d * p1[1];
            p1[1] = v;
            p2[-1] = u;
            i += stride; pb -= stride;
            d = in[i] - *pb;
            s = in[i] + *pb;
            u = s * p1[2] - d * p2[-2];
            v = s * p2[-2] + d * p1[2];
            p1[2] = v;
            p2[-2] = u;
            i += stride; pb -= stride;
            d = in[i] - *pb;
            s = in[i] + *pb;
            u = s * p1[3] - d * p2[-3];
            v = s * p2[-3] + d * p1[3];
            p1[3] = v;
            p2[-3] = u;
            p1 += 4; p2 -= 4;
            k += 4;
            j += 4;
        } while (j < half);
    }
    if (k < half) {
        float *pa = in + i;
        float *pb = in + total - i;
        float *q1 = buf + k;
        float *q2 = buf + n - k - 1;
        do {
            float d, s, u;
            pb -= stride;
            d = pa[stride] - *pb;
            pa += stride;
            s = *pb + *pa;
            u = s * *q1 - d * *q2;
            *q1 = d * *q1 + s * *q2;
            *q2 = u;
            q1++; q2--;
            k++;
        } while (k < half);
    }
    buf[half] *= in[0];
}
void __fastcall func_001E30E0(int, int *);
static void func_001E7F90(float *, float *, int, int *, int);
struct C_001E7170 { void func_001E7170(int n, int nc); };
struct C_001E70B0 { void func_001E70B0(int n, int nc); };
void __stdcall func_001E8200(int n, int isgn, float *a, int *ip, float *w)
{
    int j;
    float xr;
    int nw = ip[0];
    if (n > nw * 4) {
        nw = n >> 2;
        func_001E30E0(nw, ip, w);
    }
    int nc = ip[1];
    if (n > nc) {
        nc = n;
        func_001E3240(nc, ip, w + nw);
    }
    if (isgn < 0) {
        xr = a[n - 1];
        j = n - 2;
        if (j >= 2) do {
            a[j + 1] = a[j] - a[j - 1];
            a[j] = *(volatile float *)&a[j - 1] + a[j];
            j -= 2;
        } while (j >= 2);
        a[1] = a[0] - xr;
        a[0] = xr + a[0];
        if (n > 4) {
            func_001E7170(w + nw, a, n, nc);
            func_001E7F90(a, w, n, ip + 2, nw);
        } else if (n == 4) {
            func_001E7F90(a, w, 4, ip + 2, nw);
        }
    }
    func_001E7230(n, a, nc, w + nw);
    if (isgn >= 0) {
        if (n > 4) {
            func_001E7E60(a, w, n, ip + 2, nw);
            func_001E70B0(w + nw, a, n, nc);
        } else if (n == 4) {
            func_001E7E60(a, w, 4, ip + 2, nw);
        }
        xr = a[0] - a[1];
        a[0] = *(volatile float *)&a[1] + a[0];
        for (j = 2; j < n; j += 2) {
            a[j - 1] = a[j] - a[j + 1];
            a[j] = *(volatile float *)&a[j + 1] + a[j];
        }
        a[n - 1] = xr;
    }
}

#pragma optimize("t", off)
void func_001E83DF();
#pragma optimize("t", off)
void func_001E8390(void *p)
{
    int hdr;
    if (p == 0) return;
    if (D_002FB364 == 3) {
        func_001EB390(4);
        __try {
            hdr = 0;
        } __finally {
            func_001EB302(4);
        }
        if (hdr != 0) return;
    }
    func_001DF59C(func_001DF5B3(), 0, p);
}
#pragma optimize("", on)
void func_001E83DD()
{
}

#pragma optimize("", on)

void func_001E83DF(void) {
    int func_001EB302(...);
    func_001EB302(4);
}
