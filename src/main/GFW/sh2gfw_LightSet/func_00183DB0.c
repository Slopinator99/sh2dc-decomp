/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { f32 col[4], pos[4], decay[4]; } Pl; extern s16 D_00E55CCC[]; extern Pl Sh2sys[];
inline static void cp(register f32 *d, register f32 *s) { asm {
ASM_NOREORDER
lq t7, 0(s)
sq t7, 0(d)
ASM_REORDER
} }
inline static void cp2(register f32 *s, register f32 *d) { asm {
ASM_NOREORDER
lq t7, 0(s)
sq t7, 0(d)
ASM_REORDER
} }
s32 sh2gfw_Get_DemoPointLight(s32 n, f32 *pos, f32 *col, f32 *decay) { Pl *pl; if (D_00E55CCC[n] != 0) { pl = Sh2sys; pl += n; cp(pos, pl->pos); cp(col, pl->col); cp(decay, pl->decay); return 1; } return 0; }
