/* 1 function from 0x0008FCB0 to 0x00091820, found by Ghidra. */
#include "common.h"
struct S_0008FCB0_Font { void func_001B1980(); void func_001B2270(unsigned int); void func_001B1860(int,float,int,float,int,int,float,int,float,int,float,float,int); };
#include "overlay_0008FCB0_local.h"
#include "asm_helpers.h"

extern char *D_002A8490;
extern float D_0027912C, D_00279128, D_002B90A4;
extern int D_002B90A8;
struct OverlaySound { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void play(int); };
struct OverlayScoreList { void func_00109C70(void *); };
struct OverlayScore { void func_001094B0(); };
struct OverlayUpdate : C_0008FCB0 { void func_00090EC0(float); void func_00157A00(float); void Commas(char *a); };
extern float D_0027A0B4,D_0027A0A0,D_00279B54,D_00275548,D_00275994;
extern char D_00277038[],D_0027A0A4[];
/* writes the digits of a into textDC with a comma before every third one */
__forceinline void OverlayUpdate::Commas(char *a)
{
    int r = strlen(a) % 3;
    int k = 0;
    for (int i = 0; i < (int)strlen(a); i++) {
        if (i <= r - 1) {
            textDC[k++] = a[i];
        } else if (i != 0 && ((i - r) == 0 || (i - r) % 3 == 0)) {
            textDC[k++] = ',';
            textDC[k++] = a[i];
        } else {
            textDC[k++] = a[i];
        }
    }
}
struct V4_0008FCB0 { float x, y, z, w; };
struct V2_0008FCB0 { float x, y; };
/* a score colour, r g b a from 0 to 255 */
struct Color_0008FCB0 : V4_0008FCB0 {
    Color_0008FCB0() {}
    Color_0008FCB0(float r, float g, float b, float a) { x = r; y = g; z = b; w = a; }
    void Set(float r, float g, float b, float a) { x = r; y = g; z = b; w = a; }
    void operator+=(const Color_0008FCB0 &o) { x += o.x; y += o.y; z += o.z; }
    void operator-=(const Color_0008FCB0 &o) { x -= o.x; y -= o.y; z -= o.z; }
    void operator*=(float s) { x *= s; y *= s; z *= s; }
    Color_0008FCB0 operator-(const Color_0008FCB0 &o) const { return Color_0008FCB0(x - o.x, y - o.y, z - o.z, 1.0f); }
    Color_0008FCB0 operator+(const Color_0008FCB0 &o) const { return Color_0008FCB0(x + o.x, y + o.y, z + o.z, 1.0f); }
    Color_0008FCB0 operator*(float s) const { return Color_0008FCB0(s * x, s * y, s * z, 1.0f); }
};
/* a colour as an opaque 0xffRRGGBB */
static __forceinline unsigned int PackColor_0008FCB0(Color_0008FCB0 c)
{
    return 0xff000000 | ((unsigned char)(int)c.x << 16) | ((unsigned char)(int)c.y << 8) | (unsigned char)(int)c.z;
}
/* the same three operations out of line, returning the colour by value */
__declspec(noinline) Color_0008FCB0 func_00011110(const Color_0008FCB0 &a, const Color_0008FCB0 &b)
{
    return Color_0008FCB0(a.x - b.x, a.y - b.y, a.z - b.z, 1.0f);
}
__declspec(noinline) Color_0008FCB0 func_00011140(const Color_0008FCB0 &a, float s)
{
    return Color_0008FCB0(s * a.x, s * a.y, s * a.z, 1.0f);
}
__declspec(noinline) Color_0008FCB0 func_000110E0(const Color_0008FCB0 &a, const Color_0008FCB0 &b)
{
    return Color_0008FCB0(a.x + b.x, a.y + b.y, a.z + b.z, 1.0f);
}
/* the vector helpers' bodies, visible here as in the original build: the compiler sees that they keep no
   pointer they get, which lets the score-colour copies below be scheduled as in the game */
