/* 5 functions from 0x0018EB70 to 0x0018F980, found by Ghidra. */
#include "common.h"
#include <string.h>
#include "asm_helpers.h"
extern char D_00288030[],D_0028AA08[],D_0028AA04[],D_0028A83C[],D_002869B8[],D_0028A9FC[],D_0028A9F8[],D_00277038[];
extern char *D_002A96C0[];
extern "C" void *func_001E8AA5(int);
extern "C" void *func_001E8A44(int);
extern "C" int func_001E91F4(const char *);
extern "C" int func_001ADCC0(char *,int,const char *,...);
struct File_0018EB70 {
 void func_0013C8A0(int,void*,int,int);
 void func_0013AFF0(int,int,int);
 int func_0013AFD0(int);
 int func_0013AFB0(int);
 void func_0013C110(int);
};
extern File_0018EB70 *D_002BEAAC;
struct Parser_0018EB70 {
 char *start,*current;
 char *func_0018E640(char*);
 __forceinline void setText(char *text) { current=strlen(text)?text:0; }
};
/* Same body as in text_0018DE60.cpp: the original compiler saw it here too. */
__declspec(noinline) char *Parser_0018EB70::func_0018E640(char *delim)
{
    char *str;
    const char *ctrl = delim;
    unsigned char map[32];
    char *token;
    int count;

    for (count = 0; count < 32; count++)
        map[count] = 0;

    do {
        map[*ctrl >> 3] |= (1 << (*ctrl & 7));
    } while (*ctrl++);

    str = current;
    while ((map[*str >> 3] & (1 << (*str & 7))) && *str)
        str++;
    token = str;
    for (; *str; str++)
        if (map[*str >> 3] & (1 << (*str & 7))) {
            *str++ = 0;
            break;
        }
    current = str;
    if (token == str)
        return 0;
    return token;
}
struct Node_0018EB70 {
 char data[0x24]; int f24,f28; Node_0018EB70 *next;
};
struct Result_0018EB70 {
 char data[0x104]; Node_0018EB70 *first,*last; int count;
};
struct ParserC_0018EB70 : Parser_0018EB70 { ParserC_0018EB70() {} };
struct C_0018EB70 {
 int func_0018EB70(int,char*,Result_0018EB70*);
 void func_0018DE60(char*,Node_0018EB70*,int,int,char*,int);
};
extern "C" int func_001E8390(void *);
extern "C" void *func_001E83E8(void *,int);
extern char D_00275630[];
struct C_00191470 {
    void func_00191470(unsigned int b);
};
struct C_0018F4D0 {
    char pad0[0x20];
    int f20;
    int f24;
    char *f28;
    char f2C;
    char pad2D[0x12C - 0x2D];
    int f12C;
    int f130;
    int f134;
    int f138;
    int f13C;
    char f140;
    char pad141[0x150 - 0x141];
    void func_0018E250(char *a, unsigned int b);
    void func_0018F4D0(unsigned int a);
    void func_0018F610(unsigned int a, unsigned int b);
    void func_0018F390(char *n, unsigned int a, void **p);
};
struct C_00191420 {
    void func_00191420(char *n, unsigned int a, void **p);
};
extern "C" void *func_001E8920(void *d, const void *s, int n);
struct C_0018F350 {
    char pad0[0x18];
    int unk18;
    int unk1C;
    char pad20[0x148];
    int unk168;
    int unk16C;
    int unk170;
    int unk174;
    int unk178;
    int unk17C;
    C_0018F350* func_0018F350(void);
};


