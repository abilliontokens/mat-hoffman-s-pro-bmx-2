/* 8 functions from 0x001E64D0 to 0x001E7480, found by Ghidra. */
#include "common.h"
extern "C" { static __declspec(noinline) float *func_001E7010(float *p); }
static __declspec(noinline) void func_001E7230(int,float*,int,float*);
void func_001E30E0(int,int*,float*);
void func_001E3240(int,int*,float*);
void func_001E7E60(float*,float*,int,int*,int);
void func_001E7F90(float*,float*,int,int*,int);
static __declspec(noinline) void func_001E70B0(float*,float*,int,int);
static __declspec(noinline) void func_001E7170(float*,float*,int,int);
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
        for (j = n - 2; j >= 2; j -= 2) {
            a[j + 1] = a[j] - a[j - 1];
            a[j] = *(volatile float *)&a[j - 1] + a[j];
        }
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
struct FFT16Stage_001E64D0 {
    float y6r,y7r,y2r,y8r,y2i,y10r,y1i,y8i,y6i,y10i,y4i,y9r,y7i,y9i,y5i,y14i,y1r,y12r,y4r,y12i,y5r,y14r,y3i,y13r,y0i,y15r,y0r,y13i;
};

extern float D_002755E8;


static __declspec(noinline) float *func_001E64D0(float *a, const float *w)
{
    float wn4r=w[1], wk1r=w[4], wk1i=w[5], wk3r=w[6], wk3i=w[7], wk2r=w[8], wk2i=w[9];
    FFT16Stage_001E64D0 stage;
    float y3r,y11r,y11i,y15i;
    {
    float x0r,x0i,x2i; float temp[3];
    x0r=a[0]-a[17]; x0i=a[16]+a[1];
    temp[2]=a[8]-a[25]; temp[0]=a[9]+a[24];
    temp[1]=(temp[2]-temp[0])*wn4r; x2i=(temp[0]+temp[2])*wn4r;
    stage.y0r=x0r+temp[1]; stage.y0i=x0i+x2i; stage.y4r=x0r-temp[1]; stage.y4i=x0i-x2i;
    x0r=a[17]+a[0]; x0i=a[1]-a[16];
    temp[2]=a[25]+a[8]; temp[0]=a[9]-a[24];
    temp[1]=(temp[2]-temp[0])*wn4r; x2i=(temp[0]+temp[2])*wn4r;
    stage.y8r=x0r-x2i; stage.y8i=x0i+temp[1]; stage.y12r=x0r+x2i; stage.y12i=x0i-temp[1];
    x0r=a[2]-a[19]; x0i=a[3]+a[18];
    temp[2]=x0r*wk1r-x0i*wk1i; temp[0]=x0r*wk1i+x0i*wk1r;
    x0r=a[10]-a[27]; x0i=a[11]+a[26];
    temp[1]=x0r*wk3i-x0i*wk3r; x2i=x0i*wk3i+x0r*wk3r;
    stage.y1r=temp[2]+temp[1]; stage.y1i=temp[0]+x2i; stage.y5r=temp[2]-temp[1]; stage.y5i=temp[0]-x2i;
    x0r=a[19]+a[2]; x0i=a[3]-a[18];
    temp[2]=x0r*wk3r-x0i*wk3i; temp[0]=x0r*wk3i+x0i*wk3r;
    x0r=a[27]+a[10]; x0i=a[11]-a[26];
    temp[1]=x0i*wk1i+x0r*wk1r; x2i=x0i*wk1r-x0r*wk1i;
    stage.y9r=temp[2]-temp[1]; stage.y9i=temp[0]-x2i; stage.y13r=temp[2]+temp[1]; stage.y13i=temp[0]+x2i;
    x0r=a[4]-a[21]; x0i=a[5]+a[20];
    temp[2]=x0r*wk2r-x0i*wk2i; temp[0]=x0r*wk2i+x0i*wk2r;
    x0r=a[12]-a[29]; x0i=a[13]+a[28];
    temp[1]=x0r*wk2i-x0i*wk2r; x2i=x0i*wk2i+x0r*wk2r;
    stage.y2r=temp[2]+temp[1]; stage.y2i=temp[0]+x2i; stage.y6r=temp[2]-temp[1]; stage.y6i=temp[0]-x2i;
    x0r=a[21]+a[4]; x0i=a[5]-a[20];
    temp[2]=x0r*wk2i-x0i*wk2r; temp[0]=x0i*wk2i+x0r*wk2r;
    x0r=a[29]+a[12]; x0i=a[13]-a[28];
    temp[1]=x0r*wk2r-x0i*wk2i; x2i=x0r*wk2i+x0i*wk2r;
    stage.y10r=temp[2]-temp[1]; stage.y10i=temp[0]-x2i; stage.y14r=temp[2]+temp[1]; stage.y14i=temp[0]+x2i;
    x0r=a[6]-a[23]; x0i=a[7]+a[22];
    temp[2]=x0r*wk3r-x0i*wk3i; temp[0]=x0r*wk3i+x0i*wk3r;
    x0r=a[14]-a[31]; x0i=a[30]+a[15];
    temp[1]=x0r*wk1i-x0i*wk1r; x2i=x0i*wk1i+x0r*wk1r;
    y3r=temp[2]+temp[1]; stage.y3i=temp[0]+x2i; stage.y7r=temp[2]-temp[1]; stage.y7i=temp[0]-x2i;
    }
    {
    float x0r,x0i,x2i; float temp[3];
    x0r=a[23]+a[6]; x0i=a[7]-a[22];
    temp[2]=x0r*wk1i+x0i*wk1r; temp[0]=x0i*wk1i-x0r*wk1r;
    x0r=a[31]+a[14]; x0i=a[15]-a[30];
    temp[1]=x0r*wk3i-x0i*wk3r; x2i=x0i*wk3i+x0r*wk3r;
    y11r=temp[2]+temp[1]; y11i=temp[0]+x2i; stage.y15r=temp[2]-temp[1]; y15i=temp[0]-x2i;

    }
    {
    float x0r,x0i,x2i; float temp[3];
    x0r=stage.y0r+stage.y2r; x0i=stage.y0i+stage.y2i; temp[2]=stage.y1r+y3r; temp[0]=stage.y1i+stage.y3i;
    a[0]=x0r+temp[2]; a[1]=x0i+temp[0]; a[2]=x0r-temp[2]; a[3]=x0i-temp[0];
    x0r=stage.y0r-stage.y2r; x0i=stage.y0i-stage.y2i; temp[2]=stage.y1r-y3r; temp[0]=stage.y1i-stage.y3i;
    a[4]=x0r-temp[0]; a[5]=x0i+temp[2]; a[6]=x0r+temp[0]; a[7]=x0i-temp[2];
    x0r=stage.y4r-stage.y6i; x0i=stage.y6r+stage.y4i; temp[2]=stage.y5r-stage.y7i; temp[0]=stage.y7r+stage.y5i;
    temp[1]=(temp[2]-temp[0])*wn4r; x2i=(temp[2]+temp[0])*wn4r;
    a[8]=x0r+temp[1]; a[9]=x0i+x2i; a[10]=x0r-temp[1]; a[11]=x0i-x2i;
    x0r=stage.y6i+stage.y4r; x0i=stage.y4i-stage.y6r; temp[2]=stage.y7i+stage.y5r; temp[0]=stage.y5i-stage.y7r;
    temp[1]=(temp[2]-temp[0])*wn4r; x2i=(temp[2]+temp[0])*wn4r;
    a[12]=x0r-x2i; a[13]=x0i+temp[1]; a[14]=x0r+x2i; a[15]=x0i-temp[1];
    }
    {
    float x0r,x0i,x2i; float temp[3];
    x0r=stage.y10r+stage.y8r; x0i=stage.y10i+stage.y8i; temp[2]=stage.y9r-y11r; temp[0]=stage.y9i-y11i;
    a[16]=x0r+temp[2]; a[17]=x0i+temp[0]; a[18]=x0r-temp[2]; a[19]=x0i-temp[0];
    x0r=stage.y8r-stage.y10r; x0i=stage.y8i-stage.y10i; temp[2]=y11r+stage.y9r; temp[0]=y11i+stage.y9i;
    a[20]=x0r-temp[0]; a[21]=x0i+temp[2]; a[22]=x0r+temp[0]; a[23]=x0i-temp[2];
    x0r=stage.y12r-stage.y14i; x0i=stage.y14r+stage.y12i; temp[2]=stage.y13r+y15i; temp[0]=stage.y13i-stage.y15r;
    temp[1]=(temp[2]-temp[0])*wn4r; x2i=(temp[2]+temp[0])*wn4r;
    a[24]=x0r+temp[1]; a[25]=x0i+x2i; a[26]=x0r-temp[1]; a[27]=x0i-x2i;
    x0r=stage.y14i+stage.y12r; x0i=stage.y12i-stage.y14r; temp[2]=stage.y13r-y15i; temp[0]=stage.y15r+stage.y13i;
    temp[1]=(temp[2]-temp[0])*wn4r; x2i=(temp[2]+temp[0])*wn4r;
    a[28]=x0r-x2i; a[29]=x0i+temp[1]; a[30]=x0r+x2i; a[31]=x0i-temp[1];
    }
    return a;
}

