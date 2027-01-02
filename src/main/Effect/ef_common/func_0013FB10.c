/* CFLAGS: -O2,p --tu-context */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"

f32 shMulMatrix(void *, void *, void *);
void sceVu0InversMatrix(void *, void *);
f32 sceVu0CopyMatrix(void *, void *);

extern s32 D_00E82A20;
extern s32 D_010F6CD0;

typedef struct { float LocalPos[4]; s8 p10[0x10]; s32 ScreenPos_0; s32 ScreenPos_1; u32 ScreenPos_2; u32 ScreenPos_3; s8 p30[0x18]; f32 stq_2; s8 p4C[0x14]; } El;
typedef struct { s8 p0[0x10]; u16 VertexNum; s8 p12[0xE]; s8 x20[0x20]; s8 x40[0x14]; El *pVertex; } Arg0;
/* an earlier double user of the original file; dropped after compiling (mwcc_post.py) */
static double tu_context(double a, double b) { return a + b; }
void EFCTTinyThreeDWork(Arg0 *arg0) {
    float sp30[16] __attribute__((aligned(16)));
    float sp70[16] __attribute__((aligned(16)));
    float spB0[16] __attribute__((aligned(16)));
    float spF0[16] __attribute__((aligned(16)));
    VuVec sp130;
    s32 var_s0;

    sceVu0CopyMatrix(spB0, (s8 *)(&D_010F6CD0));
    spB0[14] = 0.0f;
    spB0[13] = 0.0f;
    spB0[12] = 0.0f;
    spB0[15] = 1.0f;
    sceVu0InversMatrix(sp30, spB0);
    vuTransMatrix(sp30, sp30, (s8 *)arg0->x40);
    vuTransMatrix(sp30, sp30, (s8 *)arg0->x20);
    sceVu0CopyMatrix(spF0, (s8 *)(&D_00E82A20));
    shMulMatrix(sp70, spF0, sp30);
    for (var_s0 = 0; var_s0 < arg0->VertexNum; var_s0 += 1) {
        arg0->pVertex[var_s0].stq_2 = vuProject(sp130, sp70, arg0->pVertex[var_s0].LocalPos);
        arg0->pVertex[var_s0].ScreenPos_0 = vuFtoi4(sp130[0]);
        arg0->pVertex[var_s0].ScreenPos_1 = vuFtoi4(sp130[1]);
        arg0->pVertex[var_s0].ScreenPos_2 = (u32)(sp130[2]);
        arg0->pVertex[var_s0].ScreenPos_3 = (u32)(sp130[3]);
    }
}
