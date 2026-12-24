/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { s32 a[2]; s32 n; } Q; extern Q D_004C1490; void func_00131930(s32 a) { if (D_004C1490.n <= 1) D_004C1490.a[D_004C1490.n++] = a; }