static __declspec(noinline) void func_001E6B50(float *w, float *p)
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

static __declspec(noinline) float *func_001E6F70(float *p)
{
    float temp[5];
    float a = p[0] + p[4];
    float b = p[1] + p[5];
    temp[2] = p[0] - p[4];
    temp[3] = p[1] - p[5];
    float c = p[6] + p[2];
    temp[0] = p[3] + p[7];
    temp[4] = p[2] - p[6];
    temp[1] = p[3] - p[7];

    p[0] = c + a;
    p[1] = temp[0] + b;
    p[4] = a - c;
    p[5] = b - temp[0];
    p[2] = temp[2] - temp[1];
    p[3] = temp[4] + temp[3];
    p[6] = temp[1] + temp[2];
    p[7] = temp[3] - temp[4];
    return p;
}

static __declspec(noinline) float *func_001E7010(float *p)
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
    return p;
}

static __declspec(noinline) void func_001E70B0(float *a, float *b, int n, int step)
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

static __declspec(noinline) void func_001E7170(float *a, float *b, int n, int step)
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
  float u=x*c+y*s;
  float v=y*c-x*s;
  b[j]-=u;
  b[j+1]-=v;
  b[k]+=u;
  b[k+1]-=v;
 }
}

static __declspec(noinline) void func_001E7230(int n,float *buf,int total,float *in)
{
 int half=n>>1, stride=total/n, i=0;
 for(int k=1;k<half;k++){
  int back=n-k;
  i+=stride;
  float d=in[i]-in[total-i];
  float s=in[i]+in[total-i];
  float u=s*buf[k]-d*buf[back];
  buf[k]=d*buf[k]+s*buf[back];
  buf[back]=u;
 }
 buf[half]*=in[0];
}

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


