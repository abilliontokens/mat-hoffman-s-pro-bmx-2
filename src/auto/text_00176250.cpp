/* 7 functions from 0x00176250 to 0x00177230, found by Ghidra. */
#include "common.h"

/* 3-byte palette entry (BGR order); the lookup table is indexed by RGB555 */
struct Rgb3 {
  u8 b;
  u8 g;
  u8 r;
};

struct RgbFixed_00176630 { int b, g, r; };

/* 4-byte destination pixel (BGRA) */
struct Rgba4 {
  u8 b;
  u8 g;
  u8 r;
  u8 a;
};

/* palette object: func_00135400 = palette entries, func_00135410 = RGB555 -> index table */
struct S_00176250_Pal {
  int func_00135410(void);
  int func_00135400(void);
};

/* dither row buffers: two rows of width*(B,G,R) accumulators in 8.19 fixed point */
extern int D_002EFD18;
extern int *D_002EFD1C[2];
extern int *D_002EFD20;

/* constant masks the original kept as globals (memory-operand AND/CMP/ADD) */
extern int D_0007FFFF;
extern int D_00040000;
extern int D_00080000;
extern int D_0000FFE0;
extern int D_0000F81F;
extern int D_0000FC1F;

int func_001B2910(int);
extern "C" void *func_001E8AA5(int size);
extern "C" void func_001E8390(void *p);
static __declspec(noinline) void __fastcall func_001751A0(u8 *src, int count, int *dst = D_002EFD1C[0])
{
    do {
        dst[2] = (unsigned int)src[2] << 16;
        dst[1] = (unsigned int)src[1] << 16;
        dst[0] = (unsigned int)src[0] << 16;
        dst += 3; src += 3;
    } while (--count);
}
static __declspec(noinline) void __fastcall func_001751D0(u16 *src, int count, int *dst = D_002EFD1C[0])
{
    do {
        dst[2] = (*src & 0xf800) << 8;
        dst[1] = (*src & 0x7e0) << 13;
        dst[0] = ((u8)*src & 0x1f) << 19;
        dst += 3; ++src;
    } while (--count);
}
static __declspec(noinline) void __fastcall func_00175210(u16 *src, int count, int *dst = D_002EFD1C[0])
{
    do {
        dst[2] = (*src & 0x7c00) << 9;
        dst[1] = (*src & 0x3e0) << 14;
        dst[0] = ((u8)*src & 0x1f) << 19;
        dst += 3; ++src;
    } while (--count);
}
extern "C" int abs(int);
static __forceinline int Quantize_00176630(const int &v)
{
    if (v < 0) return 0;
    if (v >= 0x1000000) return 0xffffff;
    int q = v / 0x80000 * 0x80000;
    if (v - q > 0x40000) q += 0x80000;
    return q;
}
/* v / 0x80000 * 0x80000, rounding toward zero. Spelled out only because the target object labels the
 * division's 0x7ffff bias as the symbol D_0007FFFF; the plain division gives the same machine code. */
static __forceinline int Trunc19_00176630(int v)
{
    __int64 w = v;
    ((int *)&w)[1] &= (int)&D_0007FFFF;
    ((int *)&w)[0] += ((int *)&w)[1];
    ((int *)&w)[0] >>= 19;
    return ((int *)&w)[0] * 0x80000;
}

static __forceinline int Upper_00176630(int v)
{
    return v >= 0x1000000 ? 0xffffff : v;
}
static __forceinline int Lower_00176630(int v)
{
    return v < 0 ? 0 : v;
}
static __forceinline int Divide16_00176630(int v) { return v / 16; }



