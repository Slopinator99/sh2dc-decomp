/* CFLAGS: -O3,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
f32 func_001EA5D0(u64 x) { if ((s64)x > 0) return (f32)(s64)x; else { f32 r = (f32)(s64)((x >> 1) | (x & 1)); return r + r; } }
