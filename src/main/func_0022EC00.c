/* CFLAGS: -O2,p --tu-context */
#include "version.h"
#include "mc_2001.h"
#define MC_BEST V2001(0x354, 0x2CC) /* which save is the newest */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI))); typedef struct { u8 p0[2]; u8 t; u8 p3[2]; u8 fl; u16 n; u32 lo; u32 hi; s32 p10[MC_ENTRY_PAD / 4]; } En; typedef struct { s8 p0[0x20]; En e[15]; s8 p1[0x116]; u8 u2DA; s8 p2[MC_BEST - 0x2DB + 15 * (0x1C - MC_ENTRY)]; s32 best; s8 p3[MC_AT(0x2B52C) - MC_BEST - 4]; s32 tab[4][99]; } M; extern M *D_011F3300; extern s8 D_011F3315; extern s8 D_011F3316; extern s8 D_011F3317; extern s32 D_011F3318; void func_0022EF90(void);
/* stands for the earlier function of the original file that used a double helper; dropped after compiling (tools/mwcc_post.py) */
static f64 tu_context(f64 a, f64 b) { return a + b; }
void func_0022EC00(s8 a, s8 b, s8 c) { s32 r; s32 i; u64 mx; s32 b_; En *e; u32 k; M *m; s32 *p; u64 v;  p = (s32 *) (&D_011F3300->e[c]); for (i = 0; (u32) i < MC_ENTRY / 4; i++) { *(p++) = 0; }  
#ifdef VERSION_2001
 if (D_011F3300->best == c) { D_011F3300->best = -1; }
#else
 if (D_011F3300->best == c) { m = D_011F3300; mx = 0; b_ = -1; e = m->e; if (m->u2DA) { for (i = 0; i < 15; i++, e++) { if ((e->n && (!(e->fl & 0x80))) && (e->lo & 1)) { v = (((u64) e->hi) << 32) | e->lo; if (mx < v) { b_ = i; mx = v; } } } } if (b_ == (-1)) { for (i = 0; i < 15; i++, e++) { if (e->n && (!(e->fl & 0x80))) { v = (((u64) e->hi) << 32) | e->lo; if (mx < v) { b_ = i; mx = v; } } } } r = b_; D_011F3300->best = r; if ((r == (-1)) || (!(D_011F3300->e[r].lo & 1))) { D_011F3300->u2DA = 0; } } 
#endif
 if ((((D_011F3315 == a) && (D_011F3316 == b)) && (D_011F3317 == c)) && (D_011F3300->tab[a][b] == D_011F3318)) { D_011F3315 = -1; } func_0022EF90(); }