int C_0018EB70::func_0018EB70(int file,char *name,Result_0018EB70 *out) {
int len;
out->first=0;out->last=0;out->count=0;
char magic[260]="";
D_002BEAAC->func_0013C8A0(file,magic,6,1);
magic[6]=0;
int binary=!strcmp(magic,"BINARY");
char *allocation=D_00275630;
char found[260]="";
if(binary){
 int size=0;D_002BEAAC->func_0013C8A0(file,&size,4,1);
 D_002BEAAC->func_0013C8A0(file,found,size,1);found[size]=0;
} else {
 D_002BEAAC->func_0013AFF0(file,0,2);
 int size=D_002BEAAC->func_0013AFD0(file);
 allocation=(char*)func_001E8AA5(size+1);
 D_002BEAAC->func_0013AFF0(file,0,0);
 D_002BEAAC->func_0013C8A0(file,allocation,size,1);
 allocation[size]=0;
 Parser_0018EB70 header;
 header.current=strlen(allocation)?allocation:0;
 char *v=header.func_0018E640(D_0028AA08);
 len=strlen(v);int cap=259;int n=AsmMinI(cap,len);func_001E8920(found,v,n);found[n]=0;
}
if(strcmp(found,name)){D_002BEAAC->func_0013C110(file);return 0;}
char value[64];
int pending=0,number=0,type=0,flag=0;
Node_0018EB70 *node=0;

for(;;){
if(binary){
 D_002BEAAC->func_0013C8A0(file,&number,4,1);
 int tmp=0;D_002BEAAC->func_0013C8A0(file,&tmp,4,1);type=tmp;
 char bintext[256]="";int size=0;
 D_002BEAAC->func_0013C8A0(file,&size,4,1);
 D_002BEAAC->func_0013C8A0(file,bintext,size,1);bintext[size]=0;
 int len=strlen(bintext);int cap=63;int n=AsmMinI(cap,len);func_001E8920(value,bintext,n);value[n]=0;
 D_002BEAAC->func_0013C8A0(file,&flag,4,1);
} else {
 Parser_0018EB70 parser;
 char *v=parser.func_0018E640(D_0028AA04);
 if(!v||!strcmp(v,""))goto done;
 number=func_001E91F4(v);
 v=parser.func_0018E640(D_0028AA04);
 if(!v)goto done;
 int i;
 for(i=0;strcmp(D_002A96C0[i],"ocLABEL");i++){
  if(!D_002A96C0[i])break;
  if(!strcmp(D_002A96C0[i],v)){type=i;break;}
 }
 v=parser.func_0018E640(D_002869B8);
 if(!strcmp(v," NULL"))v=D_00275630;
 else{
 char text[256]="",trimmed[256]="";
 int amount=strlen(v);len=255;int n=AsmMinI(len,amount);func_001E8920(text,v,n);text[n]=0;
 int size=strlen(text);if(size>0)memcpy(trimmed,text+1,size);v=trimmed;
 }
 {int len=strlen(v);int cap=63;int n=AsmMinI(cap,len);func_001E8920(value,v,n);value[n]=0;}
 flag=func_001E91F4(parser.func_0018E640(D_0028A9F8));
}
if(type==16||type==17||type==18){
 char buf[256]="";
 func_001ADCC0(buf,256,D_00277038,func_001E91F4(value)+pending-number);
 int amount=strlen(buf);len=63;int n=AsmMinI(len,amount);func_001E8920(value,buf,n);value[n]=0;
}
if(type==1){
 if(pending){
 if(!out->last){out->first=node;out->last=node;}
 else {out->last->next=node;out->last=node;}
 }
 Node_0018EB70 *created=(Node_0018EB70*)func_001E8A44(48);
 created->next=0;created->f24=0;created->f28=30;
 *(void**)(created->data+0x20)=func_001E8AA5(2400);
 pending=0;
 int len=strlen(value);int cap=31;int n=AsmMinI(cap,len);func_001E8920(created,value,n);created->data[n]=0;
 node=created;
}
func_0018DE60(name,node,pending,type,value,flag);
pending++;node->f24++;
if(binary&&D_002BEAAC->func_0013AFB0(file))break;
if(node->f28<node->f24+1){node->f28=node->f24+30;*(void**)(node->data+0x20)=func_001E83E8(*(void**)(node->data+0x20),node->f28*80);if(!*(void**)(node->data+0x20))return 0;}
}
done:
D_002BEAAC->func_0013C110(file);
if(!binary)func_001E8390(allocation);
if(!out->last){Node_0018EB70 *last=*(Node_0018EB70 *volatile *)&node;out->first=last;out->last=last;return 1;}out->last->next=node;out->last=node;return 1;
}
C_0018F350* C_0018F350::func_0018F350(void) {
    unk178 = 0;
    unk174 = 0;
    unk170 = 0;
    unk17C = 1065353216;
    unk18 = 0;
    unk1C = 0;
    unk168 = 0;
    unk16C = 0;
    return this;
}