__declspec(noinline) float *func_00011110(float *out, float *a, float *b)
{
    out[3] = 1.0f;
    out[0] = a[0] - b[0];
    out[1] = a[1] - b[1];
    out[2] = a[2] - b[2];
    return out;
}
__declspec(noinline) float *func_00011140(float *out, float *in, float s)
{
    out[3] = 1.0f;
    out[0] = s * in[0];
    out[1] = s * in[1];
    out[2] = s * in[2];
    return out;
}
__declspec(noinline) float *func_000110E0(float *out, float *a, float *b)
{
    out[3] = 1.0f;
    out[0] = a[0] + b[0];
    out[1] = a[1] + b[1];
    out[2] = a[2] + b[2];
    return out;
}
int C_0008FCB0::func_0008FCB0()
{
    S_0008FCB0_Rect saved, view;
    S_0008FCB0_Render *render;
    S_0008FCB0_Game *game = (S_0008FCB0_Game *)D_002A8490;
    if (game->f2E0->f2D4 != 0) return 0;
    if (game->f274 < game->f270 - 1) return 1;
    render = D_002EFDB8->f4;
    if (((S_0008FCB0_Game *)D_002A8490)->f270 > 1) {
        view = render->f1E0;
        view.x = 0;
        view.y = 0; view.w = 640; view.h = 448;
        render->func_0012B2B0(&view, &saved);
    }
    fD3C->func_001D5AD0();
    fD40->func_001D5AD0();
    fD44->func_001D5AD0();
    func_000847B0();
    if (fD64 > D_00275544 || fD50 > D_00275544) fD48->func_001D5AD0();
    if (fDA0) func_000844B0();
    func_00157960();
    if (fD84) fD84->func_001D5AD0();
    if (fD88) fD88->func_001D5AD0();
    if (fD7C && fD80) func_00083410();
    if (fD4 > 0) {
        f164->func_001D5AD0();
        f168->func_001D5AD0();
        if (f200) {
            f208->func_0005E9A0(0xffb73614);
            f208->func_0005E840(f48->f52C + 0x6484);
            f208->func_00082430(1.0f);
            f208->func_001D6600();
        }
        if (f204) {
            f208->func_0005E9A0(0xff469048);
            f208->func_0005E840(f48->f52C + 0x6452);
            f208->func_00082430(1.0f);
            f208->func_001D6600();
        }
        if (fC48 || fC40) {
            char text[14];
            if (fC48) func_001ADCC0(text, 14, D_002795A4, fC4C);
            if (fC44 && !fC40) {
                strcat(text, " ");
                strcat(text, f48->f52C + 0x6420);
            }
            if (fC40) {
                if (fC48) {
                    strcat(text, " ");
                    strcat(text, f48->f52C + 0x63bc);
                } else {
                    func_001ADCC0(text, 14, D_00276F28, f48->f52C + 0x63bc);
                }
            }
            fC50->func_0005E840(text);
            fC50->func_001D6600();
            fD9C = 1;
        }
        if (fC54) {
            if (fC58) fC50->func_0005E840(f48->f52C + 0x6358);
            else fC50->func_0005E840(f48->f52C + 0x638a);
            fC50->func_001D6600();
            fC54 = 0;
            fD9C = 1;
        }
    }
    if (f184 > D_00275544) {
        if (f184 > D_0027A09C) f194->func_001D5AD0();
        f188->func_001D5AD0();
        f18C->func_001D6600();
    }
    if (fC28 > 0) {
        for (int i = 0; i < fC28; i++) {
            if (fC30 == 1) {
                a24[i]->func_0005E840(s818[i]);
                float size = fC38;
                S_0008FCB0_Text *t = a24[i];
                if (size != t->f34) { t->f34 = size; t->f4E |= 6; }
                a24[i]->func_00082400((int)fC3C);
                a24[i]->func_0005E960(f38, f3C + i * 20);
                t = a24[i];
                if (t->f44 != D_0028F5E0) { t->f44 = D_0028F5E0; t->f4E |= 6; }
                a24[i]->func_001D6600();
                if (fC34 <= D_00275460) { fC38 = fC38 + 0.0625f; fC3C = 255.0f; }
                if (fC38 > D_00275460) fC38 = 1.0f;
                if ((fC34 > D_00276288 && fC28 == 1) || (fC34 > D_00275600 && fC28 > 1)) {
                    fC38 -= D_0027A094;
                    if (fC3C > D_00275544) fC3C -= D_0027A090;
                    if (fC3C < D_00275544) fC3C = 0;
                    if (fC38 < D_00275544) fC38 = 0;
                }
                if (fC3C <= D_00275544) {
                    fC28 = 0; fC30 = 0; fC38 = 1.0f; fC3C = 255.0f;
                }
            }
        }
        if (f44->f11F4 == 0) {
            for (int i = 0; i < 100; i++) { a2EC[i] = -1; a47C[i] = -1; }
        }
    }
    func_000832A0();

    if (fD4 > 0) {
        if (f13C == 0) {
            if (f128) {
                if (f12C == 0.0f) {
                    fD08->func_001B1860(0,-1.0f,255,1.0f,0,0,0,255,1.5f,0,0.0f,0.18f,0);
                } else if (f12C > 0.18f) {
                    fD08->func_001B1980();
                    fD08->func_001B1860(0,-1.0f,255,1.5f,0,0,0,255,1.0f,0,0.0f,0.18f,0);
                    f128 = 0; f12C = 0;
                }
            }
            if (fD4 >= 1 && f154) {
                if (!f128)
                    fD08->func_001B1860(0,-1.0f,255,1.0f,0,0,-1,255,1.0f,0,0.0f,0.0f,0);
                if (fD4 > 1)
                    fD0C->func_001B1860(0,-1.0f,255,1.0f,0,0,0,128,0.8f,0,0.36f,0.36f,0);
                f154 = 0;
            }
            if (f15C > 0) {
                S_0008FCB0_Text *t = f16C;
                float scale = t->f34;
                if (f15C == 2) {
                    scale += 0.05f;
                    if (scale > 1.5f) scale = 1.5f;
                    if (scale != t->f34) { t->f34 = scale; t->f4E |= 6; }
                    if (scale >= 1.5f) --f15C;
                } else {
                    scale -= 0.05f;
                    if (scale < 1.0f) scale = 1.0f;
                    if (scale != t->f34) { t->f34 = scale; t->f4E |= 6; }
                    if (scale <= 1.0f) --f15C;
                }
            }
            int score = f134;
            if (score <= 1000) {
                Color_0008FCB0 first(143.0f, 61.0f, 173.0f, 255.0f);
                Color_0008FCB0 last(48.0f, 72.0f, 138.0f, 255.0f);
                last -= first;
                last *= score * 0.001f;
                first += last;
                f178->func_0005E9A0(0xff000000 | ((unsigned char)(int)first.x << 16) | ((unsigned char)(int)first.y << 8) | (unsigned char)(int)first.z);
            } else if (score <= 2500) {
                Color_0008FCB0 first(48.0f, 72.0f, 138.0f, 255.0f);
                Color_0008FCB0 last(48.0f, 137.0f, 123.0f, 255.0f);
                last -= first;
                last *= (score - 1000.0f) * 0.00066666666f;
                first += last;
                f178->func_0005E9A0(0xff000000 | ((unsigned char)(int)first.x << 16) | ((unsigned char)(int)first.y << 8) | (unsigned char)(int)first.z);
            } else if (score <= 5000) {
                Color_0008FCB0 first, last, diff, color;
                first = Color_0008FCB0(48.0f, 137.0f, 123.0f, 255.0f);
                last = Color_0008FCB0(48.0f, 137.0f, 48.0f, 255.0f);
                diff = func_00011110(last, first);
                {
                    Color_0008FCB0 sum;
                    color = *(Color_0008FCB0 *)func_000110E0(&sum.x, &first.x, (float *)&func_00011140(diff, (f134-2500.0f)*0.0004f));
                }
                f178->func_0005E9A0(0xff000000 | ((unsigned char)(int)color.x << 16) | ((unsigned char)(int)color.y << 8) | (unsigned char)(int)color.z);
            } else if (!f158) {
                f158 = 1;
                f178->func_0005E9A0(0xff308930);
            }
            f178->func_0005E840(textDC);
            f178->func_001D6600();
            f16C->func_001D6600();
            f170->func_001D5AD0();
            f174->func_001D5AD0();
            if (f50 == 1) {
                int x = (fD18 >> 1) + fD24;
                int y = (fD1C >> 1) + fD28;
                fD10->func_000823C0(x,y);
                fD14->func_000823C0(x,y);
                S_0008FCB0_Text *t = fD10;
                if (t->f30 != D_0027912C) { t->f30 = D_0027912C; t->f58 |= 1; }
                t = fD14;
                if (t->f30 != D_0027912C) { t->f30 = D_0027912C; t->f58 |= 1; }
                fD10->func_0005E800(fD24,fD28);
                fD14->func_0005E800(fD24,fD28);
                t = f178;
                float scale = t->f34;
                short alpha = t->f4C;
                V4_0008FCB0 pos;
                pos.x = t->f4; pos.y = t->f8;
                if (alpha >= 4) alpha -= 4;
                else alpha = 0;
                pos.y -= 1.0f;
                if (!fD90 && !fD94 &&
                    ((fD98 == 0 && alpha <= 64) ||
                     (fD98 == 1 && alpha <= 100) ||
                     (fD98 == 2 && alpha <= 64))) {
                    fD90 = 2; fD94 = 1;
                }
                f178->func_00082400(alpha);
                f178->func_0005E920(pos.x,pos.y);
                t = f178;
                if (t->f3C != 1.0f) { t->f3C = 1.0f; t->f4E |= 4; }
                if (f160 == 2) {
                    scale += 0.05f;
                    if (scale > 1.5f) scale = 1.5f;
                    t = f178;
                    if (scale != t->f34) { t->f34 = scale; t->f4E |= 6; }
                    if (scale >= 1.5f) --f160;
                }
                fD24 = (int)((fD20-fD2C) * (fD30/D_00279128));
                fD24 += fD2C;
                if (fD24 > fD20) func_000843E0(0);
                fD10->func_001D5AD0();
                fD14->func_001D5AD0();
            }
        } else if (f13C == 1) {
            static float baseScale = f178->f34;
            if (fD30 == 0.0f) {
                fD08->func_001B1980();
                fD08->func_001B2270(0xffb73614);
                fD08->func_001B1860(0,-1.0f,255,1.0f,0,0,0,0,1.0f,0,D_00279128*0.5f,0,0);
                if (fD4 > 1) {
                    fD0C->func_001B1980();
                    fD0C->func_001B2270(0xffb73614);
                    fD0C->func_001B1860(0,-1.0f,128,1.0f,0,0,0,0,1.0f,0,D_00279128*0.5f,0,0);
                }
                baseScale = f178->f34;
            }
            int alpha;
            AsmFloatToIntRound((1.0f-fD30/(D_00279128*0.5f))*255.0f,&alpha);
            alpha = AsmMaxI(0,alpha);
            f208->func_00082400(alpha);
            fC50->func_00082400(alpha);
            S_0008FCB0_Text *t = f164;
            t->f38 = (t->f38 & 0xffffff) | ((short)alpha << 24); t->f58 |= 2;
            t = f168;
            t->f38 = (t->f38 & 0xffffff) | ((short)alpha << 24); t->f58 |= 2;
            f16C->func_0005E9A0(0xffb73614);
            f16C->func_00082400(alpha);
            t = f170;
            t->f38 = (t->f38 & 0xffffff) | ((short)alpha << 24); t->f58 |= 2;
            t = f174;
            t->f38 = (t->f38 & 0xffffff) | ((short)alpha << 24); t->f58 |= 2;
            float f = fD30/D_00279128;
            f = 1.0f-f;
            AsmFloatToIntRound(f*255.0f,&alpha);
            f178->func_0005E840(textDC);
            f178->func_0005E9A0(0xffb73614);
            f178->func_00082400(alpha);
            float scale = baseScale * 2.0f - f * baseScale;
            t = f178;
            if (scale != t->f34) { t->f34 = scale; t->f4E |= 6; }
            if (fD30 <= D_00279128) {
                f178->func_001D6600();
                f16C->func_001D6600();
                f170->func_001D5AD0();
                f174->func_001D5AD0();
            }
            if (f50 == 1 && fD30 > D_00279128) func_000843E0(0);
        }
    } else if (f13C != 0) func_000843E0(0);
    func_00157960();
    if (((S_0008FCB0_Game *)D_002A8490)->f270 > 1) {
        render->func_0012B2B0(&saved, 0);
    }
    return 1;
}

