/* A number type with the PS2's arithmetic, used instead of `float` when the portable source is compiled for the exact test. C++ only. */
#ifndef EXACT_FLOAT_H
#define EXACT_FLOAT_H
#include <string.h>
#include "ee_emu.h"
struct f32 {
    u32 b;
    f32() = default;
    f32(float x) { memcpy(&b, &x, 4); }
    static f32 raw(u32 x) { f32 r; r.b = x; return r; }
    f32 operator-() const { return raw(b ^ 0x80000000); }
};
static inline f32 operator+(f32 x, f32 y) { return f32::raw(ps2_add(x.b, y.b)); }
static inline f32 operator-(f32 x, f32 y) { return f32::raw(ps2_sub(x.b, y.b)); }
static inline f32 operator*(f32 x, f32 y) { return f32::raw(ps2_mul(x.b, y.b)); }
static inline f32 operator/(f32 x, f32 y) { return f32::raw(ps2_div(x.b, y.b)); }
static inline f32 &operator+=(f32 &x, f32 y) { return x = x + y; }
static inline f32 &operator-=(f32 &x, f32 y) { return x = x - y; }
static inline f32 &operator*=(f32 &x, f32 y) { return x = x * y; }
static inline bool operator<(f32 x, f32 y) { return ps2_less(x.b, y.b); }
static inline bool operator>(f32 x, f32 y) { return ps2_less(y.b, x.b); }
static inline bool operator<=(f32 x, f32 y) { return !ps2_less(y.b, x.b); }
static inline bool operator>=(f32 x, f32 y) { return !ps2_less(x.b, y.b); }
static inline bool operator==(f32 x, f32 y) { return !ps2_less(x.b, y.b) && !ps2_less(y.b, x.b); }
static inline bool operator!=(f32 x, f32 y) { return !(x == y); }
static inline f32 portDiv(f32 a, f32 b) { return a / b; }
static inline f32 portSqrt(f32 x) { return f32::raw(ps2_sqrt(x.b)); }
static inline f32 portAbs(f32 x) { return f32::raw(x.b & 0x7FFFFFFF); }
static inline f32 portMax(f32 a, f32 b) { return f32::raw(ps2_max(a.b, b.b)); }
static inline f32 portMin(f32 a, f32 b) { return f32::raw(ps2_min(a.b, b.b)); }
static inline int portIsNegative(f32 x) { return (int)(x.b >> 31); }
static inline s32 portToInt(f32 x) { return (s32)ps2_toint(x.b); }
static inline f32 portFromInt(s32 x) { return f32::raw(ps2_fromint((u32)x)); }
#endif
