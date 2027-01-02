/* CFLAGS: -O2,p */
#pragma opt_common_subs on
#include "types.h"

s32 fsSync();
s32 gameGetReadBuffer();
s32 ScreenEffectFadeStart(s32, f32);
s32 ScreenEffectFadeCheck();
s32 DataLoadMessage();
s32 FcRead(void *, s32);
extern s32 D_00374DE0[];
extern s32 D_003D2708;
extern s32 D_01101B8C;
extern s32 D_01101B90;
extern s32 D_01101B94;
extern s32 D_01101B98;
extern s32 D_01101B9C;
extern s32 D_011377B0;
extern s32 D_011F1EA8;
extern s32 D_011F1EB0;
extern s32 data_pic_etc_p_memo_tex;
extern u8 D_012361E3;

void MemoInit(void) {
    s16 temp_a0;
    s32 var_a1;

    switch (D_01101B90) {
    case 0:
        data_pic_etc_p_memo_tex = D_012361E3;
        D_011F1EB0 = data_pic_etc_p_memo_tex;
        var_a1 = 0;
        while (data_pic_etc_p_memo_tex >= var_a1) {
            temp_a0 = *(&D_00374DE0[(var_a1) * 4]);
            if (!((*((u32 *)((s8 *)&D_011377B0 + (((temp_a0 >> 5) * 4)))) >> (temp_a0 & 0x1F)) & 1)) {
                D_011F1EB0 -= 1;
            }
            var_a1 += 1;
        }
        if (D_011F1EB0 < 0) {
            D_011F1EB0 = 0;
        }
        D_011F1EA8 = 0;
        DataLoadMessage(3, var_a1, data_pic_etc_p_memo_tex);
        FcRead(&D_003D2708, gameGetReadBuffer());
        D_01101B90 += 1;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
        
    case 1:
        if (fsSync(1, -1) >= 0) {
            D_01101B90 += 1;
            D_01101B94 = 0;
            D_01101B98 = 0;
            D_01101B9C = 0;
        case 2:
            if (ScreenEffectFadeCheck() != 0) {
                D_01101B90 += 1;
                D_01101B94 = 0;
                D_01101B98 = 0;
                D_01101B9C = 0;
            case 3:
                ScreenEffectFadeStart(4, 0);
                D_01101B8C = 1;
                D_01101B90 = 0;
                D_01101B94 = 0;
                D_01101B98 = 0;
                D_01101B9C = 0;
            }
        }
        return;
    }
}
