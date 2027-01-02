#ifndef PORT_H
#define PORT_H
/* Portable C versions of the functions that are PS2 assembly in the matching source (src/).
 * Nothing here is part of the matching build. See docs/portable.md.
 * Plain C99, no PS2 instructions, no pointers stored in 32 bits. Vectors are 4 floats (x, y, z, w), matrices 4 vectors. */
#include <stdint.h>

typedef int8_t s8;
typedef uint8_t u8;
typedef int16_t s16;
typedef uint16_t u16;
typedef int32_t s32;
typedef uint32_t u32;
typedef int64_t s64;
typedef uint64_t u64;

#ifdef PORT_EXACT
#include "exact_float.h" /* port/test: the same source with PS2 arithmetic, to compare bit by bit */
#else
#include <math.h>
typedef float f32;

/* The PS2 has no infinity and no NaN: a division by zero gives the largest number. Zero-length vectors depend on it. */
static inline f32 portDiv(f32 a, f32 b) {
    if (b == 0.0f) return (signbit(a) != 0) != (signbit(b) != 0) ? -3.40282347e+38f : 3.40282347e+38f;
    return a / b;
}
static inline f32 portSqrt(f32 x) { return sqrtf(fabsf(x)); } /* the PS2 takes the root of |x| */
static inline f32 portAbs(f32 x) { return fabsf(x); }
static inline f32 portMax(f32 a, f32 b) { return a >= b ? a : b; }
static inline f32 portMin(f32 a, f32 b) { return a <= b ? a : b; }
/* cut to an integer; too large numbers give the largest integer, as on the PS2 */
static inline int portIsNegative(f32 x) { return signbit(x) != 0; } /* also -0 */
static inline s32 portToInt(f32 x) {
    if (x >= 2147483648.0f) return INT32_MAX;
    if (x <= -2147483648.0f) return INT32_MIN;
    return (s32)x;
}
static inline f32 portFromInt(s32 x) { return (f32)x; }
#endif

/* x in fixed point with 4 fraction bits, the GS screen coordinate format */
static inline s32 portToFix4(f32 x) { return portToInt(x * 16.0f); }
static inline f32 portFromFix4(s32 x) { return portFromInt(x) * 0.0625f; }

static inline s32 portClampS16(s32 x) { return x > 32767 ? 32767 : x < -32768 ? -32768 : x; }

static inline void portSet4(f32 *d, f32 x, f32 y, f32 z, f32 w) {
    d[0] = x;
    d[1] = y;
    d[2] = z;
    d[3] = w;
}
/* d = m[0] * x + m[1] * y + m[2] * z + m[3] * w */
static inline void portTransform(f32 *d, const f32 (*m)[4], f32 x, f32 y, f32 z, f32 w) {
    f32 r[4];
    int i;
    for (i = 0; i < 4; i++) r[i] = m[0][i] * x + m[1][i] * y + m[2][i] * z + m[3][i] * w;
    for (i = 0; i < 4; i++) d[i] = r[i];
}
/* Clipping result of the last four points, 6 bits for each (newest in the low bits): x > w, x < -w, y > w, y < -w, z > w, z < -w.
 * The PS2 keeps this in a register, and some callers look at the last three points at once (triangle strips). */
extern u32 portClipFlags;
u32 portClip(const f32 *v);

/* random numbers of the game: one seed for all */
extern s32 portRandSeed;
#endif