u32 func_00176250(u8 *dst, u8 *src, int width, int height, int dstPitch, int srcPitch, S_00176250_Pal *pal)
{
  u8 *srow = src;
  u8 *drow = dst;
  u8 *tbl;
  Rgb3 *colors;
  int key;
  int i;
  int x;
  int y;
  u8 *s;
  u8 *s1;
  u8 *d;
  u8 *p;
  Rgb3 c0;
  Rgb3 c1;
  Rgb3 c2;
  Rgb3 c3;
  int r = 0;
  int g = 0;
  int b = 0;
  int n;
  if (pal != 0) {
    tbl = (u8 *)pal->func_00135410();
    if (tbl != 0) {
      colors = (Rgb3 *)pal->func_00135400();
      if (colors != 0) {
        key = -1;
        p = (u8 *)colors;
        i = 0;
        do {
          if (p[2] == 0xff && p[1] == 0 && p[0] == 0xff) {
            key = i;
            break;
          }
          i++;
          p += 3;
        } while (i < 256);
        if (key != -1) {
          for (y = height; y > 0; y--) {
            s = srow;
            d = drow;
            for (x = width; x > 0; x--) {
              b = 0;
              g = 0;
              r = 0;
              n = 0;
              s1 = s + srcPitch;
              c0 = colors[s[0]];
              c1 = colors[s[1]];
              c2 = colors[s1[0]];
              c3 = colors[s1[1]];
              if (s[0] != key) {
                r += c0.r;
                g += c0.g;
                b += c0.b;
                n++;
              }
              if (s[1] != key) {
                r += c1.r;
                g += c1.g;
                b += c1.b;
                n++;
              }
              if (s1[0] != key) {
                r += c2.r;
                g += c2.g;
                b += c2.b;
                n++;
              }
              if (s1[1] != key) {
                r += c3.r;
                g += c3.g;
                b += c3.b;
                n++;
              }
              if (n >= 2) {
                *d++ = tbl[((((r + n * 4) / n & ~7) << 5 | ((g + n * 4) / n & ~7)) << 2) | ((b + n * 4) / n >> 3)];
              } else {
                *d++ = (u8)key;
              }
              s += 2;
            }
            srow += srcPitch * 2;
            drow += dstPitch;
          }
        } else {
          for (y = height; y > 0; y--) {
            s = srow;
            d = drow;
            for (x = width; x > 0; x--) {
              s1 = s + srcPitch;
              c0 = colors[s[0]];
              c1 = colors[s[1]];
              c2 = colors[s1[0]];
              c3 = colors[s1[1]];
              r = c3.r + c2.r + c1.r + c0.r + 0x10;
              b = c3.b + c2.b + c1.b + c0.b + 0x10;
              g = c3.g + c2.g + c1.g + c0.g + 0x10;
              *d++ = tbl[((r & ~31) << 5) | (b >> 5) | (g & ~31)];
              s += 2;
            }
            srow += srcPitch * 2;
            drow += dstPitch;
          }
        }
        return 1;
      }
    }
  }
  return 0;
}

