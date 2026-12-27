/* 7 functions from 0x001ACFE0 to 0x001ADFD0, found by Ghidra. */
#include "common.h"
#include <string.h>
#include <stdarg.h>

extern int D_0028C1D0;
extern int D_0028C1DC;
extern int D_0028C1F0;
extern int D_002AA2D4;
extern int D_002EFFD0;
extern int D_002AA470;
extern int D_0028C1B0;
extern int D_002ABE74;

struct S_001ACFE0_Range {
    char *cur;
    char *end;
};

int func_001ACFE0(const u16 *fmt, S_001ACFE0_Range *range, const char *a, void *b);
int func_001EA23F(int c);
int func_001EA268(int c);
int func_001E8BB0(const char *a, const char *b, int n);
extern char D_0028C17C[];
extern char D_0028C174[];
extern char D_0028C168[];
extern char D_0028C118[];
extern char D_0028C12C[];
char *func_001ACD40(int ndec, char fmt, double value, int alt, int *sign, char *buf, int *outlen);
char *func_001ACB40(double value, int ndec, char *buf, int alt);
char *func_001E9260(const char *s, int c);

static __declspec(noinline) char *func_001ACCF0(int flag, int *sign, unsigned value, char *end, int *len)
{
    char *p = end;
    if (flag) {
        *sign = 0;
    } else {
        int neg = (int)value < 0;
        *sign = neg;
        if (neg)
            value = -value;
    }
    do {
        unsigned q = value / 10;
        p--;
        *p = (char)(value - q * 10) + '0';
        value = q;
    } while (value);
    *len = (int)(end - p);
    return p;
}

extern char D_0028C154[], D_0028C140[];
/* func_001ACCF0 where the original inlined it: decimal digits of num, written backwards from end */
static __forceinline char *Conv10(int num, int isUnsigned, int *isNegative, char *end, int *len)
{
    char *p = end;
    unsigned int magnitude = num;
    if (isUnsigned) {
        *isNegative = 0;
    } else {
        *isNegative = num < 0;
        if (*isNegative)
            magnitude = -num;
    }
    do {
        unsigned int q = magnitude / 10;
        *--p = (char)(magnitude - q * 10) + '0';
        magnitude = q;
    } while (magnitude);
    *len = end - p;
    return p;
}
static __forceinline int StringLength(const char *s) { return strlen(s); }
static __forceinline char *ConvString(char *s, int *len) { *len = strlen(s); return s; }
/* the same for the widest integer type, which is 32 bits here as well */
static __forceinline char *Conv10Quad(int num, int isUnsigned, int *isNegative, char *end, int *len)
{
    char *p = end;
    if (isUnsigned ? (unsigned int)num <= 0xffffffffU : num <= 0x7fffffff)
        return Conv10(num, isUnsigned, isNegative, end, len);
    if (isUnsigned) {
        *isNegative = 0;
    } else {
        *isNegative = num < 0;
        if (*isNegative)
            num = -num;
    }
    do {
        int q = num / 10;
        *--p = (char)(num - q * 10) + '0';
        num = q;
    } while (num);
    *len = end - p;
    return p;
}
static __declspec(noinline) char *func_001ACF30(unsigned value, int shift, char *end, char fmt, int *len)
{
    char *start=end;
    unsigned mask=(1U<<shift)-1;
    const char *digits=fmt=='X'?D_0028C12C:D_0028C118;
    do { char c=digits[value & mask]; --end; *end=c; value >>= shift; } while(value);
    *len=start-end;
    return end;
}
static __declspec(noinline) char *func_001ACF80(int value, int shift, char *start, char fmt, int *len)
{
    char *end=start;
    int mask=(1<<shift)-1;
    const char *digits=fmt=='X'?D_0028C154:D_0028C140;
    if((unsigned)value<=0xffffffffU)
        return func_001ACF30((unsigned)value,shift,start,fmt,len);
    do { char c=digits[value & mask]; --end; *end=c; value >>= shift; } while(value);
    *len=start-end;
    return end;
}

