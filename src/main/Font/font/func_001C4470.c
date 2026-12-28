/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI))); typedef struct { s16 x; s16 y; u16 u; u16 v; } Gl; extern u32 D_0116906C; extern u32 D_0116A544; extern s16 D_0116A536; extern s16 D_0116A550; extern s16 D_0116A554; extern u16 D_0116A538; extern u16 D_0116A53C; extern s32 D_0116A540; extern s8 *D_0064D818; extern Gl *D_01169F28; extern u64 *D_0064D80C; extern u64 D_01169040; void func_00177250(s32); void func_001772A0(s32); void func_002A9918(u32, s8 *); void func_002A9A58(u32, s8 *); void func_00177370(s32, s32, s32); 
#if defined(VERSION_2001) || defined(VERSION_SAIGO)
/* the older releases have no `.set` lines around these two instructions, so mwcc keeps optimising after them */
#define LOCALS u16 w; u16 h; u16 x0; u16 y0; u16 x; u16 y; u16 u; u16 v;
static inline s64 PK(register s32 x, register s32 y, register s32 z) { register s64 r; asm {
 pextlh r, y, x
 pextlw r, z, r
 } return r; }
#else
#define LOCALS u16 x0; u16 y0; u16 w; u16 h; u16 x; u16 y; u16 u; u16 v;
static inline s64 PK(register s32 x, register s32 y, register s32 z) { register s64 r; asm { .set noreorder
 pextlh r, y, x
 pextlw r, z, r
 .set reorder
 } return r; }
#endif
#define uv8(u, v) ((s64) ((u) + 8) << 4) | ((s64) ((v) + 8) << 20)
static inline s64 xyw(u16 x, u16 y, u16 w, u16 h, s32 z) { s32 a = x + w; s32 b = y + h; return PK(a, b, z); }
u32 func_001C4470(void) { s32 n; u64 *p; s32 cur; s32 off; s32 top; Gl *g; s32 z; LOCALS if ((D_0116906C & 0x1000) || (D_0116A536 == 0)) { p = (u64 *) ((((s32) D_0064D80C) + 0x3F) & (~0x3F)); top = ((u32) p) & 0x0FFFFFFF; *(p++) = 0x70000000; *(p++) = 0; D_0064D80C = p; return top; } top = (((s32) D_0064D80C) + 0x3F) & (~0x3F); cur = top; off = 0; p = (u64 *) 0x70000000; g = D_01169F28; z = D_0116A540; x0 = D_0116A538; y0 = D_0116A53C; w = (D_0116A550 << 3); h = (D_0116A554 << 3); func_00177250(0); func_001772A0(0); func_002A9918(((u32) top) & 0x0FFFFFFF, D_0064D818 + 0x80000); func_002A9A58(((u32) top) & 0x0FFFFFFF, D_0064D818 + 0x80000); *(p++) = 0; *(p++) = 0; *(p++) = 0x10AB400000000009; *(p++) = 0xE; *(p++) = 0; *(p++) = 0x3F; *(p++) = D_01169040; *(p++) = 6; *(p++) = 5; *(p++) = 8; *(p++) = 0x44; *(p++) = 0x42; *(p++) = 0x30000; *(p++) = 0x47; *(p++) = 0; *(p++) = 0x14; *(p++) = 0x13A0001C0; *(p++) = 0x4E; *(p++) = 1; *(p++) = 0x46; if (D_0116906C & 0x2000) { *(p++) = D_0116A544; } else { *(p++) = D_0116A544 | 0xFF000000; } *(p++) = 1; *(p++) = 0x4400000000008000; *(p++) = 0x53D3; for (n = D_0116A536; n > 0; n--) { if (((s32) p) == (off + 0x70002000)) { func_00177370(0x200, off, cur); cur += 0x2000; off ^= 0x2000; p = (u64 *) ((off & 0x3FFF) + 0x70000000); } x = (((s16) x0) + g->x); y = g->y; y = (s16) y0 + (s16) y; u = g->u; v = g->v; *(p++) = (((u64) u) << 4) | (((u64) v) << 20); *(p++) = PK(x, y, z); *(p++) = uv8(u, v); *(p++) = xyw(x, y, w, h, z); g++; } n = ((u32) (((s32) p) - (off + 0x70000000))) >> 4; if (n > 0) { func_00177370(n, off, cur); cur += n * 16; } n = ((u32) (cur - top)) >> 4; func_001772A0(0); if (n <= 0xC) { *((u32 *) top) = 0x70000000; D_0064D80C++; return top; } ((u32 *) top)[0] = (n - 1) | 0x70000000; ((u32 *) top)[3] = (n - 1) | 0x50000000; ((u32 *) top)[0xB0 / 4] |= (n - 12) / 2; D_0064D80C = (u64 *) cur; return ((u32) top) & 0x0FFFFFFF; }
