/* CFLAGS: -O2,p */
/* DATA: 0x00374250 */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI))); typedef struct { s16 a[6]; } AI; typedef struct { f32 v[4]; } Vc __attribute__((aligned(16))); typedef struct { s32 p0; s32 u4; s32 p8[2]; s16 p10; s16 id; s32 st; s32 p18[2]; u128 pos; u128 rot; s8 p40[0x1A4]; s32 u1E4; s8 p1E8[0xC4]; u16 u2AC; } SC; extern AI D_003C6E50[]; extern s8 D_003C6E80[]; void func_0011FFC0(SC *, s32); s32 func_0011ECD0(SC *); void func_001202F0(SC *, s32, s32, AI *, s32); void func_00120C00(SC *, u16); void func_001200C0(SC *, s32); s32 func_001445C0(s32); void func_00144620(s32, SC *); s32 func_001D0710(void); void func_0029AF08(char *, s8 *, s32); void func_001EB250(char *, s32, s32);
static s32 func_002084E0(SC *sc) { return 0; }
static inline void cpv(register void *s, register void *d) { asm {
.set noreorder
lq t7, 0(s)
sq t7, 0(d)
.set reorder
} }
static inline void cpw(register f32 *d, register f32 *s) { asm {
.set noreorder
lq t7, 0(s)
sq t7, 0(d)
.set reorder
} }
#if defined(VERSION_2001) || defined(VERSION_SAIGO)
static inline void get1(register SC *s, register void *d) { asm {
lq t7, 0x20(s)
sq t7, 0(d)
} }
static inline void get2(register SC *s, register void *d) { asm {
lq t7, 0x30(s)
sq t7, 0(d)
} }
#endif
void func_002084F0(SC *sc) { s16 fr[11] = {52, 19, 0, 99, 23, 7, 71, 10, 55, 0, 27}; s16 an[11] = {2, 1, 2, 0, 0, 0, 2, 0, 0, 2, 1}; f32 pos[4] __attribute__((aligned(16))); f32 rot[4] __attribute__((aligned(16))); AI *ai; s32 d; char buf[128]; switch (sc->st) { case 0: V2001A(cpv(&sc->pos, &pos), get1(sc, &pos)); V2001A(cpv(&sc->rot, &rot), get2(sc, &rot)); func_002084E0(sc); func_0011FFC0(sc, 1); ai = &D_003C6E50[an[sc->id] + 1]; func_001202F0(sc, 0, 0, ai, func_0011ECD0(sc)); func_00120C00(sc, ((u16 *)ai)[3] + fr[sc->id]); func_001200C0(sc, 1); if (sc->u4 & 4) { if ((d = func_001445C0(12)) != 0) { sc->u1E4 = d; func_00144620(d, sc); } else { sc->u1E4 = 0; } } sc->st++; break; case 1: if (func_001D0710() == 7) { func_0029AF08(buf, D_003C6E80, sc->u2AC); func_001EB250(buf, 8, (sc->id * 8) + 0xC8); } break; } }