/* strlen counting in the caller's own variable */
static __forceinline void SetLength_001ACFE0(unsigned int *len, const char *s)
{
    char c;
    *len = (unsigned int)s;
    unsigned int first = *len + 1;
    do { c = *(const char *)(*len)++; } while (c);
    *len -= first;
}
int func_001EA211(int c);
double func_001EA2BA(double value, double *ipart);
static __declspec(noinline) char *func_001AC940(int *sign, char *buf, double arg, int ndigits, int *decpt, int eflag)
{
    char *p;
    double fi, fj;
    int dp;
    if (ndigits >= 79) ndigits = 78;
    dp = 0;
    *sign = 0;
    p = buf;
    if (arg < 0.0) { *sign = 1; arg = -arg; }
    arg = func_001EA2BA(arg, &fi);
    if (fi != 0.0) {
        char *p1 = buf + 0x50;
        while (p1 > buf && fi != 0.0) {
            fj = func_001EA2BA(fi * 0.1, &fi);
            *--p1 = '0' - (int)((fj + 0.03) * -10.0);
            dp++;
        }
        while (p1 < buf + 0x50) *p++ = *p1++;
    } else if (arg > 0.0) {
        while ((fj = arg * 10.0) < 1.0) { arg = fj; dp--; }
    }
    char *p1;
    int offset; if (ndigits) offset=ndigits; else offset=ndigits;
    char *base; if (ndigits) base=buf; else base=buf;
    p1 = offset + base;
    if (eflag == 0) p1 += dp;
    *decpt = dp;
    if (p1 < buf) { buf[0] = 0; return buf; }
    while (p <= p1 && p < buf + 0x50) {
        arg = func_001EA2BA(arg * 10.0, &fj);
        *p++ = (int)fj + '0';
    }
    if (p1 >= buf + 0x50) { buf[0x4f] = 0; return buf; }
    p = p1;
    *p1 += 5;
    while (*p1 > '9') {
        *p1 = '0';
        if (p1 > buf) { ++*--p1; }
        else {
            *p1 = '1';
            ++*decpt;
            if (eflag == 0) { if (p > buf) *p = '0'; p++; }
        }
    }
    *p = 0;
    return buf;
}
static __declspec(noinline) char *func_001ACD40(int ndec, char fmt, double value, int alt, int *sign, char *buf, int *outlen)
{
 int decpt; char expbuf[10]; char digits[0x50]; char *src; char *p=buf; int esign; unsigned int len; char format;
 if(fmt=='f') src=func_001AC940(sign,digits,value,ndec,&decpt,0);
 else src=func_001AC940(sign,digits,value,ndec+1,&decpt,1);
 if(func_001EA211(*src)){strcpy(buf,src);*outlen=strlen(buf);*sign=0;return buf;}
 format=fmt;
 if(format=='f'){
 len=decpt;
 if((int)len<=0){*p++='0';if(ndec>0){*p++='.';if((int)len<0){int n=-len;memset(p,'0',n);p+=n;len+=n;}len++;}else if(alt)*p++='.';}
 else {do{*p++=*src++;}while(len-- != 1);--len;if(ndec>0||alt)*p++='.';}
 }else{*p++=*src++;if(ndec>0||alt)*p++='.';len=decpt;}
 while(*src)*p++=*src++;
 if(format!='f'){
 *p++=format;
 if(--len){
 src=func_001ACCF0(0,&esign,len,expbuf+10,&decpt);
 *p++=esign?'-':'+';
 len=decpt;
 if(len==1)*p++='0';
 if(len)do{*p++=*src++;}while(--len);
 }else{*p++='+';*p++='0';*p++='0';}
 }
 *outlen=p-buf;return buf;
}

struct S_func_001ADD80_arg0 {
    char pad0[0x6c];
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
};

struct C_00144640 {
    C_00144640 *func_00144640();
    virtual void v0();
    virtual void v1(int a, int b);
    int unk4;
    int unk8;
    u8 unkC;
    char padD[3];
    void *unk10;
};

struct C_002A829C_Y {
    char pad0[0x18];
    s16 unk18;
};

struct C_002A829C_X {
    char pad0[0x54];
    C_002A829C_Y *unk54;
};

struct C_002A829C_Entry {
    int unk0;
    C_002A829C_X *unk4;
    char pad8[8];
};

struct C_002A829C {
    void func_00161680(void);
    char pad0[0x14];
    C_002A829C_Entry *unk14;
};

extern C_002A829C *D_002A829C;

struct C_002AA6C0 {
    void func_001B2640(void);
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6(int a, int b);
    virtual int v7(int a, int b);
};

extern C_002AA6C0 *D_002AA6C0;

int __stdcall func_001FCF20(int a, int b, int c, int d, int e, int f, int g);
int __stdcall func_001FCE50(int a, int b);
void *__stdcall func_001FF3C0(int size);
void *func_001E8A44(int size);
int func_0014A7B0(int *entries, int *tokens);

struct C_0014A520 {
    C_0014A520 *func_0014A520(int a);
    void func_0014A560(int a, int b);
};

