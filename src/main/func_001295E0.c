/* CFLAGS: -O2,p */
/* DATA: 0x002D2640 */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI))); typedef struct { s32 kind; s32 p4; f32 f8; } L; extern volatile s32 D_00451408; extern L *D_00451590[]; extern f32 D_004515D0[]; extern u8 D_0123626C; L *func_001281A0(s32); void func_00128A50(L *, void *, f32); s32 func_001849B0(void); s32 func_001BDA30(void); void func_002BDDF0(f32 *, f32 *, f32); s32 func_00128CA0(); void func_00299810(void *, s32, s32, s32 (*)()); void V2001(func_00129400, func_00131E30)(); s32 V2001(func_002413E0, func_00241380)(); void func_001294B0(void); s32 func_00183AD0(void); void func_001295E0(void *a, f32 b) { L *t[12]; s32 n; s32 i; n = 0; D_00451408 = 0; for (i = 0; i < 12; i++) { L *p = func_001281A0(i); switch (p->kind) { case 2: case 3: func_00128A50(p, a, b); if (p->f8 > 0.0f) { t[n++] = p; } break; } } if (n == 0) { if (func_001849B0() && !func_001BDA30()) { f32 v[4] = {1.0f, 1.0f, 1.0f, 1.0f}; func_002BDDF0(D_004515D0, v, 0.2f); } return; } { func_00299810(t, n, 4, func_00128CA0); D_00451408 = (n < 6) ? (n) : (6); for (i = 0; i < D_00451408; i++) { D_00451590[(s32) i] = t[i]; } 
#ifdef VERSION_2001
 if (!V2001(func_002413E0, func_00241380)()) { V2001(func_00129400, func_00131E30)(D_00451590[0]); } else { s32 m; for (i = 0; i < (m = D_00451408); i++) { if (((s32 *) D_00451590[i])[7]) break; } if (i < m) V2001(func_00129400, func_00131E30)(D_00451590[i]); }
#else
 if (D_0123626C == 0) func_00129400(); else func_001294B0();
#endif
 if (func_00183AD0() && (!func_001BDA30())) { f32 v[4] = {1.0f, 1.0f, 1.0f, 1.0f}; func_002BDDF0(D_004515D0, v, 1.0f); } } }
