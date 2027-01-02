/* CFLAGS: -O2,p */
/* inputInvertByte: a name of ours, the original name is not known */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
extern u8 D_01236262;
static __inline__ u8 inv(u8 x) { if (D_01236262 == 0) return x; return !x; }
u8 inputInvertByte(u8 x) { return inv(x); }