u32 _func_00176630(u8 *src, int fmt, int width, int height, int srcWidth, int dstWidth,
                  u8 *out888, u16 *out565, u16 *out555, u8 *outPal, S_00176250_Pal *pal)
{
    int bpp;
    u8 *tbl;
    Rgb3 *colors;
    int *cur;
    int *nxt;
    u8 *p888;
    u8 *p8;
    u16 *p565;
    u16 *p555;
    int x;
    int y;
    int qR, qG, qB;
    int r, g, b;
    int eR, eG, eB;
    int idx;
    int cR, cG, cB;
    int iR, iG, iB;

    bpp = func_001B2910(fmt);
    if (pal != 0) {
        tbl = (u8 *)pal->func_00135410();
        colors = (Rgb3 *)pal->func_00135400();
    }
    if (D_002EFD18 < width) {
        if (D_002EFD1C[0] != 0)
            func_001E8390(D_002EFD1C[0]);
        D_002EFD18 = 0;
        D_002EFD1C[0] = (int *)func_001E8AA5(width * 24);
        if (D_002EFD1C[0] == 0)
            return (u32)D_002EFD1C[0];
        D_002EFD1C[1] = D_002EFD1C[0] + width * 3;
        D_002EFD18 = width;
    }
    if (fmt == 0x22b)
        func_00175210((u16 *)src, width);
    else if (fmt == 0x235)
        func_001751D0((u16 *)src, width);
    else
        func_001751A0(src, width);
    for (y = 0; y < height; y++) {
        int curIdx = y % 2;
        unsigned int nxtIdx = 1u - curIdx;
        cur = D_002EFD1C[curIdx];
        nxt = D_002EFD1C[nxtIdx];
        p888 = out888 + y * dstWidth * 3;
        p565 = out565 + y * dstWidth;
        p555 = out555 + y * dstWidth;
        p8 = outPal + y * dstWidth;
        u8 *srcRow = src + ((bpp * srcWidth) >> 3);
        if (y != height - 1) {
            if (fmt == 0x22b)
                func_00175210((u16 *)srcRow, width, nxt);
            else if (fmt == 0x235)
                func_001751D0((u16 *)srcRow, width, nxt);
            else
                func_001751A0(srcRow, width, nxt);
        }
        for (x = 0; x < width; x++) {
            r = cur[2];
            if (r < 0) qR = 0;
            else if (r >= 0x1000000) qR = 0xffffff;
            else { qR = Trunc19_00176630(r); if (r - qR > (int)&D_00040000) qR += (int)&D_00080000; }
            g = cur[1];
            if (g < 0) qG = 0;
            else if (g >= 0x1000000) qG = 0xffffff;
            else { qG = Trunc19_00176630(g); if (g - qG > (int)&D_00040000) qG += (int)&D_00080000; }
            b = cur[0];
            if (b < 0) qB = 0;
            else if (b >= 0x1000000) qB = 0xffffff;
            else { qB = Trunc19_00176630(b); if (b - qB > (int)&D_00040000) qB += (int)&D_00080000; }
            if (pal != 0) {
                u16 p;
                iR = Upper_00176630(qR);
                iG = Upper_00176630(qG);
                iB = Upper_00176630(qB);
                p = (u16)(iR >> 9);
                p = (u16)((p & ~0x3e0) | (iG >> 14));
                p = (u16)((p & ~0x1f) | (iB >> 19));
                idx = tbl[p];
                cR = colors[idx].r << 16;
                cG = colors[idx].g << 16;
                cB = colors[idx].b << 16;
                if (abs(r - cR) <= 0 && abs(g - cG) <= 0 && abs(b - cB) <= 0) {
                    qR = cR;
                    qG = cG;
                    qB = cB;
                }
            }
            eR = r - qR;
            eG = g - qG;
            eB = b - qB;
            cur[2] = Upper_00176630(qR);
            cur[1] = Upper_00176630(qG);
            cur[0] = Upper_00176630(qB);
            cur[2] = cur[2] >= 0 ? cur[2] : 0;
            cur[1] = cur[1] >= 0 ? cur[1] : 0;
            cur[0] = cur[0] >= 0 ? cur[0] : 0;
            if (out888 != 0) {
                p888[2] = cur[2] >> 16;
                p888[1] = cur[1] >> 16;
                p888[0] = cur[0] >> 16;
                p888 += 3;
            }
            if (out565 != 0)
                *p565++ = ((cur[2] >> 8) & 0x0000F81F | cur[1] >> 13) & 0x0000FFE0 | cur[0] >> 19;
            if (out555 != 0)
                *p555++ = ((cur[2] >> 9) & 0x0000FC1F | cur[1] >> 14) & 0x0000FFE0 | (u16)(cur[0] >> 19);
            if (outPal != 0)
                *p8++ = idx;
            if (x < width - 1) {
                cur[5] += (eR * 7) / 16;
                nxt[5] += eR - (eR * 7) / 16 - (eR * 5) / 16 - (eR * 3) / 16;
                cur[4] += (eG * 7) / 16;
                nxt[4] += eG - (eG * 7) / 16 - (eG * 5) / 16 - (eG * 3) / 16;
                cur[3] += (eB * 7) / 16;
                nxt[3] += eB - (eB * 7) / 16 - (eB * 5) / 16 - (eB * 3) / 16;
            }
            nxt[2] += (eR * 5) / 16;
            nxt[1] += (eG * 5) / 16;
            nxt[0] += (eB * 5) / 16;
            if (x > 0) {
                nxt[-1] += (eR * 3) / 16;
                nxt[-2] += (eG * 3) / 16;
                nxt[-3] += (eB * 3) / 16;
            }
            cur += 3;
            nxt += 3;
        }
        src += (bpp * srcWidth) >> 3;
    }
    return 1;
}

u32 func_00176CD0(u8 *dst, u8 *src, int width, int height, int dstPitch, int srcPitch)
{
  u8 *d;
  u8 *s;
  u8 *p;
  u8 *q;
  int x;
  int y;
  s = src;
  d = dst;
  for (y = height; y > 0; y--) {
    for (p = d, q = s, x = width; x > 0; x--) {
      p[2] = q[1] & 0xf8;
      p[1] = (*(u16 *)q >> 3) & 0xfc;
      p[0] = q[0] << 3;
      p += 3;
      q += 2;
    }
    s += srcPitch * 2;
    d += dstPitch * 3;
  }
  return 1;
}

