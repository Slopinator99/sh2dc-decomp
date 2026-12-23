/* CC: ee-gcc -O2 -G0 --as296 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { u32 x0, x4, src[4], dst[4]; u8 p[0x12C - 0x28]; s32 n; s32 q[3]; s32 x13C; } B;
struct Q { u8 p[16]; s32 x10; s32 x14; s64 x18, x20; s32 x28, x2C; s64 x30, x38; };
typedef struct { u8 _0[0x80]; s32 x80; u8 _1[0x4]; u64 x88; u8 _2[0x20]; s32 xB0; s32 xB4; s32 xB8; s32 xBC; s32 xC0; s32 xC4; s32 xC8; s32 xCC; s32 xD0; s32 xD4; u8 _3[0x44]; s32 x11C; u8 _4[0xC]; s32 x12C; s32 x130; u8 _5[0x1C]; s32 x150; u8 _6[0x10]; s32 x164; s32 x168; s32 x16C; s32 x170; s32 x174; s32 x178; s32 x17C; s32 x180; s32 x184; s32 x188; u8 _7[0x24]; s32 x1B0; u8 _8[0x3DC]; B b[2]; s32 x810; s32 x814; s32 x818; u8 _9[0xC]; s64 x828; s64 x830; s32 x838; s32 x83C; u8 _10[0x18]; struct Q * x858; } C;
typedef struct { u8 _0[0x10]; s32 x10; u8 _1[0x14]; s32 x28; u8 _2[0x18]; s32 x44; s32 x48; s32 x4C; s32 x50; s32 x54; s32 x58; s32 x5C; s32 x60; } Pt;

typedef struct { u32 a:8, STR:1, b:23; } Ch;
#define V(a) (*(volatile u32 *)(a))
#define VS(a) (*(volatile s32 *)(a))
extern s32 D_003B20D8[]; extern u32 D_003B2100[]; extern char D_003CBCB0[], D_003CBCD0[], D_003CBCF8[], D_003CBD18[]; extern u32 D_01F23C40[];
#define WT(n) while ((V(0x10002010) & 0x80004000) == 0x80000000) { if (n++ > 5000) { func_002BA038(c->x858); n = 0; } }
void func_002B7020(C *c) { s32 v; c->x164 = func_002B6AE8(c, 4); c->x168 = func_002B6AE8(c, 4); c->x16C = func_002B6AE8(c, 4); c->x170 = func_002B6AE8(c, 4); v = func_002B6AE8(c, 2); V(0x10002010) = (V(0x10002010) & 0xFFFCFFFF) | (v << 16); v = func_002B6AE8(c, 2); c->x174 = v; if (!c->xD4) c->xD4 = v; c->x178 = func_002B6AE8(c, 1); c->x17C = func_002B6AE8(c, 1); c->x180 = func_002B6AE8(c, 1); v = func_002B6AE8(c, 1); V(0x10002010) = (V(0x10002010) & 0xFFBFFFFF) | (v << 22); v = func_002B6AE8(c, 1); V(0x10002010) = (V(0x10002010) & 0xFFDFFFFF) | (v << 21); v = func_002B6AE8(c, 1); V(0x10002010) = (V(0x10002010) & 0xFFEFFFFF) | (v << 20); c->x184 = func_002B6AE8(c, 1); func_002B6AE8(c, 1); c->x188 = func_002B6AE8(c, 1); if (func_002B6AE8(c, 1)) { func_002B6AE8(c, 1); func_002B6AE8(c, 3); func_002B6AE8(c, 1); func_002B6AE8(c, 7); func_002B6AE8(c, 8); } }
