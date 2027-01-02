/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
extern float D_002D6E10;
extern float D_002D6E14;
extern float D_002D6E18;
extern float D_002D6E1C;

typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p0[0x40]; s8 x40[0x80]; s32 color_ui32_0; s32 color_ui32_1; s32 color_ui32_2; s32 color_ui32_3; s64 giftag_color_ul64_0; s64 giftag_color_ul64_1; s64 giftag_dummy_ul64_0; s64 giftag_dummy_ul64_1; s64 giftag_default_ul64_0; s64 giftag_default_ul64_1; s8 p100[0x8]; f32 fog_param_fl32_2; f32 fog_param_fl32_3; u128 alpha0; f32 alpha_range_fl32_0; f32 alpha_range_fl32_1; s32 alpha_range_ui32_2; s32 alpha_range_ui32_3; s32 alpha_switch_ui32_0; s8 p134[0xC]; s32 pKickAddr; s32 pRawData; } Arg0;
typedef struct { s8 p0[0x1B20]; u128 GsReg_ALPHA_B_1_ui32; } Arg1;
static inline void copyQwA2(void *d_, void *s_) {
    register void *d = d_;
    register void *s = s_;
    asm {
        lq a2, 0(s)
        sq a2, 0(d)
    }
}
void drop_shadow_micro_init(Arg0 *arg0, Arg1 *arg1, DROP_SHADOW_ENV *arg2) {
    float sp0[16] __attribute__((aligned(16)));
    vuUnitMatrix(sp0);
    vuCopyMatrixTo(sp0, (s8 *)arg0->x40);
    vuCopyMatrixTo(sp0, (s8 *)arg0 + 0x80);
    arg0->color_ui32_0 = (*(s32 *)&arg2->height_revision);
    arg0->color_ui32_1 = (*(s32 *)&arg2->height_revision);
    arg0->color_ui32_2 = (*(s32 *)&arg2->height_revision);
    arg0->color_ui32_3 = 0x80;
    arg0->giftag_color_ul64_0 = 0x1000000000000001L;
    arg0->giftag_color_ul64_1 = 1;
    arg0->giftag_dummy_ul64_0 = 0x8000;
    arg0->giftag_dummy_ul64_1 = 0;
    arg0->giftag_default_ul64_0 = 0x2022400000008000L;
    arg0->giftag_default_ul64_1 = 0x41;
    arg0->fog_param_fl32_2 = ((D_002D6E10 * D_002D6E18) - (D_002D6E14 * D_002D6E1C)) / (D_002D6E10 - D_002D6E14);
    arg0->fog_param_fl32_3 = (D_002D6E10 * D_002D6E14 * (D_002D6E1C - D_002D6E18)) / (D_002D6E10 - D_002D6E14);
    copyQwA2(&arg0->alpha0, &arg1->GsReg_ALPHA_B_1_ui32);
    arg0->alpha_range_fl32_0 = arg2->alpha_min;
    arg0->alpha_range_fl32_1 = arg2->alpha_max;
    arg0->alpha_range_ui32_2 = 0;
    arg0->alpha_range_ui32_3 = 0;
    arg0->alpha_switch_ui32_0 = 0;
    arg0->pKickAddr = 0;
    arg0->pRawData = 0;
}
