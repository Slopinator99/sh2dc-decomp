/* CFLAGS: -O1,p */
#include "types.h"

void func_11FF20();
void func_2794A0();
s32 func_1B57F0();
void func_1F0D00(s32, f32);
s32 func_1B6050();
s32 func_1F0F30();
void func_1B6990();
void func_1B61C0();
void func_1B69D0();
void func_1B6950();
s32 func_1D1100(s32, u64);

#pragma opt_common_subs on
extern volatile s32 D_1137718;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
extern volatile u32 D_11377B8;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); D_1137718 = 0

s32 func_1EC130();
void func_25D940();
void func_1B6970();
s32 func_1C6B10();
void func_198A60(s32, f32, s32);
extern volatile u32 D_11377D0;
extern s32 D_3D27B8;
extern s32 D_3D27C0;
extern u8 D_1F29C20[];
extern volatile s32 D_11376E8;
extern volatile s32 D_11376F0;
extern volatile u32 D_11377C4;
void func_01F281A0();
void func_01F283E0();

s32 func_01F27F70(void) {
    s32 temp_v1;
    s32 i;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        func_11FF20(PL, 1);
        func_2794A0(0x65);
        for (i = 0; i < 4; i++) {
            D_1F29C20[i] = 0;
        }
        D_11376E8 = 0;
        D_11376F0 = 0;
        ST(2);
    case 2:
        if (func_1B6050(0, &D_3D27B8, &D_3D27C0) == 0) {
            break;
        }
        func_1F0D00(4, 0.0f);
        ST(3);
    case 3:
        func_01F281A0();
        if (func_1F0F30() == 0) {
            break;
        }
        ST(8);
        break;
    case 8:
        func_01F281A0();
        func_01F283E0();
        if (func_1D1100(0, 0x20000000000000ULL) != 0 || ((D_11377C4 >> 21) & 1)) {
            ST(4);
            func_1F0D00(1, 0.0f);
        }
        break;
    case 4:
        if (func_1F0F30() == 0) {
            break;
        }
        ST(0xD);
        break;
    case 0xD:
        func_11FF20(PL, 0);
        func_1F0D00(4, 0.0f);
        return 1;
    }
    return 0;
}
