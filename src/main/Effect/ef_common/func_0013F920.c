/* CFLAGS: -O2,p --tu-context */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
f32 shMulMatrix(void *, void *, void *);
f32 func_002BDE48(void *, void *);

extern s32 D_00E82A20;

typedef struct { float x0[4]; s8 p10[0x10]; s32 x20; s32 x24; u32 x28; u32 x2C; s8 p30[0x18]; f32 x48; s8 p4C[0x14]; } El;
typedef struct { s8 p0[0x10]; u16 x10; s8 p12[0xE]; s8 x20[0x20]; s8 x40[0x14]; El *x54; } Arg0;
/* an earlier double user of the original file; dropped after compiling (mwcc_post.py) */
static double tu_context(double a, double b) { return a + b; }
void EFCTThreeDWork(Arg0 *arg0) {
    float sp30[16] __attribute__((aligned(16)));
    float sp70[16] __attribute__((aligned(16)));
    float spB0[16] __attribute__((aligned(16)));
    VuVec spF0;
    s32 var_s0;

    vuUnitMatrix(sp30);
    vuTransMatrix(sp30, sp30, (s8 *)arg0->x40);
    vuTransMatrix(sp30, sp30, (s8 *)arg0->x20);
    func_002BDE48(spB0, (s8 *)(&D_00E82A20));
    shMulMatrix(sp70, spB0, sp30);
    for (var_s0 = 0; var_s0 < arg0->x10; var_s0 += 1) {
        arg0->x54[var_s0].x48 = vuProject(spF0, sp70, arg0->x54[var_s0].x0);
        arg0->x54[var_s0].x20 = vuFtoi4(spF0[0]);
        arg0->x54[var_s0].x24 = vuFtoi4(spF0[1]);
        arg0->x54[var_s0].x28 = (u32)(spF0[2]);
        arg0->x54[var_s0].x2C = (u32)(spF0[3]);
    }
}
