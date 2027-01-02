/* CFLAGS: -O2,p --tu-context */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"

void shTSKDelTask(void *);
int shGetDF(void);
f32 shGetDT(void);

typedef struct { s8 p0[0x14]; s32 step; s32 count; s8 p1C[0x4]; s8 spray_pos[0x10]; s8 x30[0x14]; s32 spray_timer; s32 spray_timer1; s32 spray_timer2; s32 spray_alpha; f32 spray_scattar; f32 spray_size; } Arg0;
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

    temp_a2 = arg0->step;
    switch (temp_a2) {
    case 0:
        temp_f2 = 1.0f / itof(arg0->spray_timer1);
        temp_f20 = temp_f2 * itof(arg0->count);
        vuScale(sp30, (s8 *)arg0->x30, 0.3f * arg0->spray_size * temp_f2);
        temp_v0 = (s8 *)arg0->spray_pos;
        vuAddXYZ(temp_v0, temp_v0, sp30);
        arg0->spray_alpha = (s32)(32.0f * temp_f20);
        arg0->spray_scattar = 0.2f * temp_f20;
        temp_a0 = arg0->count + shGetDF();
        arg0->count = temp_a0;
        if (temp_a0 >= arg0->spray_timer1) {
            arg0->step += 1;
        }
        break;
    case 1:
        temp_f2_2 = 1.0f / itof(arg0->spray_timer2);
        temp_f20_2 = temp_f2_2 * itof(arg0->count - arg0->spray_timer1);
        vuScale(sp30, (s8 *)arg0->x30, 0.3f * arg0->spray_size * temp_f2_2);
        sp30[1] += 100.0f * shGetDT();
        temp_v1 = (s8 *)arg0->spray_pos;
        vuAddXYZ(temp_v1, temp_v1, sp30);
        arg0->spray_alpha = 0x20;
        arg0->spray_scattar = 0.2f + (0.2f * temp_f20_2);
        temp_a0_2 = arg0->count + shGetDF();
        arg0->count = temp_a0_2;
        if (temp_a0_2 >= arg0->spray_timer) {
            arg0->step += 1;
        }
        break;
    case 2:
        temp_f2_3 = 1.0f / itof(arg0->spray_timer);
        temp_f20_3 = temp_f2_3 * itof(arg0->count - arg0->spray_timer);
        vuScale(sp30, (s8 *)arg0->x30, 0.5f * arg0->spray_size * temp_f2_3);
        sp30[1] += 100.0f * shGetDT();
        temp_v1_3 = (s8 *)arg0->spray_pos;
        vuAddXYZ(temp_v1_3, temp_v1_3, sp30);
        arg0->spray_alpha = (s32)(32.0f * (1.0f - temp_f20_3));
        arg0->spray_scattar = 0.4f + (0.4f * temp_f20_3);
        temp_a0_3 = arg0->count + shGetDF();
        arg0->count = temp_a0_3;
        if (temp_a0_3 >= (arg0->spray_timer * 2)) {
            shTSKDelTask(arg0);
        }
        break;
    }
}
