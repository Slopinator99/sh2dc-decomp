/* CFLAGS: -O2,p --tu-context */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
extern u8 D_003FFCAC; extern u8 D_003FFC0A; extern f32 D_003FFBFC; s32 func_002C1C60(f32); void shCharacterAnimeSpeedAdd_(s8 *, s32, s32);

static double tu_context(double a, double b) { return a + b; }
void upper_walk_2d(s8 *dp) { if (D_003FFCAC != 8) { switch (D_003FFC0A) { case 1: shCharacterAnimeSpeedAdd_(dp, 1, (s32)(896.0f * -(1.0f - D_003FFBFC))); break; } } }
