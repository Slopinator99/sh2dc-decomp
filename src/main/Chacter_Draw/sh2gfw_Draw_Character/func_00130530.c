/* CFLAGS: -O2,p */
/* Check_Draw_Chara (src/Chacter_Draw/sh2gfw_Draw_Character.c, beta debug symbols, fill) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef short s16; typedef int s32; typedef float f32;
int sh2gfw_Get_ChrClip_FLG(void);
s32 sh2gfw_Check_ClipOKChar(void *);
s32 BgIsOut(s32);
f32 func_002BDDF0(f32 *, f32 *, f32);
extern f32 D_002D2A40;
extern s32 D_004C1010;
extern s32 D_004C1020;
extern f32 chr_clip_cos;
extern f32 D_004C103C;
extern f32 D_004C1044;
typedef struct { s8 p0[0x10]; s16 x10; s8 p12[0xE]; s8 x20[0x10]; } Arg0;
s32 Check_Draw_Chara(Arg0 *arg0) {
    VuVec sp30;
    VuVec sp40;
    VuVec sp50;
    f32 temp_f1;
    f32 temp_f2;
    f32 var_f0;
    s32 temp_s0;

    if (sh2gfw_Get_ChrClip_FLG() == 0) {
        return 1;
    }
    temp_s0 = BgIsOut(0);
    if (sh2gfw_Check_ClipOKChar(arg0) == 0) {
        return 1;
    }
    vuSub(sp30, (s8 *)arg0->x20, (s8 *)(&D_004C1010));
    temp_f2 = vuLength(sp30);
    if (!(temp_f2 <= (500.0f + chr_clip_cos))) {
        return 0;
    }
    if (arg0->x10 < V2001S(0x12F, 0x12F, 0x12E)) {
        if ((arg0->x10 <= 0x103) || (arg0->x10 == 0x105)) {
            D_002D2A40 = 0.15f;
        } else {
            D_002D2A40 = 0.342f;
        }
        if (((temp_f2 < 2000.0f) && (temp_s0 == 0)) || ((temp_f2 < 4999.0f) && (temp_s0 != 0))) {
            func_002BDDF0(sp50, sp30, 1.0f / temp_f2);
            if (vuInnerProduct(sp50, (void *)(&D_004C1020)) < D_002D2A40) {
                return (temp_s0 != 0) ? 0 : 1;
            }
            return 1;
        }
        goto block_24;
    }
    if ((arg0->x10 >= 0x300) && (arg0->x10 < 0x30D)) {
        if (temp_f2 < 3500.0f) {
            return 1;
        }
        goto block_24;
    }
    if (temp_f2 < 2000.0f) {
        return 1;
    }
block_24:
    vuNormalize(sp40, sp30);
    temp_f1 = vuInnerProduct(sp40, (void *)(&D_004C1020));
    if (temp_s0 != 0) {
        if (temp_f2 <= 5000.0f) {
            var_f0 = D_004C103C;
        } else {
            var_f0 = D_004C1044;
        }
    } else if (temp_f2 <= 3000.0f) {
        var_f0 = D_004C103C;
    } else {
        var_f0 = D_004C1044;
    }
    if (!(temp_f1 < var_f0)) {
        return 1;
    }
    return 0;
}
