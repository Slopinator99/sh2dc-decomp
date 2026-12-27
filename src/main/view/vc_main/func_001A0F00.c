/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI))); static inline void cpv(register f32 *s, register f32 *d) { asm {
ASM_NOREORDER
lq t7, 0(s)
sq t7, 0(d)
ASM_REORDER 
} } typedef struct { s8 p[0x60]; f32 v60[4]; s8 p70[0x110]; f32 v180[4]; f32 f190; f32 f194; s8 p198[0x18]; f32 f1B0; s8 p1B4[0xA87C]; s8 xAA30[4]; } W; extern u16 D_010F6DD8; static inline void addv(register f32 *b, register f32 *a, register f32 *d) { asm {
ASM_NOREORDER
lqc2 vf4, 0(a)
lqc2 vf5, 0(b)
vadd.xyz vf4, vf4, vf5
sqc2 vf4, 0(d)
ASM_REORDER 
} } static inline void divv(register f32 *d, register f32 *a, register f32 k) { asm {
ASM_NOREORDER
lui t7, 0x3F80
mtc1 t7, f8
div.s f8, f8, k
lqc2 vf4, 0(a)
mfc1 t7, f8
qmtc2.ni t7, vf5
vmulx.xyz vf4, vf4, vf5x
sqc2 vf4, 0(d)
ASM_REORDER 
} } 
static inline void divw(register f32 *a, register f32 *d, register f32 k) { asm {
ASM_NOREORDER
lui t7, 0x3F80
mtc1 t7, f8
div.s f8, f8, k
lqc2 vf4, 0(a)
mfc1 t7, f8
qmtc2.ni t7, vf5
vmulx.xyz vf4, vf4, vf5x
sqc2 vf4, 0(d)
ASM_REORDER 
} } 
static inline void divx(register f32 k, register f32 *d, register f32 *a) { asm {
ASM_NOREORDER
lui t7, 0x3F80
mtc1 t7, f8
div.s f8, f8, k
lqc2 vf4, 0(a)
mfc1 t7, f8
qmtc2.ni t7, vf5
vmulx.xyz vf4, vf4, vf5x
sqc2 vf4, 0(d)
ASM_REORDER 
} } 
static inline void divy(register f32 k, register f32 *a, register f32 *d) { asm {
ASM_NOREORDER
lui t7, 0x3F80
mtc1 t7, f8
div.s f8, f8, k
lqc2 vf4, 0(a)
mfc1 t7, f8
qmtc2.ni t7, vf5
vmulx.xyz vf4, vf4, vf5x
sqc2 vf4, 0(d)
ASM_REORDER 
} } 
static inline void divz(f32 *dd, f32 *aa, f32 kk) { register f32 *d = dd; register f32 *a = aa; register f32 k = kk; asm {
ASM_NOREORDER
lui t7, 0x3F80
mtc1 t7, f8
div.s f8, f8, k
lqc2 vf4, 0(a)
mfc1 t7, f8
qmtc2.ni t7, vf5
vmulx.xyz vf4, vf4, vf5x
sqc2 vf4, 0(d)
ASM_REORDER 
} } 
static inline u8 kf(u8 t) { switch (t) { default: case 0: case 1: case 2: case 4: case 5: return 0; case 3: return 1; } }
static inline s32 kf2(u8 t) { s32 r; switch (t) { default: case 0: case 1: case 2: case 4: case 5: r = 0; break; case 3: r = 1; break; } return r; }
static inline f32 lenxz(register f32 *a) { register f32 r; asm {
ASM_NOREORDER
lwc1 r, 0(a)
lwc1 f8, 8(a)
mula.s r, r
madd.s r, f8, f8
sqrt.s r, r
ASM_REORDER 
} return r; } void func_001A1310(f32 *, W *, u8); void func_001A1410(f32 *, W *); void func_001A1770(f32 *, W *); void func_001A1940(f32 *, W *); void func_001A20F0(f32 *, W *, u8); f32 func_001A1220(W *, s32); void func_001A2800(f32 *, f32 *, W *, f32); void func_001A2F00(f32 *, W *, f32, u8); void func_001A2930(f32 *, W *); f32 func_00175200(f32 *); f32 func_00206960(void); void func_00243BD0(s8 *, f32); void func_001A0F00(W *w, u8 type, s32 prm, u16 fl, u8 area) { f32 tgt[4]; f32 ideal[4]; f32 max; u8 mk; switch (type) { case 3: func_001A1310(ideal, w, area); break; case 2: func_001A1410(ideal, w); break; case 5: func_001A1770(ideal, w); break; case 4: func_001A1940(ideal, w); break; default: func_001A20F0(ideal, w, area); break; } if (D_010F6DD8 & 0x10) { cpv(ideal, w->v60); } mk = kf2(type); switch (mk) { case 0: max = func_001A1220(w, prm); func_001A2800(tgt, ideal, w, max); if (((type == 0) || (type == 4)) && (!(fl & 8))) { func_001A2F00(tgt, w, max, area); } if (type != 5) { func_001A2930(tgt, w); } break; case 1: max = 500.0f; func_001A2800(tgt, ideal, w, max); break; } w->f190 = func_00175200(tgt); if (!(func_00206960() == 0.0f) || (D_010F6DD8 & 0x10)) { addv(tgt, w->v60, w->v60); { f32 k = func_00206960(); divw(tgt, w->v180, k); } w->f194 = lenxz(w->v180); } else { w->v180[0] = 0.0f; w->v180[2] = 0.0f; w->f194 = 0.0f; } func_00243BD0(w->xAA30, w->v60[1] - w->f1B0); }
