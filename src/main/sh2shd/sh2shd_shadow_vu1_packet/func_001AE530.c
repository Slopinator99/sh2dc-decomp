/* CFLAGS: -O2,p */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef long long s64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
extern float D_002D6E10;
extern float D_002D6E14;
extern float D_002D6E18;
extern float D_002D6E1C;

typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p0[0x40]; s8 x40[0x80]; s32 xC0; s32 xC4; s32 xC8; s32 xCC; s64 xD0; s64 xD8; s64 xE0; s64 xE8; s64 xF0; s64 xF8; s8 p100[0x8]; f32 x108; f32 x10C; u128 x110; f32 x120; f32 x124; s32 x128; s32 x12C; s32 x130; s8 p134[0xC]; s32 x140; s32 x144; } Arg0;
typedef struct { s8 p0[0x4]; f32 x4; f32 x8; s32 xC; } Arg2;
typedef struct { s8 p0[0x1B20]; u128 x1B20; } Arg1;
static inline void copyQwA2(void *d_, void *s_) {
    register void *d = d_;
    register void *s = s_;
    asm {
        lq a2, 0(s)
        sq a2, 0(d)
    }
}
void drop_shadow_micro_init(Arg0 *arg0, Arg1 *arg1, Arg2 *arg2) {
    float sp0[16] __attribute__((aligned(16)));
    vuUnitMatrix(sp0);
    vuCopyMatrixTo(sp0, (s8 *)arg0->x40);
    vuCopyMatrixTo(sp0, (s8 *)arg0 + 0x80);
    arg0->xC0 = arg2->xC;
    arg0->xC4 = arg2->xC;
    arg0->xC8 = arg2->xC;
    arg0->xCC = 0x80;
    arg0->xD0 = 0x1000000000000001L;
    arg0->xD8 = 1;
    arg0->xE0 = 0x8000;
    arg0->xE8 = 0;
    arg0->xF0 = 0x2022400000008000L;
    arg0->xF8 = 0x41;
    arg0->x108 = ((D_002D6E10 * D_002D6E18) - (D_002D6E14 * D_002D6E1C)) / (D_002D6E10 - D_002D6E14);
    arg0->x10C = (D_002D6E10 * D_002D6E14 * (D_002D6E1C - D_002D6E18)) / (D_002D6E10 - D_002D6E14);
    copyQwA2(&arg0->x110, &arg1->x1B20);
    arg0->x120 = arg2->x4;
    arg0->x124 = arg2->x8;
    arg0->x128 = 0;
    arg0->x12C = 0;
    arg0->x130 = 0;
    arg0->x140 = 0;
    arg0->x144 = 0;
}
