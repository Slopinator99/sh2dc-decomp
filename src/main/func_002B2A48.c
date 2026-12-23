/* CC: ee-gcc -O2 -G0 */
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
#define WT(n) while ((V(0x10002010) & 0x80004000) == 0x80000000) { if (n++ > 5000) { func_002BA038(c->x858); n = 0; } }
typedef struct { s32 p[9]; s32 x24; } Cd; extern Cd D_01F22640; extern s32 D_01F23C00[3], D_003B2094, D_003B2090, D_01F22668, D_01F2266C, D_01F22670; extern u8 D_01F22B40[], D_01F22C00[]; extern char D_01F22680[];
typedef struct { s32 x0, x4, x8, xC, x10, x14; void *x18, *x1C; u8 x20[16]; } Ca; typedef struct { s32 x0, x4, x8, xC; void *x10; char name[0x400]; } Cn; extern Ca D_01F226C0; extern Cn D_01F226F0;
#define HEAD if (func_002A9070(D_003B2094) < 0) return -200; if (!D_01F22640.x24) { func_002A9040(D_003B2094); return -100; }
#define NAME(c) if (c) { func_002A9040(D_003B2094); return -210; }
#define CALL(fn, buf, sz, cb, arg, id) r = func_002AC1B0(&D_01F22640, fn, 1, &buf, sz, D_01F23C00, 4, cb, arg); if (r == 0) D_003B2090 = id; else func_002A9040(D_003B2094); return r;
#define SN func_0029B988(D_01F226F0.name, name, 0x3FF);
#define SZ D_01F226F0.name[0x3FF] = 0;
void func_002B29F0(void);
s32 func_002B2A48(s32 port, s32 slot, s32 *a, s32 *b, s32 *c) { s32 r; HEAD D_01F226C0.x4 = port; D_01F226C0.x8 = slot; D_01F226C0.x1C = D_01F22B40; if (a) D_01F226C0.x14 = 1; else D_01F226C0.x14 = 0; if (b) D_01F226C0.x10 = 1; else D_01F226C0.x10 = 0; if (c) D_01F226C0.xC = 1; else D_01F226C0.xC = 0; D_01F22668 = (s32)a; D_01F2266C = (s32)b; D_01F22670 = (s32)c; func_002AB8C0(D_01F22B40, 0xC0); CALL(1, D_01F226C0, 0x30, func_002B29F0, D_01F22B40, 1) }
