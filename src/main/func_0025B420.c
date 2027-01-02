/* CFLAGS: -O2,p */
/* effectIsFlashlightOn: a name of ours, the original name is not known */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef int s32; typedef unsigned char u8; typedef union { unsigned int w; struct { unsigned int a:16, b16:1, b17:1, b18:1, c:13; } b; } R; extern R D_01137C60, D_011377FC, layer_adr; extern u8 D_01137C86;
s32 effectIsFlashlightOn(void) { unsigned int r = 1; r *= (D_01137C60.w >> V2001(18, 15)) & 1; r *= ((D_011377FC.w >> 17) & 1) ? 0 : 1; r *= ((layer_adr.w >> 16) & 1) ? 0 : 1; r *= D_01137C86; return r; }
