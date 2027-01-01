/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
void func_0027E4C0(void *, void *, s32);
s32 sendToIOP2area(u8 *pd0, s32 d0, u8 *pd1, s32 d1, u8 *ps0, s32 s0, u8 *ps1, s32 s1) { s32 diff; if (d0 + d1 < s0 + s1) { diff = (s0 + s1) - (d0 + d1); if (diff >= s1) { s0 -= diff - s1; s1 = 0; } else { s1 -= diff; } } if (s0 >= d0) { func_0027E4C0(pd0, ps0, d0); func_0027E4C0(pd1, ps0 + d0, s0 - d0); func_0027E4C0(pd1 + s0 - d0, ps1, s1); } else { s32 diff = d0 - s0; if (s1 >= diff) { func_0027E4C0(pd0, ps0, s0); func_0027E4C0(pd0 + s0, ps1, diff); func_0027E4C0(pd1, ps1 + d0 - s0, s1 - diff); } else { func_0027E4C0(pd0, ps0, s0); func_0027E4C0(pd0 + s0, ps1, s1); } } return s0 + s1; }