#pragma intrinsic(memcpy)
extern "C" void *memcpy(void *dst, const void *src, unsigned int n);
extern "C" u32 func_00175250(u8 *dst, u8 *src, int width, int height, int dstPitch, int srcPitch);
extern "C" u32 func_001755A0(u8 *dst, u8 *src, int width, int height, int dstPitch, int srcPitch, int flags);
extern "C" void *func_001E8AA5(int size);
extern "C" void func_001E8390(void *p);
#pragma intrinsic(memcpy)
u32 func_00176D60(u8 *dst, u8 *src, int width, int height, int dstPitch, int srcPitch, int level)
{
  u8 *buf;
  int w;
  int h;
  int y;
  int n;
  if (level == 0) {
    for (y = 0; y < height; y++) {
      memcpy(dst + y * dstPitch * 3, src + y * srcPitch * 3, width * 3);
    }
    return 1;
  }
  if (level == 1) {
    func_00175250(dst, src, width, height, dstPitch, srcPitch);
    return 1;
  }
  w = width << (level - 1);
  h = height << (level - 1);
  buf = (u8 *)func_001E8AA5(h * w * 3);
  func_00175250(buf, src, w, h, w, srcPitch);
  if (level > 2) {
    n = level - 2;
    do {
      w /= 2;
      h /= 2;
      func_00175250(buf, buf, w, h, w, w * 2);
      n--;
    } while (n != 0);
  }
  func_00175250(dst, buf, width, height, dstPitch, w);
  func_001E8390(buf);
  return 1;
}

extern "C" u32 func_00175340(u8 *dst, u8 *src, int width, int height, int dstPitch, int srcPitch);
u32 func_00176EA0(u8 *dst, u8 *src, int width, int height, int dstPitch, int srcPitch, int level)
{
  u8 *buf;
  int w;
  int h;
  int y;
  int n;
  if (level == 0) {
    for (y = 0; y < height; y++) {
      memcpy(dst + y * dstPitch * 4, src + y * srcPitch * 4, width * 4);
    }
    return 1;
  }
  if (level == 1) {
    func_00175340(dst, src, width, height, dstPitch, srcPitch);
    return 1;
  }
  w = width << (level - 1);
  h = height << (level - 1);
  buf = (u8 *)func_001E8AA5(h * w * 4);
  if (buf == 0) {
    return 0;
  }
  func_00175340(buf, src, w, h, w, srcPitch);
  if (level > 2) {
    n = level - 2;
    do {
      w /= 2;
      h /= 2;
      func_00175340(buf, buf, w, h, w, w * 2);
      n--;
    } while (n != 0);
  }
  func_00175340(dst, buf, width, height, dstPitch, w);
  func_001E8390(buf);
  return 1;
}

void func_00177000(u8 *dst, u8 *src, int width, int height, int dstPitch, int srcPitch, u32 color)
{
  int r = (color >> 16) & 255;
  int g = (color >> 8) & 255;
  int b = color & 255;
  u8 *p;
  u8 *q;
  int y;
  int x;

  for (y = 0; y < height; y++) {
    q = src + y * srcPitch * 3;
    p = dst + y * dstPitch * 4;
    for (x = 0; x < width; x++) {
      p[2] = q[2];
      p[1] = q[1];
      p[0] = q[0];
      if (q[2] == r && q[1] == g && q[0] == b)
        p[3] = 0;
      else
        p[3] = 255;
      q += 3;
      p += 4;
    }
  }
}

u32 func_001770E0(u8 *dst, u8 *src, int width, int height, int dstPitch, int srcPitch, int level)
{
  u8 *buf;
  int w;
  int h;
  int y;
  int n;
  if (level == 0) {
    for (y = 0; y < height; y++) {
      memcpy(dst + y * dstPitch * 2, src + y * srcPitch * 2, width * 2);
    }
    return 1;
  }
  if (level == 1) {
    func_001755A0(dst, src, width, height, dstPitch, srcPitch, 0);
    return 1;
  }
  w = width << (level - 1);
  h = height << (level - 1);
  buf = (u8 *)func_001E8AA5(h * w * 2);
  func_001755A0(buf, src, w, h, w, srcPitch, 0);
  if (level > 2) {
    n = level - 2;
    do {
      w /= 2;
      h /= 2;
      func_001755A0(buf, buf, w, h, w, w * 2, 0);
      n--;
    } while (n != 0);
  }
  func_001755A0(dst, buf, width, height, dstPitch, w, 0);
  func_001E8390(buf);
  return 1;
}

