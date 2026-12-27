/* CC: ee-gcc -O2 -G0 */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { u32 x0, x4, src[4], dst[4]; u8 p[0x12C - 0x28]; s32 n; s32 q[3]; s32 x13C; } B;
struct Q { u8 p[16]; s32 x10; s32 x14; s64 x18, x20; s32 x28, x2C; s64 x30, x38; };
typedef struct { u8 _0[0x80]; s32 x80; u8 _1[0x4]; u64 x88; u8 _2[0x20]; s32 xB0; s32 xB4; s32 xB8; s32 xBC; s32 xC0; s32 xC4; s32 xC8; s32 xCC; s32 xD0; s32 xD4; u8 _3[0x44]; s32 x11C; u8 _4[0xC]; s32 x12C; s32 x130; u8 _5[0x1C]; s32 x150; u8 _6[0x10]; s32 x164; s32 x168; s32 x16C; s32 x170; s32 x174; s32 x178; s32 x17C; s32 x180; s32 x184; s32 x188; u8 _7[0x24]; s32 x1B0; u8 _8[0x3DC]; B b[2]; s32 x810; s32 x814; s32 x818; u8 _9[0xC]; s64 x828; s64 x830; s32 x838; s32 x83C; u8 _10[0x18]; struct Q * x858; } C;
typedef struct { u8 _0[0x10]; s32 x10; u8 _1[0x14]; s32 x28; u8 _2[0x18]; s32 x44; s32 x48; s32 x4C; s32 x50; s32 x54; s32 x58; s32 x5C; s32 x60; } Pt;

typedef struct { u32 a:8, STR:1, b:23; } Ch;
#define MPEG_B B
#define MPEG_CTX C
#define MPEG_HANDLE struct Q *
#include "mpeg_2001.h"
#define V(a) (*(volatile u32 *)(a))
#define VS(a) (*(volatile s32 *)(a))
extern s32 D_003B20D8[]; extern u32 D_003B2100[]; extern char D_003CBCB0[], D_003CBCD0[], D_003CBCF8[], D_003CBD18[]; extern u32 D_01F23C40[];
#define WT(n) while ((V(0x10002010) & 0x80004000) == 0x80000000) { if (n++ > 5000) { func_002BA038(MPEG_H); n = 0; } }
s32 func_002B5B20(V2001(C *c, s32 no), s32 n) { s32 pmv[2][2][2], fs[4], dm[4], mba, inc, a, b, e, r; mba = 0; inc = 0; r = func_002B59F0(MPEG_A_ n, &mba, &inc, pmv); if (r) return r; MPG(x11C) = 0; for (;;) { if (mba >= n) return 0; MPG(b)[MPG(x810)].x13C = 0; if (!func_002B5440(MPEG_A)) return 2; if (inc == 0) { if (!func_002B68F0(MPEG_A_ 23) || MPG(x11C)) { MPG(x11C) = 0; return 3; } inc = func_002B57D8(MPEG_A); if (MPG(x11C)) { MPG(x11C) = 0; return 1; } } if (mba >= n) { func_002BA850(MPEG_A_ D_003CBD18); return 2; } if (inc == 1) { if (!func_002B5DD0(MPEG_A_ &a, &b, &e, pmv, fs, dm)) { MPG(x11C) = 0; return 1; } } else { if (!func_002B5D10(MPEG_A_ pmv, &b, fs, &a)) { MPG(x11C) = 0; return 2; } } if (!func_002B36D0(MPEG_A_ mba, inc, a, b, pmv, fs, dm)) { MPG(x11C) = 0; return 2; } if (mba) func_002B4448(MPEG_A_ MPG(x810) ^ 1); mba++; MPG(x810) ^= 1; inc--; } }
