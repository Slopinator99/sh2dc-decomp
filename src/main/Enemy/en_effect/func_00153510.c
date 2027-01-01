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
extern EnLOCAL_DATA *D_0058B2E0;
extern s32 enEfctMovePoisonFog;
typedef struct { s8 p0[0x10]; s32 x10; s32 x14; s32 x18; s8 p1C[0x14]; f32 x30; f32 x34; f32 x38; s8 p3C[0x4]; s32 x40; s32 x44; s8 p48[0x4]; f32 x4C; f32 x50; f32 x54; } S1;
void enEfctSetPoisonFog(s8 *arg0, s8 *arg1) {
    S1 *temp_v0;

    temp_v0 = (void *)(shTSKSetTask(&enEfctMovePoisonFog, 5));
    if (temp_v0 != NULL) {
        temp_v0->x10 = 0x1E;
        vuCopyPoint((s8 *)temp_v0 + 0x20, arg0);
        temp_v0->x14 = 0;
        temp_v0->x18 = 0;
        temp_v0->x44 = 0;
        vuCopy((s8 *)temp_v0 + 0x30, arg1);
        temp_v0->x30 = temp_v0->x30 + shSway1f(-100.0f, 10.0f);
        temp_v0->x34 = temp_v0->x34 + shSway1f(-100.0f, 10.0f);
        temp_v0->x38 = temp_v0->x38 + shSway1f(-100.0f, 10.0f);
        temp_v0->x4C = fpLength(&temp_v0->x30);
        vuNormalize(&temp_v0->x30, &temp_v0->x30);
        temp_v0->x50 = shRandF();
        temp_v0->x54 = shRandF();
        switch (D_0058B338) {
        case 3:
            if ((D_0058B2E0 != NULL) && (enCheckDarkOrBright((SubCharacter *)((s8 *)(D_0058B2E0->scp))) != 0)) {
                temp_v0->x40 = 0x303030;
            } else {
                temp_v0->x40 = 0x181818;
            }
            break;
        default:
            temp_v0->x40 = 0x808080;
            break;
        }
    }
}
