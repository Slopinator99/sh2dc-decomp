/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
f32 func_001BAB10(register f32 x, register f32 z, register f32 x0, register f32 z0, register f32 x1, register f32 z1) { register f32 ret; asm {
sub.s $f1, x, x0
sub.s $f2, z1, z0
sub.s $f3, z, z0
sub.s $f4, x1, x0
mul.s $f1, $f1, $f2
mul.s $f3, $f3, $f4
sub.s ret, $f1, $f3
} return ret; }
