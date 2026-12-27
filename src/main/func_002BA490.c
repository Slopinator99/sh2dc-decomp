/* CC: ee-gcc -O2 -G0 */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { u32 x0, x4, src[4], dst[4]; u8 p[0x12C - 0x28]; s32 n; s32 q[3]; s32 x13C; } B;
struct Q { u8 p[16]; s64 x10, x18, x20, x28, x30, x38; };
typedef struct { s32 x0; s32 x4; s32 x8; u8 _0[0x64]; s32 x70; u8 _1[0x4]; s64 x78; s32 x80; u8 _2[0x4]; s64 x88; s32 x90; s32 x94; s32 x98; s32 x9C; s32 xA0; s32 xA4; s32 xA8; s32 xAC; s32 xB0; s32 xB4; s32 xB8; s32 xBC; s32 xC0; s32 xC4; s32 xC8; s32 xCC; s32 xD0; s32 xD4; s32 xD8; s32 xDC; s32 xE0; s32 xE4; s32 xE8; u8 _3[0x4]; s64 xF0; s32 xF8; u8 _4[0x1C]; s32 x118; s32 x11C; s32 x120; s32 x124; s32 x128; s32 x12C; s32 x130; s32 x134; s32 x138; s32 x13C; s32 x140; u8 _5[0xC]; s32 x150; s32 x154; s32 x158; s32 x15C; s32 x160; s32 x164; s32 x168; s32 x16C; s32 x170; s32 x174; s32 x178; s32 x17C; s32 x180; s32 x184; s32 x188; u8 _6[0x18]; s32 x1A4; s32 x1A8; u8 _7[0x4]; s32 x1B0; s32 x1B4; u8 _8[0x3D8]; B b[2]; s32 x810; s32 x814; s32 x818; u8 _9[0x4]; s32 x820; u8 _10[0x4]; s64 x828; s64 x830; s32 x838; s32 x83C; s32 x840; s32 x844; s32 x848; s32 x84C; s32 x850; s32 x854; struct Q * x858; } C;
typedef struct { u8 _0[0x10]; s32 x10; u8 _1[0x14]; s32 x28; u8 _2[0x18]; s32 x44; s32 x48; s32 x4C; s32 x50; s32 x54; s32 x58; s32 x5C; s32 x60; } Pt;

typedef struct { u32 a:8, STR:1, b:23; } Ch;
#define V(a) (*(volatile u32 *)(a))
#define VS(a) (*(volatile s32 *)(a))
extern s32 D_003B20D8[]; extern u32 D_003B2100[]; extern char D_003CBCB0[], D_003CBCD0[], D_003CBCF8[], D_003CBD18[]; extern u32 D_01F23C40[];
#define WT(n) while ((V(0x10002010) & 0x80004000) == 0x80000000) { if (n++ > 5000) { func_002BA038(MPEG_H); n = 0; } }
typedef struct { u8 p[8]; s32 x8; u8 q[0x34]; C *x40; } Pp;
#define MPEG_CTX C
#define MPEG_HANDLE struct Q *
#include "mpeg_2001.h"
void func_002B7690(MPEG_T_ s32, s32);
s32 func_002BA490(Pp *p, s32 a, s32 m) { C *c = p->x40; s32 f = 0, r, e, z; MPG(x120) = 0; if (m == -1 || a < m) f = 1; if (!c->x8) { p->x8 = 0; c->x8 = 1; } if (func_002B7720(MPEG_A_ 0) && f) func_002B75C0(V2001(c, MPG(x118)) V2001(, MPEG_COMMA c->x4)); MPG(x120) = 1; if (!func_002B6D20(MPEG_A)) { func_002BA5F0(p); c->x0 = 1; return 0; } { s32 w = 2; if (c->xD4 != 1) w = 1; if (MPG(x174) != w) return -1; } e = 0; z = 0; if (func_002B7720(MPEG_A_ 1)) z = 1; if (z && f) if (func_002B75C0(V2001(c, MPG(x118)) V2001(, MPEG_COMMA c->x4))) e = 1; func_002B7690(MPEG_A_ MPG(x118), c->x4); { s32 t = MPG(x118) - c->xAC; MPG(x120) = 0; p->x8 = t; } MPG(x118)++; c->x4++; if (!f) func_002BA038(p); return e; }
