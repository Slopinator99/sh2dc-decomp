/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
extern s16 D_01180A74; extern s8 D_01180A87; s32 func_001E0DA0(f32, f32, f32, f32); f64 func_002A3DF0(f64); f64 func_002A38B0(f64);
#if defined(VERSION_2001) && !defined(VERSION_PAL)
/* n0_ is filler, not game code: mwcc orders the constant arguments of a call below by a byte it never initialises,
   so the order depends on what was compiled earlier in the file, which is not in this unit. Unused inline functions emit no
   code. Found by search (docs/handmatch-plan.md). */
float g_(float, float); int h_(int, int, int); extern float q_[]; extern int p_[];
static inline void n0_(int a) { a++; h_(p_[14], a - 230, -1); q_[23] = q_[21] * 248.0f; }
#endif
void func_001E0B30(f32 *f0, f32 *f1, s32 count, f32 *r) {
    f32 d;
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    *r = func_001E0DA0(20.0f, 110.0f + D_01180A74, 1000.0f * *r, count * 1000);
#else
    f32 s = 110.0f + D_01180A74;
    f32 t = 1000.0f * *r;
    f32 n = count * 1000;
    *r = func_001E0DA0(20.0f, s, t, n);
#endif
    *r = *r / 1000.0f;
    d = count - *r;
    if (d > 1.5f || d < -1.5f) {
        *r = count;
    }
    *f0 = 1500.0 * func_002A3DF0(3.1415927f * (*r - 5.0f) / 5.0f / 1.6f);
    *f1 = 1000.0 * -func_002A38B0(3.1415927f * (*r - 5.0f) / 5.0f / 1.6f);
    if (count == *r && count == 5) {
        D_01180A87 = 0;
    }
}
