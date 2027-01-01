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
extern s32 D_3D3EC8;
s32 func_1EC130();
void func_25D940();
void func_1B6970();
s32 func_1C6B10();
void func_198A60(s32, f32, s32);

#pragma opt_common_subs on
extern volatile s32 D_1137718;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
extern volatile u32 D_11377B8;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); D_1137718 = 0

s32 func_01F25C60(void) {
    s32 temp_v1;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        func_25D940(&D_3D3EC8, func_1EC130());
        func_1F0D00(1, 0.0f);
        func_1B6970();
        func_11FF20(PL, 1);
        ST(4);
    case 4:
        if (func_1C6B10(1, -1) < 0) {
            break;
        }
        if (func_1F0F30() == 0) {
            break;
        }
        func_198A60(0x428F, 1.0f, 0);
        func_1F0D00(4, 0.0f);
        ST(3);
        break;
    case 3:
        func_1B6990();
        func_1B61C0();
        func_1B69D0();
        if (func_1F0F30() == 0) {
            break;
        }
        ST(7);
        break;
    case 7:
        func_1B6990();
        func_1B61C0();
        func_1B69D0();
        if (func_1D1100(0, 0x10000000000000ULL) != 0 || func_1D1100(0, 0x20000000000000ULL) != 0) {
            ST(0xA);
        }
        break;
    case 0xA:
        func_1B6990();
        func_1B61C0();
        func_1B6950();
        func_1B69D0();
        if (func_1B57F0(0x26) != 0) {
            func_1F0D00(2, 0.0f);
            ST(0x11);
        }
        break;
    case 0x11:
        func_1B6990();
        func_1B61C0();
        func_1B69D0();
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
