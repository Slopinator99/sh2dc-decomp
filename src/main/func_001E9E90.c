/* CFLAGS: -O3,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
typedef struct { s32 count, max, init, wait, attr, option; } Sema; s32 func_002A9090(s32, Sema *); s32 func_002A9040(s32);
s32 func_001E9E90(s32 id) { Sema s; s32 r; if ((r = func_002A9090(id, &s)) != -1) { if (s.count < s.max) r = func_002A9040(id); else r = -1; } return r; }