void C_0018F4D0::func_0018F390(char *n, unsigned int a, void **p) {
switch ((a>>8)&255) {
case 1: f20=*(int*)p;break;
case 2: f24=*(int*)p;break;
case 3: {char *s=*(char**)p; int len=strlen(s),cap=255; int m=AsmMinI(cap,len);func_001E8920(&f2C,s,m);(&f2C)[m]=0;f28=&f2C;break;}
case 4:*(__int64 *)&f138 = *(__int64 *)p;break;
case 5:f140=*(char*)p;break;
case 6:f12C=*(int*)p;break;
case 7:f130=*(int*)p;break;
case 8:f134=*(int*)p;break;
case 9:((C_00191420*)((char*)this+0x150))->func_00191420(n,a,p);break;
}func_0018E250(n,a);
}

void C_0018F4D0::func_0018F4D0(unsigned int a)
{
    switch ((a >> 8) & 0xff) {
    case 1:
        f20 = 0;
        break;
    case 2:
        f24 = 0;
        break;
    case 3:
        f28 = D_00275630;
        f2C = 0;
        break;
    case 4:
        f138 = 0;
        f13C = 0;
        break;
    case 5:
        f140 = 0;
        break;
    case 6:
        f12C = 0;
        break;
    case 7:
        f130 = 0;
        break;
    case 8:
        f134 = 0;
        break;
    case 9:
        ((C_00191470 *)((char *)this + 0x150))->func_00191470(a);
        break;
    }
    func_0018E250(D_00275630, a);
}

void C_0018F4D0::func_0018F610(unsigned int a, unsigned int b)
{
    unsigned int t = *((unsigned char *)this + 0x19);
    float &vf = *(float *)&f20;
    int &vi = f24;
    double &vd = *(double *)&f138;
    unsigned char &vb = *(unsigned char *)&f140;
    unsigned int &vu = *(unsigned int *)&f130;
    switch ((b >> 8) & 0xff) {
    case 1:
        switch (t) {
        case 1: vf = vf; break;
        case 2: vf = (float)vi; break;
        case 4: vf = (float)vd; break;
        case 5: vf = (float)vb; break;
        case 7: vf = (float)vu; break;
        }
        break;
    case 2:
        switch (t) {
        case 1: vi = (int)vf; break;
        case 2: vi = vi; break;
        case 4: vi = (int)vd; break;
        case 5: vi = vb; break;
        case 7: vi = vu; break;
        }
        break;
    case 4:
        switch (t) {
        case 1: vd = vf; break;
        case 2: vd = vi; break;
        case 4: vd = vd; break;
        case 5: vd = vb; break;
        case 7: vd = vu; break;
        }
        break;
    case 5:
        switch (t) {
        case 1: vb = (unsigned char)(int)vf; break;
        case 2: vb = (unsigned char)vi; break;
        case 4: vb = (unsigned char)(int)vd; break;
        case 5: vb = vb; break;
        case 7: vb = (unsigned char)vu; break;
        }
        break;
    case 7:
        switch (t) {
        case 1: vu = (int)vf; break;
        case 2: vu = vi; break;
        case 4: vu = (int)vd; break;
        case 5: vu = vb; break;
        case 7: vu = vu; break;
        }
        break;
    }
    func_0018E250((char *)a, b);
}

