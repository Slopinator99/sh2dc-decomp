/* CFLAGS: -O1,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
typedef struct { f32 p[4], x10, x14, x18, x1C; f32 q[4], d[4]; } SL; typedef struct { f32 p[4], x10, x14, x18, x1C; f32 q[4]; } PL; typedef struct { s32 x0; s8 x4, x5, x6, x7, x8; u8 pad[0xA7]; SL s[1]; } DE; typedef struct { s32 x0; } Lt; typedef struct { u8 p[0x40]; f32 a[8], b[8]; } Li;
typedef struct { f32 v[4]; } V4; typedef struct { V4 d[3], c[3]; } Ls; extern Ls D_002D6BD0; extern f32 D_002D6C10[4], D_002D6C20[4], D_002D6C00[4]; extern s32 D_004C1050, D_004C1058; extern s32 D_004C1060; extern u8 D_0123626C;
Lt *func_002413B0(void); void func_001282E0(void); void func_00133530(void); void func_00283E20(void); void func_00131D70(void); void func_00131920(void); void func_0017B7B0(void *, f32 *, f32 *); s32 func_001849B0(void); s32 func_00241160(void); void func_002BDDF0(f32 *, f32 *, f32); void func_00128330(s32, f32 *, f32 *); void func_00241440(f32 *, s32); s32 func_00183AD0(void); void func_001287E0(s32, f32 *, f32 *); void func_00183A80(f32 *, f32 *); s32 func_001BAAB0(s32); Li *func_001281A0(s32); void func_00183CC0(s32, f32 *, f32 *); DE *func_00241150(void); void func_00128690(s32, f32 *, f32 *, f32 *, f32 *); void func_00128660(s32, void *); void func_00183E90(f32 *, f32 *, f32 *, f32, f32, f32, s32); void func_001283C0(s32, f32 *, f32 *, f32, f32); void func_00128490(s32, f32 *, f32 *, f32, f32); void func_00128560(s32, f32 *, f32 *, f32 *, f32, f32, f32, f32); f32 func_001754F0(f32); s32 func_00183D80(void); s32 func_00183DB0(s32, f32 *, f32 *, f32 *); void func_00129820(void);
#define SC(o, a, k) func_002BDDF0(o, a, k)
#define SG(o, a, k) func_002BDDF0(o, (f32 *)((u8 *)(a) + 0), k)
#ifdef VERSION_2001
#define SG0(o, a, k) SD(o, a, k)
#define SD0(o, a, k) SG(o, a, k)
#else
#define SG0(o, a, k) SG(o, a, k)
#define SD0(o, a, k) SD(o, a, k)
#endif
static inline void L1(s32 n, V4 *a, f32 *c) { func_00128330(n, a->v, c); }
static inline void L2(s32 n, V4 *a, f32 *c) { func_001287E0(n, a->v, c); }
static inline f32 cs(f32 x) { return func_001754F0(x); }
static inline void SE(f32 *o, V4 *a, f32 k) { func_002BDDF0(o, a->v, k); }
static inline void sg(f32 *o, f32 *a, f32 k) { func_002BDDF0(o, a, k); }
static inline void sg3(f32 k, f32 *a, f32 *o) { func_002BDDF0(o, a, k); }
#define SD(o, a, k) { f32 k_ = k; f32 *a_ = a; func_002BDDF0(o, a_, k_); }
extern s32 D_004C1498; extern s32 D_004C1490[]; static void func_00131930(s32 v) { s32 n = D_004C1498; if (n < 2) { D_004C1498 = n + 1; D_004C1490[n] = v; } }
#ifdef VERSION_2001
#define D_0123626C 0 /* 2001 has one scenario */
#endif
void func_001337B0(void) { s32 nn; s32 lno; s32 i; f32 coltmp[4] __attribute__((aligned(16))); f32 dir[4] __attribute__((aligned(16))); Lt *pl; DE *ded; PL *pld; SL *sld;
#ifndef VERSION_2001
pl = func_002413B0();
#endif
 func_001282E0(); func_00133530(); func_00283E20(); func_00131D70(); func_00131920(); D_004C1058 = 0; D_004C1050 = 0; func_0017B7B0(&D_004C1060, dir, coltmp); D_004C1060 = 0;
 if (func_001849B0()) { s32 ik; f32 ddir[4] __attribute__((aligned(16))); ik = func_00241160(); switch (ik) { case 0: SD(coltmp, D_002D6C10, 1.0f); L1(2, (V4 *)D_002D6BD0.d[1].v, coltmp); SD(coltmp, D_002D6C20, 1.0f); L1(3, (V4 *)D_002D6BD0.d[2].v, coltmp); break; case 1: SG0(coltmp, D_002D6BD0.c[1].v, 1.0f); L1(2, (V4 *)D_002D6BD0.d[1].v, coltmp); func_00241440(coltmp, 3 - ik); L1(3, (V4 *)D_002D6BD0.d[2].v, coltmp); break; case 2: func_00241440(coltmp, 3 - ik++); L1(2, (V4 *)D_002D6BD0.d[1].v, coltmp); func_00241440(coltmp, 3 - ik); L1(3, (V4 *)D_002D6BD0.d[2].v, coltmp); break; } if (!func_00183AD0()) { coltmp[0] = coltmp[1] = coltmp[2] = coltmp[3] = 1.0f; L2(4, (V4 *)D_002D6BD0.d[2].v, coltmp); } else { func_00183A80(ddir, coltmp); func_001287E0(4, ddir, coltmp); } }
 else { s32 ik; f32 ddir[4] __attribute__((aligned(16))); ik = func_00241160(); switch (ik) { case 0: SG0(coltmp, D_002D6BD0.c[1].v, 1.0f); L1(2, (V4 *)D_002D6BD0.d[1].v, coltmp); SG0(coltmp, D_002D6BD0.c[2].v, 1.0f); L1(3, (V4 *)D_002D6BD0.d[2].v, coltmp); break; case 1: SG(coltmp, D_002D6BD0.c[1].v, 1.0f); L1(2, (V4 *)D_002D6BD0.d[1].v, coltmp); func_00241440(coltmp, 3 - ik); L1(3, (V4 *)D_002D6BD0.d[2].v, coltmp); break; case 2: func_00241440(coltmp, 3 - ik++); L1(2, (V4 *)D_002D6BD0.d[1].v, coltmp); func_00241440(coltmp, 3 - ik); L1(3, (V4 *)D_002D6BD0.d[2].v, coltmp); break; } if (func_001BAAB0(0)) { SD0(coltmp, D_002D6C00, 1.0f); L1(1, (V4 *)D_002D6BD0.d[0].v, coltmp); } if (!func_00183AD0()) { coltmp[0] = coltmp[1] = coltmp[2] = 0.5f; L2(4, (V4 *)D_002D6BD0.d[2].v, coltmp); } else { func_00183A80(ddir, coltmp); func_001287E0(4, ddir, coltmp); } }
 for (i = 2; i <= 3; i++) { Li *l = func_001281A0(i); func_00183CC0(i - 1, l->a, l->b); }
 lno = 5; ded = func_00241150(); sld = ded->s; { f32 coltmp[4] __attribute__((aligned(16))); 
#ifndef VERSION_2001
if (pl->x0 >> 16 != 0x10) {
#endif
  for (i = 0; i <= ded->x8; i++) { SC(coltmp, sld->p, 1.0f); coltmp[3] = 1.0f; func_00128690(lno, sld->q, sld->d, coltmp, &sld->x10); func_00128660(lno++, sld++); } 
#ifndef VERSION_2001
} else if (ded->x8 == 0) { func_00183E90(sld->d, sld->q, sld->p, sld->x18, sld->x1C, sld->x10, 0); func_00128660(lno++, sld++); }
#endif
 
 pld = (PL *)sld; for (i = 0; i < ded->x7; i++) { SC(coltmp, pld->p, 1.0f); func_001283C0(lno, pld->q, coltmp, pld->x10, pld->x14); func_00128660(lno++, pld++); }
 lno = 2; for (i = 0; i < ded->x6; i++) { SC(coltmp, pld->p, 1.0f); func_00128490(lno, pld->q, coltmp, pld->x10, pld->x14); { s32 n = lno; func_00131930(n); lno = n + 1; func_00128660(n, pld++); } }
 sld = (SL *)pld; for (i = 0; i < (nn = ded->x5); i++) { SC(coltmp, pld->p, 1.0f); if (D_0123626C == 1) { f32 k = 1.0f; f32 z = func_001754F0(sld->x10); func_00128560(lno, sld->q, sld->d, sld->p, sld->x18, sld->x1C, k, z); k = z; } else func_00128560(lno, sld->q, sld->d, sld->p, sld->x18, sld->x1C, 1.0f, sld->x10); { s32 n = lno; func_00131930(n); lno = n + 1; func_00128660(n, sld++); } }
 if (nn == -1) { func_0017B7B0(sld->q, sld->d, &sld->x10); func_00128560(lno, sld->q, sld->d, sld->p, sld->x18, sld->x1C, 1.0f, sld->x10); { s32 n = lno; func_00131930(n); lno = n + 1; func_00128660(n, sld); } } }
 if (func_00183D80()) { f32 ppos[4] __attribute__((aligned(16))), pcol[4] __attribute__((aligned(16))), pdecay[4] __attribute__((aligned(16))); for (i = 0; i < 3; i++) if (func_00183DB0(i, ppos, pcol, pdecay)) func_001283C0(lno++, ppos, pcol, pdecay[0], pdecay[1]); }
 func_00129820(); }
