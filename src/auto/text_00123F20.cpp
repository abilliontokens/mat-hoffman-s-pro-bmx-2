/* 1 function from 0x00123F20 to 0x00124760, found by Ghidra. */
#include "common.h"
struct Vec4 {
 float x,y,z,w;
 Vec4(){z=0;y=0;x=0;w=1;}
   Vec4(float a,float b,float c){x=a;y=b;z=c;w=1;}
  Vec4 operator*(float s)const{return Vec4(x*s,y*s,z*s);}
  Vec4 operator+(const Vec4 &b)const{return Vec4(x+b.x,y+b.y,z+b.z);}
};
struct Vec4Pair_00123F20 { Vec4 N[2]; Vec4 P[2]; __forceinline Vec4Pair_00123F20() {} };
extern float D_00275460;
#include "asm_helpers.h"
__declspec(noinline) void func_0011EFA0(Vec4 *out,const Vec4 *in){AsmVec3Normalize((float*)out,(const float*)in);}
#include "asm_helpers.h"
static __forceinline float Fabs(float f){return AsmAbsF(f);}
static __forceinline void Slice(Vec4 *P,Vec4 *N,const Vec4 *p,const Vec4 *a,const Vec4 *b,const Vec4 *c,const Vec4 *na,const Vec4 *nb,const Vec4 *nc,int k,const Vec4 **v,const Vec4 **vn){
 int count=0;
 const float *va=&a->x,*vb=&b->x,*vc=&c->x,*pa=&p->x;
 if(va[k]!=vb[k]&&((va[k]<=pa[k]&&vb[k]>=pa[k])||(va[k]>=pa[k]&&vb[k]<=pa[k]))){v[0]=a;v[1]=b;vn[0]=na;vn[1]=nb;count=2;}
 if(vb[k]!=vc[k]&&((vb[k]<=pa[k]&&vc[k]>=pa[k])||(vb[k]>=pa[k]&&vc[k]<=pa[k]))){v[count]=b;v[count+1]=c;vn[count]=nb;vn[count+1]=nc;count+=2;}
 if(vc[k]!=va[k]&&((vc[k]<=pa[k]&&va[k]>=pa[k])||(vc[k]>=pa[k]&&va[k]<=pa[k]))){v[count]=c;v[count+1]=a;vn[count]=nc;vn[count+1]=na;}
    int i;
  for(i=0;i<2;i++){
   float t=(pa[k]-(&v[2*i]->x)[k])/((&v[2*i+1]->x)[k]-(&v[2*i]->x)[k]);
   P[i]=*v[2*i+1]*t+*v[2*i]*(1.0f-t);
    N[i]=*vn[2*i+1]*t+*vn[2*i]*(1.0f-t);
  }
 }

#include <math.h>

void func_00123F20(Vec4 *out, const Vec4 *p, const Vec4 *n, const Vec4 *a, const Vec4 *b, const Vec4 *c, const Vec4 *na, const Vec4 *nb, const Vec4 *nc)
{
    Vec4 nrm[2];
    Vec4 pos[2];
    const Vec4 *vtx[4];
    const Vec4 *vnm[4];
    int cnt = 0;
    int j;
    float t;

    if (AsmAbsF(n->x) > AsmAbsF(n->z)) {
        if (a->z != b->z && ((a->z <= p->z && b->z >= p->z) || (a->z >= p->z && b->z <= p->z))) {
            vtx[0] = a; vtx[1] = b; vnm[0] = na; vnm[1] = nb;
            cnt = 2;
        }
        if (b->z != c->z && ((b->z <= p->z && c->z >= p->z) || (b->z >= p->z && c->z <= p->z))) {
            vtx[cnt] = b; vtx[cnt + 1] = c; vnm[cnt] = nb; vnm[cnt + 1] = nc;
            cnt += 2;
        }
        if (c->z != a->z && ((c->z <= p->z && a->z >= p->z) || (c->z >= p->z && a->z <= p->z))) {
            vtx[cnt] = c; vtx[cnt + 1] = a; vnm[cnt] = nc; vnm[cnt + 1] = na;
        }
        for (j = 0; j < 2; j++) {
            t = (p->z - vtx[2 * j]->z) / (vtx[2 * j + 1]->z - vtx[2 * j]->z);
            pos[j] = *vtx[2 * j + 1] * t + *vtx[2 * j] * (1.0f - t);
            nrm[j] = *vnm[2 * j + 1] * t + *vnm[2 * j] * (1.0f - t);
        }
        if (AsmAbsF(n->y) > AsmAbsF(n->x)) {
            t = (p->x - pos[0].x) / (pos[1].x - pos[0].x);
            *out = nrm[1] * t + nrm[0] * (1.0f - t);
            func_0011EFA0(out, out);
        } else {
            t = (p->y - pos[0].y) / (pos[1].y - pos[0].y);
            *out = nrm[1] * t + nrm[0] * (1.0f - t);
            func_0011EFA0(out, out);
        }
    } else {
        if (a->x != b->x && ((a->x <= p->x && b->x >= p->x) || (a->x >= p->x && b->x <= p->x))) {
            vtx[0] = a; vtx[1] = b; vnm[0] = na; vnm[1] = nb;
            cnt = 2;
        }
        if (b->x != c->x && ((b->x <= p->x && c->x >= p->x) || (b->x >= p->x && c->x <= p->x))) {
            vtx[cnt] = b; vtx[cnt + 1] = c; vnm[cnt] = nb; vnm[cnt + 1] = nc;
            cnt += 2;
        }
        if (c->x != a->x && ((c->x <= p->x && a->x >= p->x) || (c->x >= p->x && a->x <= p->x))) {
            vtx[cnt] = c; vtx[cnt + 1] = a; vnm[cnt] = nc; vnm[cnt + 1] = na;
        }
        for (j = 0; j < 2; j++) {
            t = (p->x - vtx[2 * j]->x) / (vtx[2 * j + 1]->x - vtx[2 * j]->x);
            pos[j] = *vtx[2 * j + 1] * t + *vtx[2 * j] * (1.0f - t);
            nrm[j] = *vnm[2 * j + 1] * t + *vnm[2 * j] * (1.0f - t);
        }
        if (AsmAbsF(n->y) > AsmAbsF(n->z)) {
            t = (p->z - pos[0].z) / (pos[1].z - pos[0].z);
            *out = nrm[1] * t + nrm[0] * (1.0f - t);
            func_0011EFA0(out, out);
        } else {
            t = (p->y - pos[0].y) / (pos[1].y - pos[0].y);
            *out = nrm[1] * t + nrm[0] * (1.0f - t);
            func_0011EFA0(out, out);
        }
    }
}
