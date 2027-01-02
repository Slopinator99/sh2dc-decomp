/* CFLAGS: -O2,p */
/* gameLogo3Step: a name of ours, the original name is not known */
#include "version.h"
#include "each.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
extern s32 D_01101B84, D_01101B88, D_01101B8C, D_01101B90, D_01101B94, D_01101B98, D_01101B9C, D_011C1518, D_011C1480, D_011C1488, D_011C1490; extern f32 D_0036FC68, D_0036FC60; extern char D_003D26E8[]; void ScreenEffectFadeStart(s32, f32); s32 gameGetReadBuffer(void); s32 FcRead(char *, s32); s32 fsSync(s32, s32); void logoDrawTexture(void); s32 wrapPrintf(const char *, ...); s32 shPadGetPress(s32, s32); void gameFadeHalf(void); s32 ScreenEffectFadeCheck(void); f32 shGetFPS(void);
#define Z4 D_01101B8C = 0; D_01101B90 = 0; D_01101B94 = 0; D_01101B98 = 0; D_01101B9C = 0;
#define NEXT D_01101B88++; Z4
#define KEY (shPadGetPress(0, 0x1000) || shPadGetPress(0, 0x4000) || shPadGetPress(0, 0x2000) || shPadGetPress(0, 0x8000) || shPadGetPress(0, 4))
void gameLogo3Step(void) { switch (D_01101B88) { case 0: ScreenEffectFadeStart(3, 0.0f); D_011C1490 = FcRead(D_003D26E8, gameGetReadBuffer()); D_011C1488 = 0; NEXT break;
 case 1: D_011C1488++; switch (fsSync(1, D_011C1490)) { case 1: ScreenEffectFadeStart(4, D_0036FC68); logoDrawTexture(); wrapPrintf("logo.c:" EACH("1101", "1101", "1101", "1101", "1101", "1044", "1044") "> title.tex: read finished(%d.%02d)\n", D_011C1488 / 60, D_011C1488 % 60 * 100 / 60); NEXT break; case 0: wrapPrintf("logo.c:" EACH("1106", "1106", "1106", "1106", "1106", "1049", "1049") "> !!! illegal fid=%d\n", D_011C1490); break; case -1: if (D_011C1488 % 60 == 0) wrapPrintf("logo.c:" EACH("1110", "1110", "1110", "1110", "1110", "1053", "1053") "> title.tex: now reading(%d.)...\n", D_011C1488 / 60); break; case -2: if (D_011C1488 % 60 == 0) wrapPrintf("logo.c:" EACH("1115", "1115", "1115", "1115", "1115", "1058", "1058") "> title.tex: now waiting(%d.)...\n", D_011C1488 / 60); break; default: wrapPrintf("logo.c:" EACH("1119", "1119", "1119", "1119", "1119", "1062", "1062") "> illegal return value\n"); break; } break;
 case 2: if (D_011C1480 == 0 && KEY) { gameFadeHalf(); D_011C1480 = 1; } logoDrawTexture(); if (ScreenEffectFadeCheck() != 0) { D_011C1518 = D_0036FC60 * shGetFPS(); NEXT D_011C1480 = 0; } break;
 case 3: logoDrawTexture(); if (KEY) { D_0036FC68 *= 0.5f; ScreenEffectFadeStart(1, D_0036FC68); D_0036FC68 = 1.0f; D_011C1480 = 1; NEXT } else { D_011C1518--; if (D_011C1518 <= 0) { ScreenEffectFadeStart(2, D_0036FC68); NEXT } } break;
 case 4: if (D_011C1480 == 0 && KEY) { gameFadeHalf(); D_011C1480 = 1; } logoDrawTexture(); if (ScreenEffectFadeCheck() != 0) { D_01101B84++; D_01101B88 = 0; Z4 D_011C1480 = 0; } break; } }
