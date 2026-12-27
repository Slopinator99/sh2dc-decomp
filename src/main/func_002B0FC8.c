/* CC: ee-gcc -O2 -G0 */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { s32 v[7]; } M7; typedef struct { u32 x0, x4, src[4], dst[4]; void (*f1[4])(M7 *); void (*f2[4])(M7 *); M7 m1[4], m2[4]; s32 x128; s32 n; s32 x130, x134, x138; s32 x13C; } B;
struct Q { u8 p[16]; s64 x10, x18, x20, x28, x30, x38; };
typedef struct { s32 x0; s32 x4; s32 x8; u8 _0[0x64]; s32 x70; u8 _1[0x4]; s64 x78; s32 x80; u8 _2[0x4]; s64 x88; s32 x90; s32 x94; s32 x98; s32 x9C; s32 xA0; s32 xA4; s32 xA8; s32 xAC; s32 xB0; s32 xB4; s32 xB8; s32 xBC; s32 xC0; s32 xC4; s32 xC8; s32 xCC; s32 xD0; s32 xD4; s32 xD8; s32 xDC; s32 xE0; s32 xE4; s32 xE8; u8 _3[0x4]; s64 xF0; s32 xF8; u8 _4[0x1C]; s32 x118; s32 x11C; s32 x120; s32 x124; s32 x128; s32 x12C; s32 x130; s32 x134; s32 x138; s32 x13C; s32 x140; u8 _5[0xC]; s32 x150; s32 x154; s32 x158; s32 x15C; s32 x160; s32 x164; s32 x168; s32 x16C; s32 x170; s32 x174; s32 x178; s32 x17C; s32 x180; s32 x184; s32 x188; u8 _6[0x18]; s32 x1A4; s32 x1A8; u8 _7[0x4]; s32 x1B0; s32 x1B4; u8 _8[0x3D8]; B b[2]; s32 x810; s32 x814; s32 x818; s32 x81C; u8 _9[0x4]; s32 x820; u8 _10[0x4]; s64 x828; s64 x830; s32 x838; s32 x83C; s32 x840; s32 x844; s32 x848; s32 x84C; s32 x850; s32 x854; struct Q * x858; } C;
typedef struct { u8 _0[0x10]; s32 x10; u8 _1[0x14]; s32 x28; u8 _2[0x18]; s32 x44; s32 x48; s32 x4C; s32 x50; s32 x54; s32 x58; s32 x5C; s32 x60; } Pt;

typedef struct { u32 a:8, STR:1, b:23; } Ch;
#define V(a) (*(volatile u32 *)(a))
#define VS(a) (*(volatile s32 *)(a))
extern s32 D_003B20D8[]; extern u32 D_003B2100[]; extern char D_003CBCB0[], D_003CBCD0[], D_003CBCF8[], D_003CBD18[]; extern u32 D_01F23C40[];
#define WT(n) while ((V(0x10002010) & 0x80004000) == 0x80000000) { if (n++ > 5000) { func_002BA038(c->x858); n = 0; } }



typedef struct { s32 p[9]; s32 x24; } Cd; typedef struct { s32 x0; s32 x4; s64 x8, x10; } Cb;
typedef struct { u32 ps:8, ds:24; u32 x4; u32 x8, xC; s32 x10, x14; char x18[0x50]; } Rp __attribute__((aligned(16))); extern Rp D_01F21380; typedef struct { void *s; u32 d; s32 n; u32 m; } Sd;
s32 func_002B0FC8(char *s, s32 m) { Sd sd; s32 i, r; func_002A92F0(); r = func_002A9430(0x80000000); D_01F21380.x14 = m; for (i = 0; s[i]; i++) D_01F21380.x18[i] = s[i]; D_01F21380.x4 = 0; D_01F21380.ds = 0; D_01F21380.ps = 0x68; D_01F21380.x10 = i; D_01F21380.x8 = 0x80000003; sd.s = &D_01F21380; sd.d = r; sd.n = 0x68; sd.m = 0x44; func_002AB8C0(&D_01F21380, 0x68); 
#ifndef VERSION_2001
func_002A9420(4, 0x40000);
#endif
if (func_002A93E0(&sd, 1)) { func_002A9420(4, 0x10000); func_002A9420(4, 0x20000); func_002A9420(0x80000002, 0); func_002A9420(0x80000000, 0); return 1; } return 0; }