struct C_00142C70 {
    C_00142C70 *func_00142C70(void);
    void func_00142C80(int a, int b);
};

struct SpriteTweak {
    void *vtbl;
    C_00144640 *unk4;
    int unk8;
    int unkC;
    C_0014A520 *unk10;
    C_00142C70 *unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    float unk3C;
    float unk40;
    int unk44;
    float unk48;
    int unk4C;
    float unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    char unk64;
    int unk68;
    SpriteTweak *func_001ADEB0(void);
    void func_001ADDF0(int a);
    void func_001ADF30(int a, int b);
};

int func_001ACFE0(const u16 *callback, S_001ACFE0_Range *range, const char *fmtArg, void *b)
{
 const char *&fmt=fmtArg;
 va_list &args=(va_list &)b;
 char *s;
 char *end=range->end;
 char *out;
 char sign, pad;
 char small[2];
 char buffer[512];
 int length;
 int negative;
 int precision,width;
 unsigned int count;
 unsigned int value;
 double number;
 count=0; width=0; precision=0; value=0; s=0;
 out=range->cur;
 while(*fmt) {
  if(*fmt!='%') {
   if(out>=end) {
    range->cur=out;
    if(((int (*)(S_001ACFE0_Range *))callback)(range)) return -1;
    out=range->cur; end=range->end;
   }
   *out++=*fmt;
   ++count;
   goto next;
  }
  {
   int emit,right,space,plus,alternate,hasWidth,hasPrecision,kind;
   right=emit=1; alternate=plus=space=0; sign=0; pad=' ';
   ++fmt;
   if(!func_001EA23F(*fmt)) {
    for(;;) {
     if(*fmt=='-') right=0;
     else if(*fmt=='+') plus=1;
     else if(*fmt=='#') alternate=1;
     else if(*fmt==' ') space=1;
     else if(*fmt=='0') pad='0';
     else break;
     ++fmt;
    }
    if(func_001EA268(*fmt)) {
     width=*fmt++-'0';
     while(func_001EA268(*fmt)) width=width*10+*fmt++-'0';
     hasWidth=1;
    } else if(*fmt=='*') {
     width=va_arg(args,int); ++fmt; hasWidth=1;
     if(width<0) {right=0;width=-width;}
    } else hasWidth=0;
    if(*fmt=='.') {
     hasPrecision=1; ++fmt;
     if(func_001EA268(*fmt)) {
      precision=*fmt++-'0';
      while(func_001EA268(*fmt)) precision=precision*10+*fmt++-'0';
     } else if(*fmt=='*') {
      precision=va_arg(args,int); ++fmt;
      if(precision<0) precision=0;
     } else precision=0;
    } else hasPrecision=0;
   } else {hasPrecision=hasWidth=0;}
   if(!func_001E8BB0(fmt,D_0028C17C,3)) {kind=0;fmt+=3;}
   else if(*fmt=='q') {kind=0;++fmt;}
   else if(*fmt=='l') {kind=1;++fmt;}
   else if(*fmt=='h') {kind=2;++fmt;}
   else kind=3;
   switch(*fmt) {
   case 'u':
    if(kind==0) {
     int n=va_arg(args,int);
     s=Conv10Quad(n,1,&negative,buffer+sizeof(buffer),&length);
    } else {
     if(kind==1) value=va_arg(args,unsigned int);
     else if(kind==2) value=(unsigned short)va_arg(args,unsigned int);
     else value=va_arg(args,unsigned int);
     s=Conv10(value,1,&negative,buffer+sizeof(buffer),&length);
    }
    if(hasPrecision && length<precision) {int n=precision-length;length+=n;do {*--s='0';}while(--n);}
    break;
   case 'd': case 'i': {
    if(kind==0) {
     int n=va_arg(args,int);
     s=Conv10Quad(n,0,&negative,buffer+sizeof(buffer),&length);
    } else {
     if(kind==1)value=va_arg(args,int);
     else if(kind==2)value=(short)va_arg(args,int);
     else value=va_arg(args,int);
     s=func_001ACCF0(0,&negative,value,buffer+sizeof(buffer),&length);
    }
    if(hasPrecision && length<precision) {int n=precision-length;length+=n;do {*--s='0';}while(--n);}
    if(negative)sign='-'; else if(plus)sign='+';else if(space)sign=' ';
    break;
   }
   case 'o': {
    if(!kind) {int n=va_arg(args,int);s=func_001ACF80(n,3,buffer+sizeof(buffer),*fmt,&length);}
    else {
     unsigned int bits;
     if(kind==1)bits=va_arg(args,unsigned int);
     else if(kind==2)bits=(unsigned short)va_arg(args,unsigned int);
     else bits=va_arg(args,unsigned int);
     s=func_001ACF30(bits,3,buffer+sizeof(buffer),*fmt,&length);
    }
    if(hasPrecision && length<precision) {int n=precision-length;length+=n;do {*--s='0';}while(--n);}
    if(alternate && *s!='0'){*--s='0';++length;}
    break;
   }
   case 'x': case 'X': {
    if(!kind) {int n=va_arg(args,int);s=func_001ACF80(n,4,buffer+sizeof(buffer),*fmt,&length);}
    else {
     unsigned int bits;
     if(kind==1)bits=va_arg(args,unsigned int);
     else if(kind==2)bits=(unsigned short)va_arg(args,unsigned int);
     else bits=va_arg(args,unsigned int);
     s=func_001ACF30(bits,4,buffer+sizeof(buffer),*fmt,&length);
    }
    if(hasPrecision && length<precision) {int n=precision-length;length+=n;do {*--s='0';}while(--n);}
    if(alternate && value) {*--s=*fmt;*--s='0';length+=2;}
    break;
   }
   case 's':
    s=va_arg(args,char *);
    if(s) {
     length=strlen(s);
     length=hasPrecision && precision<length ? precision : length;
    }
    else {
     s=D_0028C174;
     length=6;
    }
    pad=' ';
    break;
   case 'e': case 'E': case 'f': {
    number=va_arg(args,double);
    s=func_001ACD40(!hasPrecision?6:precision,*fmt,number,alternate,&negative,buffer+1,&length);
    if(negative)sign='-';else if(plus)sign='+';else if(space)sign=' ';
    break;
   }
   case 'g': case 'G': {
    if(!hasPrecision)precision=6;
    else if(!precision)precision=1;
    s=func_001ACB40(va_arg(args,double),precision,buffer+1,alternate);
    if(*s=='-'){sign='-';length=(int)s++;++length;}else {if(plus)sign='+';else if(space)sign=' ';length=(int)s;}
    {
     int first=length+1;
     char c;
     do {c=*(const char *)length;++length;} while(c);
     length-=first;
    }
    if(alternate && !func_001E9260(s,'.')){s[length++]='.';s[length]=0;}
    if(*fmt=='G') {
     char *e=func_001E9260(s,'e');
     if(e) *e='E';
    }
    break;
   }
   case 'c': small[0]=(char)va_arg(args,int);s=small;length=1;pad=' ';break;
   case '%': small[0]='%';s=small;length=1;pad=' ';break;
   case 'n':
    if(kind==0) *va_arg(args,int *)=count;
    else if(kind==1) *va_arg(args,long *)=count;
    else if(kind==2) *va_arg(args,short *)=(short)count;
    else *va_arg(args,int *)=count;
    emit=0;break;
   case 'p': {
    unsigned int address;
    ++fmt;
    switch(*fmt) {
    case 0: continue;
    case 'p':
     address=va_arg(args,unsigned int);s=buffer+sizeof(buffer);
     do {*--s=D_0028C118[address&15];address>>=4;}while(address);
     length=buffer+sizeof(buffer)-s;pad=' ';break;
    default:
     s=D_0028C168;length=8;sign=0;break;
    }
    break;
   }
   case 0: continue;
   default: small[0]='%';small[1]=*fmt;s=small;length=2;pad=' ';break;
   }
   if(sign && s!=D_0028C174 && s!=small){*--s=sign;++length;}
   if(hasWidth && right==1 && width>length) {
    if(pad=='0' && sign) {
     if(out>=end){range->cur=out;if(((int (*)(S_001ACFE0_Range *))callback)(range))return -1;out=range->cur;end=range->end;}
     *out++=*s;++count;++s;--length;--width;
    }
    do {
     if(out>=end){range->cur=out;if(((int (*)(S_001ACFE0_Range *))callback)(range))return -1;out=range->cur;end=range->end;}
     *out++=pad;++count;--width;
    }while(width>length);
   }
   if(emit==1) {
    int n=length;
    while(n) {
     if(out>=end){range->cur=out;if(((int (*)(S_001ACFE0_Range *))callback)(range))return -1;out=range->cur;end=range->end;}
     *out++=*s;++count;++s;--n;
    }
   }
   if(hasWidth && !right && width>length) {
    do {
     if(out>=end){range->cur=out;if(((int (*)(S_001ACFE0_Range *))callback)(range))return -1;out=range->cur;end=range->end;}
     *out++=pad;++count;--width;
    }while(width>length);
   }
  }
next:
  ++fmt;
 }
 range->cur=out;
 if(out>=end && ((int (*)(S_001ACFE0_Range *))callback)(range))return -1;
 return count;
}

