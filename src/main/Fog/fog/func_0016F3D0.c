/* CFLAGS: -O2,p */
#include "version.h"
/* RODATA: 0x3C2520 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
typedef int u128 __attribute__((mode(TI))); typedef struct { u8 p[0x20]; f32 x20[4]; u8 q[0x30]; } Fg; extern f32 D_005BA370[4]; extern s32 D_005BA408; extern s16 D_005BA3E4; extern Fg D_005A4590[]; f32 func_001757A0(void); void func_00175580(f32 *, f32); void func_00175810(f32 *, f32); f32 func_00175200(f32 *); f32 func_001751B0(f32); void func_001755A0(f32 *, f32, f32); f32 func_001758C0(f32, f32);
#define R() func_001757A0()
static inline void nrm(register f32 *v) { asm { ASM_NOREORDER
 lqc2 vf4, 0(v)
 vmul.xyz vf5, vf4, vf4
 vaddy.x vf5, vf5, vf5y
 vaddz.x vf5, vf5, vf5z
 vrsqrt Q, vf0w, vf5x
 vwaitq
 vmulq.xyz vf4, vf4, Q
 sqc2 vf4, 0(v)
 ASM_REORDER
 } }
static inline void sub(register f32 *o, register f32 *a, register f32 *b) { asm { ASM_NOREORDER
 lqc2 vf4, 0(a)
 lqc2 vf5, 0(b)
 vsub.xyzw vf4, vf4, vf5
 sqc2 vf4, 0(o)
 ASM_REORDER
 } }
static inline void add(register f32 *o, register f32 *a, register f32 *b) { asm { ASM_NOREORDER
 lqc2 vf4, 0(a)
 lqc2 vf5, 0(b)
 vadd.xyzw vf4, vf4, vf5
 sqc2 vf4, 0(o)
 ASM_REORDER
 } }
static inline void scl(register f32 k, register f32 *a, register f32 *o) { asm { ASM_NOREORDER
 mfc1 t7, k
 lqc2 vf4, 0(a)
 qmtc2.ni t7, vf5
 vmulx.xyzw vf4, vf4, vf5x
 sqc2 vf4, 0(o)
 ASM_REORDER
 } }
static inline void cpy(register f32 *o, register f32 *a) { asm { ASM_NOREORDER
 lq t7, 0(a)
 sq t7, 0(o)
 ASM_REORDER
 } }
static inline f32 absf(register f32 x) { asm { abs.s x, x } return x; }
static inline s32 ftoi(register f32 f) { register s32 r; asm { cvt.w.s f, f
 mfc1 r, f } return r; }
static inline f32 len(register f32 *a) { register f32 r; asm { ASM_NOREORDER
 lwc1 r, 0(a)
 lwc1 f8, 8(a)
 mula.s r, r
 madd.s r, f8, f8
 sqrt.s r, r
 ASM_REORDER
 } return r; }
void func_0016F3D0(s32 w) { f32 *W = (f32 *)0x70003FF0; f32 *W2 = (f32 *)0x70003FE0; f32 sp = 0.4f; f32 rn = 0.1f; f32 a1, a2; s32 i; switch (w) { case 1: case 3: W[0] = R() - 0.5f; W[1] = 0.0f; W[2] = R() - 0.5f; break;
case 2: *(u128 *)W = 0; rn = 0.0f; break;
case 17: W[0] = R() - 0.5f; W[1] = 0.0f; W[2] = R() - 0.5f; sp = 0.2f; rn = 0.0f; break;
case 5: func_00175580(W, 3.1415927f + 3.1415927f * (R() - 0.5f) / 4.0f); W[1] = 0.1f * R(); break;
case 6: func_00175580(W, 3.1415927f * (R() - 0.5f) / 4.0f); W[1] = 0.1f * R(); break;
case 7: func_00175580(W, 3.1415927f * (R() - 0.5f) / 4.0f - 1.5707964f); W[1] = 0.1f * R(); break;
case 8: func_00175580(W, 1.5707964f + 3.1415927f * (R() - 0.5f) / 4.0f); W[1] = 0.1f * R(); break;
case 9: func_00175580(W, 2.3561945f + 3.1415927f * (R() - 0.5f) / 4.0f); W[1] = 0.1f * R(); break;
case 10: func_00175580(W, 0.7853982f + 3.1415927f * (R() - 0.5f) / 4.0f); W[1] = 0.1f * R(); break;
case 11: func_00175580(W, 3.1415927f * (R() - 0.5f) / 4.0f - 0.7853982f); W[1] = 0.1f * R(); break;
case 12: func_00175580(W, 3.1415927f * (R() - 0.5f) / 4.0f - 2.3561945f); W[1] = 0.1f * R(); break;
case 4: W[0] = 0.1f * (R() - 0.5f); W[1] = 0.0f; W[2] = 1.0f; sp = 0.5f; rn = 0.0f; break;
case 13: W[0] = 0.5f; W[1] = 0.1f; W[2] = 0.0f; sp = 0.2f; break;
case 14: W[0] = -(0.2f * R()) - 0.2f; W[1] = 0.1f + 0.2f * R(); W[2] = -(0.5f * R()) - 0.8f; sp = 1.0f; break;
case 15: func_00175580(W, 2.6179938f + 0.08726646f * (R() - 0.5f)); W[1] = -0.1f; sp = 0.3f; rn = 0.0f; break;
case 16: W[0] = R() - 0.5f; W[1] = 0.0f; W[2] = R() - 0.5f; sp = 0.1f; rn = 0.0f; break;
case 18: W[0] = 1.0f + R(); W[1] = 0.1f * R(); W[2] = 0.1f + 0.1f * R(); sp = 0.7f; break;
case 0: default: W[0] = R() - 0.5f; W[1] = 0.1f * R(); W[2] = R() - 0.5f; break;
}
 W[3] = 0.0f; nrm(W); scl(sp, W, W); func_00175810(W2, 0.5f); nrm(W2); scl(rn, W2, W2); add(W, W, W2);
 if (D_005BA370[0] != 0.0f || D_005BA370[1] != 0.0f || D_005BA370[2] != 0.0f) { a1 = func_00175200(D_005BA370); a2 = func_001751B0(a1 - func_00175200(W)); if (absf(a2) > 1.0471976f) { { f32 sg = 0.0f; if (a2 < 0.0f) sg = -1.0f; else if (a2 > 0.0f) sg = 1.0f; a1 += 1.0471976f * sg; func_001755A0(W2, a1, len(W)); W[0] = W2[0]; W[2] = W2[2]; } } }
 cpy(D_005BA370, W); D_005BA408 += ftoi(func_001758C0(-300.0f, 0.1f)); if (D_005BA408 < 300.0f || D_005BA408 > 900.0f) D_005BA408 = 600; for (i = 0; i < D_005BA3E4; i++) func_00175810(D_005A4590[i].x20, 0.5f); }