static __forceinline void fft16_001E6D40(float *d, float *c)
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
static __declspec(noinline) float *func_001E6D40(float *c, float *x);
static __declspec(noinline) void func_001E7410(int n, float *a, int k, float *b)
{
    if (n == 0x80) {
        float *p = b + k - 8;
        func_001E5F20(p, a);
        func_001E64D0(a + 0x20, (const float *)(b + k - 0x20));
        func_001E5F20(p, a + 0x40);
        func_001E5F20(p, a + 0x60);
    } else {
        float *p = b + k - 0x10;
        func_001E6B50(p, a);
        func_001E6D40(p, a + 0x10);
        func_001E6B50(p, a + 0x20);
        func_001E6B50(p, a + 0x30);
    }
}
static __declspec(noinline) float *func_001E6D40(float *c, float *x)
{
 fft16_001E6D40(x,c);
 return x;
}
void func_001E30E0(int, int *, float *);
void func_001E3240(int, int *, float *);
void func_001E7E60(float *, float *, int, int *, int);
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
void func_001E4500(int, float *, float *);
void func_001E7D20(int, float *, int, float *);
void func_001E7DC0(int, float *, int, float *);
void func_001E7480(int, float *, int, float *);
void func_001E32D0(int, int *, float *);
void func_001E4220();
extern "C" void D_001E4430(void);

void func_001E7E60(float *input, float *w, int n, int *ip, int nw)
{
    float *a=input;
    float x0,x1;
    if(n>32) {
        int m=n>>2;
        func_001E4500(n,a,w+(nw-m));
        if(n>512) {
            func_001E7D20(m,a,nw,w);
            func_001E7DC0(m,a+m,nw,w);
            func_001E7D20(m,a+2*m,nw,w);
            func_001E7D20(m,a+3*m,nw,w);
        } else if(m>32) {
            func_001E7480(n,a,nw,w);
        } else {
            func_001E7410(n,a,nw,w);
        }
        func_001E32D0(n,ip,a);
        return;
    }
    if(n>8) {
        if(n==32) {
            func_001E5F20(a,w+nw-8);
            func_001E4220();
        } else {
            func_001E6B50(w,a);
            D_001E4430();
        }
        return;
    }
    if(n==8) { func_001E6F70(a); return; }
    if(n==4) {
        x0=a[0]-a[2]; x1=a[1]-a[3];
        a[0]=a[0]+a[2]; a[1]=a[3]+a[1];
        a[2]=x0; a[3]=x1;
    }
}
void func_001E4D60(int n, float *a, float *w);
void func_001E3A20(int n, int *ip, float *a);
extern "C" void D_001E4300(void);
extern "C" void D_001E4480(void);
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
            func_001E5F20(w + nw - 8, a);
            D_001E4300();
        } else {
            func_001E6B50(w, a);
            D_001E4480();
        }
        return;
    }
    if (n == 8) { func_001E7010(a); return; }
    if (n == 4) {
        x0 = a[0] - a[2]; x1 = a[1] - a[3];
        a[0] = a[0] + a[2]; a[1] = a[3] + a[1];
        a[2] = x0; a[3] = x1;
    }
}