/* 0x001ADCB0 (still merged with func_001ACFE0): the buffer is full, stop formatting */
int func_001ADCB0(S_001ACFE0_Range *)
{
    return -1;
}

int func_001ADCC0(char *buf, int count, int a3, int a4)
{
    S_001ACFE0_Range range;
    int n;

    if (count == 0) {
        return 0;
    }
    range.cur = buf;
    range.end = buf + count - 1;
    n = func_001ACFE0((const u16 *)func_001ADCB0, &range, (const char *)a3, (unsigned int *)&a4);
    *range.cur = 0;
    if (n == -1) {
        n = count;
    }
    return n;
}

int func_001ADD20(char *buf, int count, int a3, void *a4)
{
    S_001ACFE0_Range range;
    int n;

    if (count == 0) {
        return 0;
    }
    range.cur = buf;
    range.end = buf + count - 1;
    n = func_001ACFE0((const u16 *)func_001ADCB0, &range, (const char *)a3, (unsigned int *)a4);
    *range.cur = 0;
    if (n == -1) {
        n = count;
    }
    return n;
}

void func_001ADD80(S_func_001ADD80_arg0 *r)
{
    if (r == 0) {
        return;
    }
    if (r->unk6c < 0 || r->unk74 < 0) {
        r->unk6c = 0;
        r->unk74 = 0x10;
    }
    if (r->unk6c > 0x280 || r->unk74 > 0x280) {
        r->unk6c = 0x270;
        r->unk74 = 0x280;
    }
    if (r->unk70 < 0 || r->unk78 < 0) {
        r->unk70 = 0;
        r->unk78 = 0x10;
    }
    if (r->unk70 > 0x1c0 || r->unk78 > 0x1c0) {
        r->unk70 = 0x1b0;
        r->unk78 = 0x1c0;
    }
}

