/* CC: ee-gcc -O2 -G0 */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { u32 x0, x4, src[4], dst[4]; u8 p[0x12C - 0x28]; s32 n; s32 q[3]; s32 x13C; } B;
struct Q { u8 p[16]; s32 x10; s32 x14; s64 x18, x20; s32 x28, x2C; s64 x30, x38; };
typedef struct { u8 _0[0x70]; s32 x70; u8 _1[0x4]; s64 x78; s32 x80; u8 _2[0x4]; s64 x88; s32 x90; u8 _3[0x1C]; s32 xB0; s32 xB4; s32 xB8; s32 xBC; s32 xC0; s32 xC4; s32 xC8; s32 xCC; s32 xD0; s32 xD4; u8 _4[0x4]; s32 xDC; s32 xE0; s32 xE4; s32 xE8; u8 _5[0x4]; s64 xF0; s32 xF8; u8 _6[0x20]; s32 x11C; u8 _7[0x4]; s32 x124; s32 x128; s32 x12C; s32 x130; s32 x134; s32 x138; u8 _8[0x14]; s32 x150; s32 x154; s32 x158; s32 x15C; s32 x160; s32 x164; s32 x168; s32 x16C; s32 x170; s32 x174; s32 x178; s32 x17C; s32 x180; s32 x184; s32 x188; u8 _9[0x18]; s32 x1A4; s32 x1A8; u8 _10[0x4]; s32 x1B0; s32 x1B4; u8 _11[0x3D8]; B b[2]; s32 x810; s32 x814; s32 x818; u8 _12[0xC]; s64 x828; s64 x830; s32 x838; s32 x83C; s32 x840; s32 x844; s32 x848; s32 x84C; s32 x850; s32 x854; struct Q * x858; } C;
typedef struct { u8 _0[0x10]; s32 x10; u8 _1[0x14]; s32 x28; u8 _2[0x18]; s32 x44; s32 x48; s32 x4C; s32 x50; s32 x54; s32 x58; s32 x5C; s32 x60; } Pt;

typedef struct { u32 a:8, STR:1, b:23; } Ch;
#define MPEG_CTX C
#define MPEG_HANDLE struct Q *
#include "mpeg_2001.h"
#define V(a) (*(volatile u32 *)(a))
#define VS(a) (*(volatile s32 *)(a))
extern s32 D_003B20D8[]; extern u32 D_003B2100[]; extern char D_003CBCB0[], D_003CBCD0[], D_003CBCF8[], D_003CBD18[]; extern u32 D_01F23C40[];
#define WT(n) while ((V(0x10002010) & 0x80004000) == 0x80000000) { if (n++ > 5000) { func_002BA038(MPEG_H); n = 0; } }
extern u8 D_003B2200[], D_003B2240[]; extern char D_003CBFB8[]; void func_002B6620(MPEG_T);
void func_002BA9B8(MPEG_P) { MPEG_LOCAL u32 v; c->xD4 = 0; v = func_002B6AE8(MPEG_A_ 32); V2001(c->x124 = v >> 20; c->x128 = (v >> 8) & 0xFFF;, mpeg_rate = v & 0xF; mpeg_aspect = (v >> 4) & 0xF; mpeg_x128 = (v >> 8) & 0xFFF; mpeg_x124 = v >> 20;) if (MPG(x128) > 0xAF0) func_002BA850(MPEG_A_ D_003CBFB8); v = func_002B6AE8(MPEG_A_ 30); V2001(c->x134 = v >> 12; c->x138 = (v >> 1) & 0x3FF;, mpeg_constrained = v & 1; mpeg_x138 = (v >> 1) & 0x3FF; mpeg_x134 = v >> 12;) if ((MPG(x840) = func_002B6AE8(MPEG_A_ 1))) { func_002B6620(MPEG_A); func_002B65F0(MPEG_A_ 0x50000000); func_002B6620(MPEG_A); } else func_002BAE68(MPEG_A_ 0x50000000, D_003B2200); if ((MPG(x844) = func_002B6AE8(MPEG_A_ 1))) { func_002B6620(MPEG_A); func_002B65F0(MPEG_A_ 0x58000000); func_002B6620(MPEG_A); } else func_002BAE68(MPEG_A_ 0x58000000, D_003B2240); func_002B6EF8(MPEG_A); func_002BAAE0(MPEG_H); }
