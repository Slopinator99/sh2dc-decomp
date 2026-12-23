/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
typedef struct { s32 count, max, init, wait, attr, option; } Sema; s32 func_002A9020(Sema *);
s32 func_0027E5D0(void) { Sema s; s.init = 1; s.max = 1; s.option = 0; return func_002A9020(&s); }