void SpriteTweak::func_001ADDF0(int a)
{
    C_00144640 *p = (C_00144640 *)func_001E8A44(0x14);
    C_00144640 *q;
    int saved;

    unk4 = p != 0 ? p->func_00144640() : 0;
    unk4->v1(a, D_002AA470);
    D_002A829C->func_00161680();
    unk8 = D_002A829C->unk14[unk4->unk4].unk4->unk54->unk18;
    unkC = D_002AA6C0->v7((int)&D_0028C1B0, 0);
    D_002AA6C0->v6(unkC, 0);
    saved = D_002ABE74;
    D_002ABE74 = 0;
    D_002AA6C0->func_001B2640();
    D_002ABE74 = saved;
    q = unk4;
    q->unk10 = this;
    q->unkC &= 0xfe;
}

SpriteTweak *SpriteTweak::func_001ADEB0(void)
{
    unk4 = 0;
    vtbl = &D_0028C1D0;
    unk40 = 1.0f;
    unk3C = 1.0f;
    unk50 = 1.0f;
    unk48 = 1.0f;
    unk38 = 0;
    unk34 = 0;
    unk4C = 0;
    unk44 = 0;
    unk68 = 0;
    unk64 = (char)0xff;
    unk60 = 0x80808080;
    unk5C = 0x80808080;
    unk58 = 0x80808080;
    unk54 = 0x80808080;
    unk10 = 0;
    unk14 = 0;
    unk1C = func_001FCF20(0x280, 0x1e0, 1, 1, 1, 0x12, 3);
    unk20 = func_001FCE50(unk1C, 0);
    return this;
}

void SpriteTweak::func_001ADF30(int a, int b)
{
    func_001ADDF0(a);
    unk18 = b;
    unk28 = (int)func_001FF3C0(0x60);
    func_0014A7B0(&D_002EFFD0, &D_002AA2D4);
    C_0014A520 *p = (C_0014A520 *)func_001E8A44(0xc);
    p = p != 0 ? p->func_0014A520((int)&D_002EFFD0) : 0;
    unk10 = p;
    p->func_0014A560((int)&D_0028C1F0, 0);
    C_00142C70 *q = (C_00142C70 *)func_001E8A44(0xf0);
    q = q != 0 ? q->func_00142C70() : 0;
    unk14 = q;
    q->func_00142C80((int)&D_0028C1DC, 0);
}

