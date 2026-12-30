/* CFLAGS: -O2,p --tu-context */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
void shTSKDelTask(void *);
int shGetDF(void);
f32 shGetDT(void);

typedef struct { s8 p0[0x14]; s32 x14; s32 x18; s8 p1C[0x4]; s8 x20[0x10]; s8 x30[0x14]; s32 x44; s32 x48; s32 x4C; s32 x50; f32 x54; f32 x58; } Arg0;
static inline f32 itof(s32 n_) {
    register s32 n = n_;
    register f32 r;
    asm {
        ASM_NOREORDER
        mtc1 n, r
        cvt.s.w r, r
        ASM_REORDER
    }
    return r;
}
/* an earlier double user of the original file; dropped after compiling (mwcc_post.py) */
static double tu_context(double a, double b) { return a + b; }
void enEfctMoveSpray(Arg0 *arg0) {
    VuVec sp30;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f20_3;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a2;
    s8 *temp_v0;
    s8 *temp_v1;
    s8 *temp_v1_3;

    temp_a2 = arg0->x14;
    switch (temp_a2) {
    case 0:
        temp_f2 = 1.0f / itof(arg0->x48);
        temp_f20 = temp_f2 * itof(arg0->x18);
        vuScale(sp30, (s8 *)arg0->x30, 0.3f * arg0->x58 * temp_f2);
        temp_v0 = (s8 *)arg0->x20;
        vuAddXYZ(temp_v0, temp_v0, sp30);
        arg0->x50 = (s32)(32.0f * temp_f20);
        arg0->x54 = 0.2f * temp_f20;
        temp_a0 = arg0->x18 + shGetDF();
        arg0->x18 = temp_a0;
        if (temp_a0 >= arg0->x48) {
            arg0->x14 += 1;
        }
        break;
    case 1:
        temp_f2_2 = 1.0f / itof(arg0->x4C);
        temp_f20_2 = temp_f2_2 * itof(arg0->x18 - arg0->x48);
        vuScale(sp30, (s8 *)arg0->x30, 0.3f * arg0->x58 * temp_f2_2);
        sp30[1] += 100.0f * shGetDT();
        temp_v1 = (s8 *)arg0->x20;
        vuAddXYZ(temp_v1, temp_v1, sp30);
        arg0->x50 = 0x20;
        arg0->x54 = 0.2f + (0.2f * temp_f20_2);
        temp_a0_2 = arg0->x18 + shGetDF();
        arg0->x18 = temp_a0_2;
        if (temp_a0_2 >= arg0->x44) {
            arg0->x14 += 1;
        }
        break;
    case 2:
        temp_f2_3 = 1.0f / itof(arg0->x44);
        temp_f20_3 = temp_f2_3 * itof(arg0->x18 - arg0->x44);
        vuScale(sp30, (s8 *)arg0->x30, 0.5f * arg0->x58 * temp_f2_3);
        sp30[1] += 100.0f * shGetDT();
        temp_v1_3 = (s8 *)arg0->x20;
        vuAddXYZ(temp_v1_3, temp_v1_3, sp30);
        arg0->x50 = (s32)(32.0f * (1.0f - temp_f20_3));
        arg0->x54 = 0.4f + (0.4f * temp_f20_3);
        temp_a0_3 = arg0->x18 + shGetDF();
        arg0->x18 = temp_a0_3;
        if (temp_a0_3 >= (arg0->x44 * 2)) {
            shTSKDelTask(arg0);
        }
        break;
    }
}
