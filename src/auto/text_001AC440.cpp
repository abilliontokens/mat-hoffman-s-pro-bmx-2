/* 16 functions from 0x001AC440 to 0x001ACFE0, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>
static __forceinline char *Finish_001ACB40(char *out, char *end, int alternate)
{
    if (end[-1] == '.' && !alternate) end[-1] = 0;
    else *end = 0;
    return out;
}
struct C_001AC900 {
    undefined4 func_001AC900(byte param_1);
};

struct C_001AC790 {
    void func_001AC790(int param_1);
};

extern char D_0028C118[];
extern char D_0028C12C[];
extern char D_0028C140[];
extern char D_0028C154[];

void *func_001E8A44(unsigned int size);
void func_001E891B(void *p);
int func_001EA426(const char *a, const char *b);

struct StringTableEntry {
    const char *name;
    int value;
    int data;
    int refCount;
};

struct StringTable {
    void *vtbl;
    int unk4;
    int count;
    int capacity;
    int unk10;
    StringTableEntry *entries;
    int func_001AC680(const char *name, int value);
    void func_001AC750(int index, int data);
    void func_001AC770(int index);
    int func_001AC7B0(const char *name, int unused);
};

struct DynamicStringTable {
    void *vtbl;
    int unk4;
    int count;
    int capacity;
    int unk10;
    StringTableEntry *entries;
    int unk18;
    int unk1C;
    int func_001AC440(const char *name);
    void func_001AC830();
    void *func_001AC920(int flags);
    DynamicStringTable *func_001AC800();
    int func_001AC870(const char *name, int value);
    int func_001AC680(const char *name, int value);
    void func_001AC3D0();
};

struct C_0001DFE0 {
    void func_0001DFE0();
};

struct StringTableFileManager {
    int func_0013C9F0(const char *, const char *);
    int func_0013AF40(int, int *, int *);
    int func_0013C8A0(int, void *, int, int);
    int func_0013C110(int);
};
extern StringTableFileManager *D_002BEAAC;
extern char D_00275FB4[];
int func_001E8D25(int);
void func_001F65C5(char *);
extern int D_0028C0E0;
void func_001E8390(void *p);
void *func_001E8AA5(unsigned int size);
extern double D_002766A8, D_00286D30, D_0028C110, D_0028C108, D_0028C100, D_002766B8;
double func_001EA2BA(double, double *);
int func_001E8858(double);


int DynamicStringTable::func_001AC440(const char *name)
{
    char path[260];
    int size, unused;
    int j, k;
    int bound;
    if (entries) func_001E891B(entries);
    if (unk10) func_001E8390((void *)unk10);
    strcpy(path, name);
    for (char *p = path; *p; ++p) *p = (char)func_001E8D25(*p);
    int file = D_002BEAAC->func_0013C9F0(path, D_00275FB4);
    if (file == -1) return 0;
    D_002BEAAC->func_0013AF40(file, &unused, &size);
    unk10 = (int)func_001E8AA5(size + 1);
    ((char *)unk10)[size] = 0;
    D_002BEAAC->func_0013C8A0(file, (void *)unk10, size, 1);
    D_002BEAAC->func_0013C110(file);
    func_001F65C5((char *)unk10);
    int inWord = 0;
    count = 0;
    for (int i = 0; i < size; ++i) {
        char *p = (char *)unk10 + i;
        if (*p == 13) { *p = 0; inWord = false; }
        else if (*p == 10) { *p = 0; inWord = false; }
        else if (*p == 32) { *p = 0; inWord = false; }
        else if (!inWord) { int n = count + 1; inWord = true; count = n; }
    }
    if (count > 0) {
        entries = (StringTableEntry *)func_001E8A44(count * 16);
        int n = 0;
        inWord = false;
        for (int i = 0; i < size; ++i) {
            if (!((char *)unk10)[i]) inWord = false;
            else if (!inWord) {
                inWord = true;
                entries[n].value = 0;
                entries[n].data = 0;
                entries[n].name = (char *)unk10 + i;
                entries[n].refCount = 0;
                ++n;
            }
        }
    }
    bound = *(volatile int *)&unk1C;
    capacity = count;
    j = 0;
    if (bound > 0) {
        do {
            k = 0;
            while (k < count) {
                if (!func_001EA426(entries[k].name, ((StringTableEntry *)unk18)[j].name)) {
                    StringTableEntry *src = &((StringTableEntry *)unk18)[j];
                    StringTableEntry *dst = &entries[k];
                    dst->name = src->name;
                    dst->value = src->value;
                    dst->data = src->data;
                    dst->refCount = src->refCount;
                }
                k++;
            }
            j++;
        } while (j < unk1C);
    }
    return count;
}

int StringTable::func_001AC680(const char *name, int value)
{
    if (entries == 0) {
        entries = (StringTableEntry *)func_001E8A44(0x100);
        capacity = 16;
        count = 0;
    } else if (count >= capacity) {
        StringTableEntry *newEntries = (StringTableEntry *)func_001E8A44((capacity + 16) * sizeof(StringTableEntry));
        memcpy(newEntries, entries, capacity * sizeof(StringTableEntry));
        func_001E891B(entries);
        entries = newEntries;
        capacity += 16;
    }
    entries[count].name = name;
    entries[count].value = value;
    entries[count].data = 0;
    entries[count].refCount = 0;
    return ++count - 1;
}

void StringTable::func_001AC750(int index, int data)
{
    entries[index].refCount += 1;
    entries[index].data = data;
}

void StringTable::func_001AC770(int index)
{
    entries[index].refCount++;
}

void C_001AC790::func_001AC790(int param_1)
{
  int in_ECX = (int)this;
  int *piVar1;
  
  piVar1 = (int *)(param_1 * 0x10 + 0xc + *(int *)(in_ECX + 0x14));
  *piVar1 = *piVar1 + -1;
  return;
}

int StringTable::func_001AC7B0(const char *name, int unused)
{
    int i;
    for (i = 0; i < count; i++) {
        if (func_001EA426(name, entries[i].name) == 0) {
            return i;
        }
    }
    return -1;
}

DynamicStringTable *DynamicStringTable::func_001AC800()
{
    ((C_0001DFE0 *)this)->func_0001DFE0();
    count = 0;
    capacity = 0;
    unk10 = 0;
    entries = 0;
    unk18 = 0;
    unk1C = 0;
    vtbl = &D_0028C0E0;
    return this;
}

void DynamicStringTable::func_001AC830()
{
    vtbl = &D_0028C0E0;
    for (int i = 0; i < count; i++) {
        if (entries[i].name)
            func_001E8390((void *)entries[i].name);
    }
    func_001AC3D0();
}

int DynamicStringTable::func_001AC870(const char *name, int value)
{
    for (int i = 0; i < count; i++) {
        if (func_001EA426(name, entries[i].name) == 0)
            return i;
    }
    int index = func_001AC680(name, value);
    entries[index].name = (char *)func_001E8AA5(strlen(name) + 1);
    strcpy((char *)entries[index].name, name);
    return index;
}

undefined4 C_001AC900::func_001AC900(byte param_1)
{
  int func_001AC3D0(...);
  int func_001E891B(...);
  undefined4 in_ECX = (undefined4)this;
  
  func_001AC3D0();
  if ((param_1 & 1) != 0) {
    func_001E891B(in_ECX);
  }
  return in_ECX;
}

void *DynamicStringTable::func_001AC920(int flags)
{
    func_001AC830();
    if (flags & 1) {
        func_001E891B(this);
    }
    return this;
}

double func_001EA2BA(double value, double *ipart);

extern "C" void _ReadWriteBarrier(void);
#pragma optimize("a", off)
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
char *func_001ACB40(double value, int digits, char *out, int alternate)
{
    int result[2];
    char buffer[80];
    char *p = func_001AC940(&result[0], buffer, value, digits, &result[1], 1);
    char *s = out;
    if (result[0]) *s++ = '-';
    for (int i = digits - 1; i > 0; --i) {
        if (p[i] != '0') break;
        --digits;
    }
    int exponent = *(volatile int *)&result[1];
    if (exponent >= 0) { if (exponent - digits > 4) goto scientific; }
    else if (exponent < -3) goto scientific;
    {
        if (exponent <= 0) {
            if (*p != '0') *s++ = '.';
            if (exponent < 0) {
                int &n = result[1];
                n = -exponent;
                memset(s, '0', n);
                exponent += n;
                s += n;
            }
        }
        for (int j = 1; j <= digits; ++j) {
            *s++ = *p++;
            if (j == exponent) *s++ = '.';
        }
        if (digits < exponent) {
            memset(s, '0', exponent - digits);
            s += exponent - digits;
            *s++ = '.';
        }
    goto finish;
    }
    scientific: {
        char digit = *p;
        --exponent;
        *s = digit;
        ++s;
        ++p;
        *s++ = '.';
        if (digits > 1) {
            --digits;
            do { *s++ = *p++; } while (--digits);
        }
        *s++ = 'e';
        if (exponent < 0) { exponent = -exponent; *s = '-'; }
        else *s = '+';
        ++s;
        int rem = exponent % 100;
        int q = exponent / 100;
        if (q > 0) *s++ = (char)q + '0';
        q = exponent / 10;
        int last = exponent % 10;
        if (q > 0) *s++ = (char)(rem / 10) + '0';
        *s++ = (char)last + '0';
    }
finish:
    if (s[-1] == '.' && !alternate) --s;
    *s=0;
    return out;
}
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

int func_001EA211(int c);
static __declspec(noinline) char *func_001ACD40(int ndec, char fmt, double value, int alt, int *sign, char *buf, int *outlen)
{
    int decpt;
    char digits[0x50];
    char *src;
    char *p = buf;

    if (fmt == 'f')
        src = func_001AC940(sign, digits, value, ndec, &decpt, 0);
    else
        src = func_001AC940(sign, digits, value, ndec + 1, &decpt, 1);
    if (func_001EA211(*src)) {
        strcpy(buf, src);
        *outlen = strlen(buf);
        *sign = 0;
        return buf;
    }
    if (fmt == 'f') {
        if (decpt <= 0) {
            *p++ = '0';
            if (ndec > 0) {
                *p++ = '.';
                while (decpt++ < 0)
                    *p++ = '0';
            } else if (alt)
                *p++ = '.';
        } else {
            while (decpt-- > 0)
                *p++ = *src++;
            if (ndec > 0 || alt)
                *p++ = '.';
        }
    } else {
        *p++ = *src++;
        if (ndec > 0 || alt)
            *p++ = '.';
    }
    while (*src)
        *p++ = *src++;
    if (fmt != 'f') {
        char expbuf[10];
        int explen;
        int esign;

        *p++ = fmt;
        decpt--;
        if (decpt != 0) {
            src = func_001ACCF0(0, &esign, decpt, expbuf + 10, &explen);
            *p++ = esign ? '-' : '+';
            if (explen == 1)
                *p++ = '0';
            while (explen--)
                *p++ = *src++;
        } else {
            *p++ = '+';
            *p++ = '0';
            *p++ = '0';
        }
    }
    *outlen = p - buf;
    return buf;
}

/* Stand-in for the printf engine (_func_001ACFE0, in text_001ACFE0.cpp), the only caller of the
   static func_001ACD40: gives it a caller in this unit so it keeps its register convention. */