#pragma optimize("t", on)
void OverlayUpdate::func_00090EC0(float dt) {
 int score=0;
 const int mode=f44->f11F4;
 if(f128) f12C=dt+f12C;
 if(f50==1) fD30=dt+fD30;
 if(fC28>0) fC34=dt+fC34;
 if(fC28==0)goto messages;
 if(*(int*)((char*)this+0x610)==0) {
 messages:
 for(int i=0;i<4;i++) {
 if(*(int*)((char*)this+0x808+i*4)) {
 strcpy((char*)this+0x614,(char*)this+0x678+i*100);
 *(int*)((char*)this+0x60c)=1;
 *(int*)((char*)this+0x808+i*4)=0;
 }
 }
 }
 int pending=*(int*)((char*)f44+0xa3c);
 int blocked=0;
 if(pending && mode==3)blocked=1;
 if(blocked)goto process;
 if(mode==2) {
 process:
 f50=1;
 score=f134;
 if(f138>1.0f) AsmFloatToIntRound(score*f138,&score);
 if(*(int*)(*(char**)(D_002A8490+0x2e0)+4)!=3 && score>*(int*)((char*)f44+0xa5c))*(int*)((char*)f44+0xa5c)=score;
 if(f134<*(float*)((char*)this+0x120)) { f134=(int)*(float*)((char*)this+0x120); f134=(int)(f134*f138);fD9C=1; }
 else {f134=(int)(f134*f138);fD9C=1;}
 f13C=1;
 (*(OverlaySound**)((char*)this+0xd38))->play(0);
 }
 if(mode==3 && !blocked) {
 f50=1;
 if(f134<*(float*)((char*)this+0x120))f134=(int)*(float*)((char*)this+0x120);
 score=f134;
 if(f138>1.0f)AsmFloatToIntRound(score*f138,&score);
 f134=(int)(f134*f138);fD9C=1;f160=2;f130=score;
 if(*(int*)(*(char**)(D_002A8490+0x2e0)+4)!=3) {
 *(int*)((char*)f44+0xa40)+=score;
 if(score>*(int*)((char*)f44+0xa58)) {
 *(int*)((char*)f44+0xa58)=score;
 (*(OverlayScoreList**)((char*)f44+0xa60))->func_00109C70(*(void**)((char*)f44+0xa64));
 }
 (*(OverlayScore**)((char*)f44+0xa64))->func_001094B0();
 }
 if(f134>=D_0027A0B4)(*(OverlaySound**)((char*)this+0xd34))->play(0);
 if(!fD8)func_000843E0(0);
 }
 if(fD9C) {
 char digits[16]; memset(digits,0,15);
 memset(textDC,0,64);
 func_001ADCC0(digits,15,D_00277038,f134);
 char mult[26];
 Commas(digits);
 func_001ADCC0(mult,25,D_0027A0A4,(double)f138);
 f16C->func_0005E840(mult);
 fD9C=0;
 }
 if(f184>0) {f184-=dt;if(f184<= D_0027A0A0 && *(int*)((char*)this+0x190))*(int*)((char*)this+0x190)=0;}
 if(*(float*)((char*)this+0xca0)>0)*(float*)((char*)this+0xca0)-=dt;
 if(mode==2 && !*(int*)(*(char**)(D_002A8490+0x2e0)+0x2d0)) {
 fD64=0;(*(float*)((char*)this+0xd60))=0;(*(float*)((char*)this+0xd54))=0;fD50=0;(*(float*)((char*)this+0xd58))=0;(*(float*)((char*)this+0xd5c))=0;
 }
 if(fD64>0 && !*(int*)(*(char**)(D_002A8490+0x2e0)+0x2d0)) {
 fD64-=dt;(*(float*)((char*)this+0xd68))=dt+(*(float*)((char*)this+0xd68));
 if((*(float*)((char*)this+0xd68))>=D_00279B54 && !(*(int*)((char*)this+0xd6c))){(*(OverlaySound**)((char*)this+0xd78))->play(0);(*(int*)((char*)this+0xd6c))=1;}
 if(mode!=3) {
 if(f134*f138>(*(float*)((char*)this+0xd54))) {
 int denom=((*(int*)((char*)this+0xd74))*2+1)**(int*)(f48->f52C+0x634c);
 fD64=fD64+((f134*f138-(*(float*)((char*)this+0xd54)))/denom)**(float*)(f48->f52C+0x6350);
 if(fD64>=*(float*)(f48->f52C+0x6350)) {
 fD64=*(float*)(f48->f52C+0x6350);
 ++(*(int*)((char*)this+0xd74));
 }
 (*(float*)((char*)this+0xd54))=f134*f138;
 }
 }
 fD50=fD64 / *(float*)(f48->f52C+0x6350);
 if(fD64<0)fD64=0;
 if(fD64==0) {
 fD50=0;(*(float*)((char*)this+0xd58))=0;(*(float*)((char*)this+0xd5c))=0;(*(int*)((char*)this+0xd74))=0;
 if(mode==1)(*(float*)((char*)this+0xd54))=f134*f138;else (*(float*)((char*)this+0xd54))=0;
 }
 }
 if(fD64==0 && fD50>0 && fD50<1) {
 (*(float*)((char*)this+0xd60))=dt+(*(float*)((char*)this+0xd60));
 if((*(float*)((char*)this+0xd60))>=D_00275548) {
 (*(float*)((char*)this+0xd58))-=D_00275994;(*(float*)((char*)this+0xd60))=0;
 {float divisor=(double)*(int*)(f48->f52C+0x634c); const float &value=*(float*)((char*)this+0xd58); fD50=value/divisor;}
 }
 }
 if(fD64==0 && fD50<1) {
 float score=f134*f138;
 if(score>0 && score>(*(float*)((char*)this+0xd54)) && *(int*)((char*)this+0xd4c)) {
 if(mode==1) {
 if(score-(*(float*)((char*)this+0xd54))!=(*(float*)((char*)this+0xd5c))) {
 (*(float*)((char*)this+0xd58))=(*(float*)((char*)this+0xd58))+(score-(*(float*)((char*)this+0xd54))-(*(float*)((char*)this+0xd5c)));
 (*(float*)((char*)this+0xd5c))=f134*f138-(*(float*)((char*)this+0xd54));
 {float divisor=(double)*(int*)(f48->f52C+0x634c); const float &value=*(float*)((char*)this+0xd58); fD50=value/divisor;}
 if(fD50>1)fD50=1;
 if(*(int*)&fD50==0x3f800000) {
 fD64=*(float*)(f48->f52C+0x6350);(*(float*)((char*)this+0xd68))=0;(*(int*)((char*)this+0xd6c))=0;(*(float*)((char*)this+0xd54))=f134*f138;
 }
 }
 }else {(*(float*)((char*)this+0xd54))=0;(*(float*)((char*)this+0xd5c))=0;}
 }
 }
 func_00157A00(dt);
}
#pragma optimize("", on)
