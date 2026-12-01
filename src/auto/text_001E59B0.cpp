/* 2 functions from 0x001E59B0 to 0x001E64D0, found by Ghidra. */
#include "common.h"
static __declspec(noinline) void func_001E5F20(const float *w, float *a);
void func_001E64D0(float *a, const float *w);
void func_001E6B50(float *a, const float *w);
void func_001E6D40(const float *w, float *a);
void func_001E7410(int n, float *a, int nw, float *w)
{
 if(n==128) {
 const float *p=w+nw-8;
 func_001E5F20(p,a);
 func_001E64D0(a+32,w+nw-32);
 func_001E5F20(p,a+64);
 func_001E5F20(p,a+96);
 } else {
 const float *p=w+nw-16;
 func_001E6B50(a,p);
 func_001E6D40(p,a+16);
 func_001E6B50(a+32,p);
 func_001E6B50(a+48,p);
 }
}
static __declspec(noinline) void func_001E59B0(int n, float *a, float *w);
void func_001E7D20(int n, float *a, int y, float *z);
void func_001E7880(int n, float *a, int y, float *z);
void func_001E7DC0(int n, float *a, int y, float *z)
{
    int q;
    for (;;) {
        q=n>>2;
        func_001E59B0(n,a,z+(y-n));
        if(n<=0x200) break;
        func_001E7D20(q,a,y,z);
        func_001E7DC0(q,a+q,y,z);
        func_001E7D20(q,a+2*q,y,z);
        a+=3*q;
        n=q;
    }
    func_001E7880(n,a,y,z);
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
        y2r=wk2i*x2r-wk2r*x2i; y2i=wk2i*x2i+wk2r*x2r;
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
        y2r=wk1i*x2r-wk1r*x2i; y2i=wk1i*x2i+wk1r*x2r;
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

static __declspec(noinline) void func_001E5F20(const float *w, float *a)
{
 float wn4r,wk1r,wk1i;
 float x0r,x0i,x1r,x1i,x2r,x2i,x3r,x3i;
 float y0r,y0i;
 float y1r,y1i;
 float y2r,y2i;
 float y3r,y3i;
 float y4r,y4i;
 float y5r,y5i;
 float y6r,y6i;
 float y7r,y7i;
 float y8r,y8i;
 float y9r,y9i;
 float y10r,y10i;
 float y11r,y11i;
 float y12r,y12i;
 float y13r,y13i;
 float y14r,y14i;
 float y15r,y15i;
 wn4r=w[1]; wk1i=wn4r*w[2]; wk1r=wk1i+w[2];
 x0r=a[0]+a[16]; x0i=a[1]+a[17];
 x1r=a[0]-a[16]; x1i=a[1]-a[17];
 x2r=a[8]+a[24]; x2i=a[9]+a[25];
 x3r=a[8]-a[24]; x3i=a[9]-a[25];
 y0r=x2r+x0r; y0i=x2i+x0i;
 y4r=x0r-x2r; y4i=x0i-x2i;
 y8r=x1r-x3i; y8i=x3r+x1i;
 y12r=x3i+x1r; y12i=x1i-x3r;
 x0r=a[2]+a[18]; x0i=a[3]+a[19];
 x1r=a[2]-a[18]; x1i=a[3]-a[19];
 x2r=a[10]+a[26]; x2i=a[11]+a[27];
 x3r=a[10]-a[26]; x3i=a[11]-a[27];
 y1r=x2r+x0r; y1i=x2i+x0i;
 y5r=x0r-x2r; y5i=x0i-x2i;
 x0r=x1r-x3i; x0i=x3r+x1i;
 y9r=x0r*wk1r-x0i*wk1i; y9i=x0i*wk1r+x0r*wk1i;
 x0r=x3i+x1r; x0i=x1i-x3r;
 y13r=x0r*wk1i-x0i*wk1r; y13i=x0r*wk1r+x0i*wk1i;
 x0r=a[4]+a[20]; x0i=a[5]+a[21];
 x1r=a[4]-a[20]; x1i=a[5]-a[21];
 x2r=a[12]+a[28]; x2i=a[13]+a[29];
 x3r=a[12]-a[28]; x3i=a[13]-a[29];
 y2r=x2r+x0r; y2i=x2i+x0i;
 y6r=x0r-x2r; y6i=x0i-x2i;
 x0r=x1r-x3i; x0i=x3r+x1i;
 y10r=(x0r-x0i)*wn4r; y10i=(x0i+x0r)*wn4r;
 x0r=x3i+x1r; x0i=x1i-x3r;
 y14r=(x0i+x0r)*wn4r; y14i=(x0i-x0r)*wn4r;
 x0r=a[6]+a[22]; x0i=a[7]+a[23];
 x1r=a[6]-a[22]; x1i=a[7]-a[23];
 x2r=a[14]+a[30]; x2i=a[15]+a[31];
 x3r=a[14]-a[30]; x3i=a[15]-a[31];
 y3r=x2r+x0r; y3i=x2i+x0i;
 y7r=x0r-x2r; y7i=x0i-x2i;
 x0r=x1r-x3i; x0i=x3r+x1i;
 y11r=x0r*wk1i-x0i*wk1r; y11i=x0r*wk1r+x0i*wk1i;
 x0r=x3i+x1r; x0i=x1i-x3r;
 y15r=x0r*wk1r-x0i*wk1i; y15i=x0i*wk1r+x0r*wk1i;
 x0r=y12r-y14r; x0i=y12i-y14i;
 x1r=y14r+y12r; x1i=y14i+y12i;
 x2r=y13r-y15r; x2i=y13i-y15i;
 x3r=y15r+y13r; x3i=y15i+y13i;
 a[24]=x2r+x0r; a[25]=x2i+x0i;
 a[26]=x0r-x2r; a[27]=x0i-x2i;
 a[28]=x1r-x3i; a[29]=x3r+x1i;
 a[30]=x3i+x1r; a[31]=x1i-x3r;
 x0r=y10r+y8r; x0i=y10i+y8i;
 x1r=y8r-y10r; x1i=y8i-y10i;
 x2r=y11r+y9r; x2i=y11i+y9i;
 x3r=y9r-y11r; x3i=y9i-y11i;
 a[16]=x2r+x0r; a[17]=x2i+x0i;
 a[18]=x0r-x2r; a[19]=x0i-x2i;
 a[20]=x1r-x3i; a[21]=x3r+x1i;
 a[22]=x3i+x1r; a[23]=x1i-x3r;
 x0r=y5r-y7i; x0i=y7r+y5i;
 x2r=(x0r-x0i)*wn4r; x2i=(x0r+x0i)*wn4r;
 x0r=y7i+y5r; x0i=y5i-y7r;
 x3r=(x0r-x0i)*wn4r; x3i=(x0i+x0r)*wn4r;
 x0r=y4r-y6i; x0i=y6r+y4i;
 x1r=y6i+y4r; x1i=y4i-y6r;
 a[8]=x2r+x0r; a[9]=x2i+x0i;
 a[10]=x0r-x2r; a[11]=x0i-x2i;
 a[12]=x1r-x3i; a[13]=x3r+x1i;
 a[14]=x3i+x1r; a[15]=x1i-x3r;
 x0r=y2r+y0r; x0i=y2i+y0i;
 x1r=y0r-y2r; x1i=y0i-y2i;
 x2r=y3r+y1r; x2i=y3i+y1i;
 x3r=y1r-y3r; x3i=y1i-y3i;
 a[0]=x2r+x0r; a[1]=x2i+x0i;
 a[2]=x0r-x2r; a[3]=x0i-x2i;
 a[4]=x1r-x3i; a[5]=x3r+x1i;
 a[6]=x3i+x1r; a[7]=x1i-x3r;
}

