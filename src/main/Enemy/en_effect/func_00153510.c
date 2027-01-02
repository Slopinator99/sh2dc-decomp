/* CFLAGS: -O2,p */
/* enEfctSetPoisonFog (src/Enemy/en_effect.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "enemy_work.h"
#include "sub_character.h"

#define NULL ((void *)0)
s32 enCheckDarkOrBright(SubCharacter *);
f32 shRandF(void);
f32 shSway1f(f32, f32);
extern int D_0058B338;
static inline float fpLength(void *v_) {
    register void *v = v_;
    register float r;
    asm {
        ASM_NOREORDER
        lwc1 r, 0(v)
        lwc1 f8, 4(v)
        lwc1 f9, 8(v)
        mula.s r, r
        madda.s f8, f8
        madd.s r, f9, f9
        sqrt.s r, r
        ASM_REORDER
    }
    return r;
}
s8 *shTSKSetTask(s32 *, s32);
extern EnLOCAL_DATA *enLocalWork_This;
extern s32 enEfctMovePoisonFog;
typedef struct { s8 p0[0x10]; s32 exe_atr; s32 step; s32 count; s8 p1C[0x14]; f32 pfog_vec_0; f32 pfog_vec_1; f32 pfog_vec_2; s8 p3C[0x4]; s32 pfog_color; s32 pfog_alpha; s8 p48[0x4]; f32 pfog_size; f32 pfog_s; f32 pfog_t; } S1;
void enEfctSetPoisonFog(s8 *arg0, s8 *arg1) {
    S1 *temp_v0;

    temp_v0 = (void *)(shTSKSetTask(&enEfctMovePoisonFog, 5));
    if (temp_v0 != NULL) {
        temp_v0->exe_atr = 0x1E;
        vuCopyPoint((s8 *)temp_v0 + 0x20, arg0);
        temp_v0->step = 0;
        temp_v0->count = 0;
        temp_v0->pfog_alpha = 0;
        vuCopy((s8 *)temp_v0 + 0x30, arg1);
        temp_v0->pfog_vec_0 = temp_v0->pfog_vec_0 + shSway1f(-100.0f, 10.0f);
        temp_v0->pfog_vec_1 = temp_v0->pfog_vec_1 + shSway1f(-100.0f, 10.0f);
        temp_v0->pfog_vec_2 = temp_v0->pfog_vec_2 + shSway1f(-100.0f, 10.0f);
        temp_v0->pfog_size = fpLength(&temp_v0->pfog_vec_0);
        vuNormalize(&temp_v0->pfog_vec_0, &temp_v0->pfog_vec_0);
        temp_v0->pfog_s = shRandF();
        temp_v0->pfog_t = shRandF();
        switch (D_0058B338) {
        case 3:
            if ((enLocalWork_This != NULL) && (enCheckDarkOrBright((SubCharacter *)((s8 *)(enLocalWork_This->scp))) != 0)) {
                temp_v0->pfog_color = 0x303030;
            } else {
                temp_v0->pfog_color = 0x181818;
            }
            break;
        default:
            temp_v0->pfog_color = 0x808080;
            break;
        }
    }
}