char *call_001ACD40(int ndec, char fmt, double value, int alt, int *sign, char *buf, int *outlen)
{
    return func_001ACD40(ndec, fmt, value, alt, sign, buf, outlen);
}

static __declspec(noinline) char *func_001ACF30(unsigned value, char *end, int shift, char fmt, int *len)
{
 char *start=end;
 unsigned mask=(1U<<shift)-1;
 const char *digits=fmt=='X'?D_0028C12C:D_0028C118;
 do { char c=digits[value & mask]; --end; *end=c; value >>= shift; } while(value);
 *len=start-end;
 return end;
}
struct Format_001ACF80 {
    int value;
    Format_001ACF80(int c) : value(c) {}
};

static __declspec(noinline) char *func_001ACF80(int value, int shift, char *start, Format_001ACF80 fmt, int *len)
{
 char *end=start;
 int mask=(1<<shift)-1;
 const char *digits=(char)fmt.value=='X'?D_0028C154:D_0028C140;
 if((unsigned)value<=0xffffffffU)
     return func_001ACF30((unsigned)value,start,shift,(char)fmt.value,len);
 do { char c=digits[value & mask]; --end; *end=c; value >>= shift; } while(value);
 *len=start-end;
 return end;
}
struct S_001ACFE0_Range { char *cur; char *end; };
int func_001EA23F(int);
int func_001EA268(int);
int func_001E8BB0(const char *,const char *,int);
char *func_001E9260(const char *,int);
extern char D_0028C17C[],D_0028C174[],D_0028C168[];
int func_001ACFE0(const u16 *callback, S_001ACFE0_Range *range, const char *fmt, void *b)
{
 unsigned int *&args=(unsigned int *&)b;
 char *out=range->cur;
 char *end=range->end;
 char sign, pad;
 char small[2];
 char buffer[512];
 char *s=0;
 int length,negative;
 int precision=0,width=0;
 unsigned int count=0;
 unsigned int value;
 double number;
 char c=*fmt;
 if(c) do {
  if(c!='%') {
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
   int alternate,plus,space,right,emit,hasWidth,hasPrecision,kind;
   emit=right=1; space=plus=alternate=0; sign=0; pad=' ';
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
     width=(int)*args++; ++fmt; hasWidth=1;
     if(width<0) {width=-width;right=0;}
    } else hasWidth=0;
    if(*fmt=='.') {
     ++fmt; hasPrecision=1;
     if(func_001EA268(*fmt)) {
      precision=*fmt++-'0';
      while(func_001EA268(*fmt)) precision=precision*10+*fmt++-'0';
     } else if(*fmt=='*') {
      precision=(int)*args++; ++fmt;
      if(precision<0) precision=0;
     } else hasPrecision=0;
    } else hasPrecision=0;
   } else {hasWidth=hasPrecision=0;}
   if(!func_001E8BB0(fmt,D_0028C17C,3)) {fmt+=3;kind=0;}
   else if(*fmt=='q') {++fmt;kind=0;}
   else if(*fmt=='l') {++fmt;kind=1;}
   else if(*fmt=='h') {++fmt;kind=2;}
   else kind=3;
   c=*fmt;
   switch(c) {
   case 'u':
    if(kind==0) {
     unsigned int n=*args++;
     s=buffer+512; negative=0;
     if(n<=0xffffffffU) {
      do {unsigned int q=n/10;*--s=(char)(n-q*10)+'0';n=q;}while(n);
     } else {
      int v=(int)n;
      do {int q=v/10;*--s=(char)(v-q*10)+'0';v=q;}while(v);
     }
    } else {
     if(kind==1) value=*args++;
     else if(kind==2) value=(unsigned short)*args++;
     else value=*args++;
     s=buffer+512; negative=0;
     unsigned int n=value;
     do {unsigned int q=n/10;*--s=(char)(n-q*10)+'0';n=q;}while(n);
    }
    length=buffer+512-s;
    if(hasPrecision && length<precision) {int n=precision-length;length+=n;do {*--s='0';}while(--n);}
    break;
   case 'd': case 'i':
    ++args;
    if(kind==0) {
     int n=(int)args[-1];
     s=buffer+512;
     if(n<=0x7fffffff) {
      negative=n<0;
      if(negative)n=-n;
      unsigned int v=(unsigned)n;
      do {unsigned q=v/10;*--s=(char)(v-q*10)+'0';v=q;}while(v);
     } else {
      negative=n<0;
      if(negative)n=-n;
      do {int q=n/10;*--s=(char)(n-q*10)+'0';n=q;}while(n);
     }
     length=buffer+512-s;
    } else {
     if(kind==1)value=args[-1];
     else if(kind==2)value=(short)args[-1];
     else value=args[-1];
     s=func_001ACCF0(0,&negative,value,buffer+512,&length);
    }
    if(hasPrecision && length<precision) {int n=precision-length;length+=n;do {*--s='0';}while(--n);}
    if(negative)sign='-'; else if(plus)sign='+';else if(space)sign=' ';
    break;
   case 'o': {
    value=*args++;
    if(kind==2)value=(unsigned short)value;
    s=buffer+512;
    if(kind==0) s=func_001ACF80(value,3,s,*fmt,&length);
    else s=func_001ACF30(value,s,3,*fmt,&length);
    if(hasPrecision && length<precision) {int n=precision-length;length+=n;do {*--s='0';}while(--n);}
    if(alternate && *s!='0'){*--s='0';++length;}
    break;
   }
   case 'x': case 'X': {
    unsigned int original=value=*args++;
    if(kind==2)value=(unsigned short)value;
    char *digits=*fmt=='X'?D_0028C12C:D_0028C118;
    s=buffer+512;
    if(kind==0) s=func_001ACF80(value,4,s,*fmt,&length);
    else s=func_001ACF30(value,s,4,*fmt,&length);
    if(hasPrecision && length<precision) {int n=precision-length;length+=n;do {*--s='0';}while(--n);}
    if(alternate && original) {*--s=*fmt;*--s='0';length+=2;}
    break;
   }
   case 'p':
    ++fmt;
    if(!*fmt) goto done;
    if(*fmt!='p'){s=D_0028C168;length=8;sign=0;break;}
    value=*args++;s=buffer+512;
    do {*--s=D_0028C118[value&15];value>>=4;}while(value);
    length=buffer+512-s;pad=' ';break;
   case 'e': case 'E': case 'f': {
    number=*(double *)args;
    args+=2;
    s=func_001ACD40(hasPrecision?precision:6,*fmt,number,alternate,&negative,buffer+1,&length);
    if(negative)sign='-';else if(plus)sign='+';else if(space)sign=' ';
    break;
   }
   case 'g': case 'G': {
    int p=hasPrecision?precision:6;
    if(!p)precision=p=1;
    s=func_001ACB40(*(double *)((args+=2)-2),p,buffer+1,alternate);
    if(*s=='-'){sign='-';++s;}else if(plus)sign='+';else if(space)sign=' ';
    char *e;
    length=strlen(s);
    if(alternate && !func_001E9260(s,'.')){s[length++]='.';s[length]=0;}
    if(*fmt=='G'){e=func_001E9260(s,'e');if(e)*e='E';}
    break;
   }
   case 's':
    s=(char *)*args++;
    if(s) {length=strlen(s);if(hasPrecision && precision<length)length=precision;}
    else {s=D_0028C174;length=6;}
    pad=' ';break;
   case 'c': small[0]=(char)*args++;s=small;length=1;pad=' ';break;
   case '%': small[0]='%';s=small;length=1;pad=' ';break;
   case 'n':
    if(kind==2) *(short *)*args++=(short)count;
    else *(int *)*args++=count;
    emit=0;break;
   case 0: goto done;
   default: small[0]='%';small[1]=c;s=small;length=2;pad=' ';break;
   }
   if(sign && s!=D_0028C174 && s!=small){*--s=sign;++length;}
   if(hasWidth && right==1 && width>length) {
    if(pad=='0' && sign) {
     if(out>=end){range->cur=out;if(((int (*)(S_001ACFE0_Range *))callback)(range))return -1;out=range->cur;end=range->end;}
     *out++=*s++;++count;--length;--width;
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
     *out++=*s++;++count;--n;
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
  c=*fmt;
 } while(c);
done:
 range->cur=out;
 if(out>=end && ((int (*)(S_001ACFE0_Range *))callback)(range))return -1;
 return count;
}

