/* 4 functions from 0x001755A0 to 0x00176250, found by Ghidra. */
#include "common.h"

extern char D_0000F0F0[];
extern char D_0000FFFF[];
extern char D_0000FFF8[];
extern char D_0000F81F[];
extern char D_0000FFFC[];


#pragma optimize("y", on)
int _func_001755A0(unsigned short *dst, unsigned short *src, int w, int h, int dstPitch, int srcPitch, int flags)
{
    
    if (flags & 1) {
        unsigned short *s = src;
        unsigned short *d = dst;
        for (int y = 0; y < h; ++y) {
            unsigned short *p = d;
            if (h != 0) for (int x = h; x != 0; --x) {
                int a = s[0], b = s[1], c = s[srcPitch], e = s[srcPitch + 1];
                int t = (((a & (int)D_0000F0F0) << 12 | (a & 0xF0F))
                       + ((b & (int)D_0000F0F0) << 12 | (b & 0xF0F))
                       + ((c & (int)D_0000F0F0) << 12 | (c & 0xF0F))
                       + ((e & (int)D_0000F0F0) << 12 | (e & 0xF0F))) >> 2;
                t = (t >> 12 ^ t) & 0xF0F ^ (t >> 12);
                *p++ = (unsigned short)t;
            }
            s += srcPitch * 2;
            d += dstPitch;
        }
        return 1;
    }
    {
        unsigned short *srow = src;
        unsigned short *drow = dst;
        for (int y = 0; y < h; ++y) {
            unsigned short *s = srow;
            unsigned short *d = drow;
            for (int x = w; x > 0; --x) {
                unsigned short p0=s[0], p1=s[1], p2=s[srcPitch];
                int e=s[srcPitch+1];
                int red = (int)((((unsigned)p0 >> 10) & 0x3C) + (((unsigned)p1 >> 10) & 0x3C) + (((unsigned)p2 >> 10) & 0x3C) + (((unsigned)e >> 10) & 0x3C) + 2);
                int green = (int)((((unsigned)p0 >> 6) & 0x3C) + (((unsigned)p1 >> 6) & 0x3C) + (((unsigned)p2 >> 6) & 0x3C) + (((unsigned)e >> 6) & 0x3C) + 2);
                int r = ((red >> 4) * 16) | (green >> 4);
                int blue = (int)((((unsigned)p0 >> 2) & 0x3C) + (((unsigned)p1 >> 2) & 0x3C) + (((unsigned)p2 >> 2) & 0x3C) + (((unsigned)e >> 2) & 0x3C) + 2);
                r = (r * 16) | (blue >> 4);
                r = (r * 16) | ((int)(((p0 & 15) + (p1 & 15) + (p2 & 15) + (e & 15)) * 4 + 2) >> 4);
                *d++ = (unsigned short)r;
                s += 2;
            }
            srow += srcPitch * 2;
            drow += dstPitch;
        }
    }
    return 1;
}
#pragma optimize("y",on)
int func_00175840(unsigned short *dst, unsigned short *src, int width, int height, int dstStride, int srcStride)
{
    unsigned short *srcRow = src, *dstRow = dst;
    for (int y = height; y > 0; --y) {
        unsigned short *out = dstRow;
        for (int x = width; x > 0; --x) {
            unsigned short p0, p1, p2, p3;
            int n = 0, b = 0, g = 0, r = 0;
            p0 = src[0];
            p2 = src[srcStride];
            p3 = src[srcStride + 1];
            if (p0 & 0x8000) { r = (p0 >> 7) & 248; g = (p0 >> 2) & 248; b = (p0 & 31) << 3; n = 1; }
            p1 = src[1];
            if (p1 & 0x8000) { r += (p1 >> 7) & 248; g += (p1 >> 2) & 248; b += (p1 & 31) << 3; ++n; }
            if (p2 & 0x8000) { r += (p2 >> 7) & 248; g += (p2 >> 2) & 248; b += (p2 & 31) << 3; ++n; }
            if (p3 & 0x8000) { r += (p3 >> 7) & 248; g += (p3 >> 2) & 248; b += (p3 & 31) << 3; ++n; }
            if (n >= 2) {
                int c = ((r + n * 4) / n & 0xfff8) << 5;
                c |= (g + n * 4) / n;
                c = (c & 0xfff8) | 0xe000;
                *out++ = (c << 2) | (((b + n * 4) / n) >> 3);
            } else *out++ = 0;
            src += 2;
        }
        srcRow += srcStride * 2; src = srcRow;
        dstRow += dstStride;
    }
    return 1;
}
/* Halves a 1555 image. flags: 1 = fast average, 2 = average without pixels of the colour key, 0 = plain average. */
int func_00175A10(unsigned short *dst, unsigned short *src, int width, int height, int dstPitch, int srcPitch, int flags, unsigned short key)
{
    unsigned short p0, p1, p2, p3;
    unsigned short *s;
    unsigned short *d;
    int x;
    int y;
    if (flags & 1) {
        int rowBytes = srcPitch * 2;
        unsigned short *srow = src;
        unsigned short *drow = dst;
        for (y = height; y > 0; --y) {
            int count = height;  /* the original counts height here, not width */
            unsigned short *s = srow;
            unsigned short *d = drow;
            unsigned int sum;
            /* two pixels per load; green is summed in the high half, red and blue in the low half */
            __asm {
                mov esi, s
                mov edi, d
            next_pixel:
                mov eax, [esi]
                mov sum, 0
                mov ecx, eax
                shr eax, 16
                and ecx, 0xffff
                mov edx, ecx
                mov ebx, eax
                shl ebx, 15
                and edx, 0x3e0
                shl edx, 15
                and ebx, 0x1f00000
                and eax, 0x7c1f
                add sum, ebx
                and ecx, 0x7c1f
                add sum, edx
                add esi, rowBytes
                add sum, eax
                mov eax, [esi]
                add sum, ecx
                mov ecx, eax
                shr eax, 16
                and ecx, 0xffff
                mov edx, ecx
                mov ebx, eax
                shl ebx, 15
                and edx, 0x3e0
                shl edx, 15
                and ebx, 0x1f00000
                and eax, 0x7c1f
                add ebx, sum
                and ecx, 0x7c1f
                add ebx, edx
                add ebx, eax
                sub esi, rowBytes
                add ebx, ecx
                shr ebx, 2
                mov eax, ebx
                and eax, 0x7c1f
                shr ebx, 15
                and ebx, 0x3e0
                add eax, ebx
                mov [edi], ax
                add esi, 4
                add edi, 2
                dec count
                jne next_pixel
            }
            srow += srcPitch * 2;
            drow += dstPitch;
        }
        return 1;
    }
    unsigned short *srow = src;
    unsigned short *drow = dst;
    if (flags & 2) {
        for (y = height; y > 0; --y) {
            s = srow;
            d = drow;
            for (x = width; x > 0; --x) {
                int n = 0, blue = 0, green = 0, red = 0;
                p0 = s[0];
                p1 = s[1];
                p2 = s[srcPitch];
                p3 = s[srcPitch + 1];
                if (p0 != key) {
                    red += (p0 >> 7) & 0xf8;
                    green += (p0 >> 2) & 0xf8;
                    blue += (p0 & 31) << 3;
                    ++n;
                }
                if (p1 != key) {
                    red += (p1 >> 7) & 0xf8;
                    green += (p1 >> 2) & 0xf8;
                    blue += (p1 & 31) << 3;
                    ++n;
                }
                if (p2 != key) {
                    red += (p2 >> 7) & 0xf8;
                    green += (p2 >> 2) & 0xf8;
                    blue += (p2 & 31) << 3;
                    ++n;
                }
                if (p3 != key) {
                    red += (p3 >> 7) & 0xf8;
                    green += (p3 >> 2) & 0xf8;
                    blue += (p3 & 31) << 3;
                    ++n;
                }
                if (n >= 1)
                    *d++ = (unsigned short)(((red + n * 4) / n >> 3 << 10) | ((green + n * 4) / n >> 3 << 5) | ((blue + n * 4) / n >> 3));
                else
                    *d++ = key;
                s += 2;
            }
            srow += srcPitch * 2;
            drow += dstPitch;
        }
        return 1;
    }
    for (y = height; y > 0; --y) {
        s = srow;
        d = drow;
        for (x = width; x > 0; --x) {
            p0 = s[0];
            p1 = s[1];
            p2 = s[srcPitch];
            p3 = s[srcPitch + 1];
            int red = (((p3 >> 7) & 0xf8) + ((p2 >> 7) & 0xf8) + ((p1 >> 7) & 0xf8) + ((p0 >> 7) & 0xf8) + 2) >> 5;
            int green = (((p3 >> 2) & 0xf8) + ((p2 >> 2) & 0xf8) + ((p1 >> 2) & 0xf8) + ((p0 >> 2) & 0xf8) + 2) >> 5;
            int blue = (((p3 & 31) + (p2 & 31) + (p1 & 31) + (p0 & 31)) * 8 + 2) >> 5;
            *d++ = (unsigned short)((((red << 5) | green) << 5) | blue);
            s += 2;
        }
        srow += srcPitch * 2;
        drow += dstPitch;
    }
    return 1;
}
/* Halves a 565 image. flags: 1 = fast average, 2 = average without pixels of the colour key, 0 = plain average. */
int func_00175E30(unsigned short *dst, unsigned short *src, int width, int height, int dstPitch, int srcPitch, int flags, unsigned short key)
{
    unsigned short p0, p1, p2, p3;
    unsigned short *s;
    unsigned short *d;
    int x;
    int y;
    if (flags & 1) {
        int rowBytes = srcPitch * 2;
        unsigned short *srow = src;
        unsigned short *drow = dst;
        for (y = height; y > 0; --y) {
            int count = height;  /* the original counts height here, not width */
            unsigned short *s = srow;
            unsigned short *d = drow;
            unsigned int sum;
            /* two pixels per load; green is summed in the high half, red and blue in the low half */
            __asm {
                mov esi, s
                mov edi, d
            next_pixel:
                mov eax, [esi]
                mov sum, 0
                mov ecx, eax
                shr eax, 16
                and ecx, OFFSET D_0000FFFF
                mov edx, ecx
                mov ebx, eax
                shl ebx, 15
                and edx, 0x7e0
                shl edx, 15
                and ebx, 0x3f00000
                and eax, OFFSET D_0000F81F
                add sum, ebx
                and ecx, OFFSET D_0000F81F
                add sum, edx
                add esi, rowBytes
                add sum, eax
                mov eax, [esi]
                add sum, ecx
                mov ecx, eax
                shr eax, 16
                and ecx, OFFSET D_0000FFFF
                mov edx, ecx
                mov ebx, eax
                shl ebx, 15
                and edx, 0x7e0
                shl edx, 15
                and ebx, 0x3f00000
                and eax, OFFSET D_0000F81F
                add ebx, sum
                and ecx, OFFSET D_0000F81F
                add ebx, edx
                add ebx, eax
                sub esi, rowBytes
                add ebx, ecx
                shr ebx, 2
                mov eax, ebx
                and eax, OFFSET D_0000F81F
                shr ebx, 15
                and ebx, 0x7e0
                add eax, ebx
                mov [edi], ax
                add esi, 4
                add edi, 2
                dec count
                jne next_pixel
            }
            srow += srcPitch * 2;
            drow += dstPitch;
        }
        return 1;
    }
    unsigned short *srow = src;
    unsigned short *drow = dst;
    if (flags & 2) {
        for (y = height; y > 0; --y) {
            s = srow;
            d = drow;
            for (x = width; x > 0; --x) {
                int n = 0, blue = 0, green = 0, red = 0;
                p0 = s[0];
                p1 = s[1];
                p2 = s[srcPitch];
                p3 = s[srcPitch + 1];
                if (p0 != key) {
                    red += (p0 >> 8) & 0xf8;
                    green += (p0 >> 3) & 0xfc;
                    blue += (p0 & 31) << 3;
                    ++n;
                }
                if (p1 != key) {
                    red += (p1 >> 8) & 0xf8;
                    green += (p1 >> 3) & 0xfc;
                    blue += (p1 & 31) << 3;
                    ++n;
                }
                if (p2 != key) {
                    red += (p2 >> 8) & 0xf8;
                    green += (p2 >> 3) & 0xfc;
                    blue += (p2 & 31) << 3;
                    ++n;
                }
                if (p3 != key) {
                    red += (p3 >> 8) & 0xf8;
                    green += (p3 >> 3) & 0xfc;
                    blue += (p3 & 31) << 3;
                    ++n;
                }
                int out;  /* apart from the store, so that the masks stay 32-bit */
                if (n >= 1)
                    out = ((((((red + n * 4) / n) & (int)D_0000FFF8) << 5 | (green + n * 2) / n) & (int)D_0000FFFC) << 3) | ((blue + n * 4) / n >> 3);
                if (n < 1)
                    *d++ = key;
                else
                    *d++ = (unsigned short)out;
                s += 2;
            }
            srow += srcPitch * 2;
            drow += dstPitch;
        }
        return 1;
    }
    for (y = height; y > 0; --y) {
        s = srow;
        d = drow;
        for (x = width; x > 0; --x) {
            p0 = s[0];
            p1 = s[1];
            p2 = s[srcPitch];
            p3 = s[srcPitch + 1];
            int red = (((p3 >> 8) & 0xf8) + ((p2 >> 8) & 0xf8) + ((p1 >> 8) & 0xf8) + ((p0 >> 8) & 0xf8) + 8) >> 5;
            int green = (((p3 >> 3) & 0xfc) + ((p2 >> 3) & 0xfc) + ((p1 >> 3) & 0xfc) + ((p0 >> 3) & 0xfc) + 4) >> 4;
            int blue = (((p3 & 31) + (p2 & 31) + (p1 & 31) + (p0 & 31)) * 8 + 8) >> 5;
            *d++ = (unsigned short)((((red << 6) | green) << 5) | blue);
            s += 2;
        }
        srow += srcPitch * 2;
        drow += dstPitch;
    }
    return 1;
}
