/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
u8 titleGetRiddleLevelFromCursor(s32 cur) { u8 ret; ret = 1; switch (cur) { case 1: ret = 2; break; case 2: ret = 1; break; case 3: ret = 0; break; } return ret; }
