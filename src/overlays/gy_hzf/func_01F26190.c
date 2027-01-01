/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on

extern volatile s32 D_1137718[];
extern volatile s32 D_1137720[];
extern volatile s32 D_11377C4[];
extern volatile s32 D_3FF780[];
extern s32 D_3D2760[];
extern s32 D_3D2768[];
#define ST(n) D_1137720[0] = (n); D_1137718[0] = 0
void func_11FF20();
void func_2794A0();
s32 func_279410();
void func_1208A0();
s32 func_1B6050();
void func_1F0D00(s32, f32);
void func_1B6990();
void func_1B61C0();
void func_1B6840();
void func_1B69D0();
s32 func_1F0F30();
s32 func_1B57F0();
void func_120940();
s32 func_120A10();

s32 func_01F26190(void) {
    s32 var_s0;
    s32 temp_v1;

    temp_v1 = D_1137720[0];
    switch (temp_v1) {
    case 0:
        func_11FF20(D_3FF780[0], 1);
        func_2794A0(0x4E21);
        ST(0x10);
    case 16:
        if (func_279410() == 0) {
            break;
        }
        func_1208A0(D_3FF780[0]);
        ST(2);
    case 2:
        if (func_1B6050(0, D_3D2760, D_3D2768) == 0) {
            break;
        }
        func_1F0D00(4, 0.0f);
        ST(3);
    case 3:
        func_1B6990();
        func_1B61C0();
        if (!(((u32)D_11377C4[0] >> 0xC) & 1)) {
            func_1B6840(-0x2C0, 0x1F0, 0x140, 0x5F0, 0x80);
        }
        func_1B69D0();
        if (func_1F0F30() != 0) {
            ST(0xF);
        }
        break;
    case 15:
        func_1B6990();
        func_1B61C0();
        if (!(((u32)D_11377C4[0] >> 0xC) & 1)) {
            func_1B6840(-0x2C0, 0x1F0, 0x140, 0x5F0, 0x80);
            var_s0 = 8;
        } else {
            var_s0 = 9;
        }
        func_1B69D0();
        if (func_1B57F0(var_s0) != 0) {
            func_1F0D00(1, 0.0f);
            ST(4);
        }
        break;
    case 4:
        if (func_1F0F30() == 0) {
            break;
        }
        func_1F0D00(4, 0.0f);
        func_120940(D_3FF780[0]);
        ST(1);
    case 1:
        if (func_120A10(D_3FF780[0]) == 0) {
            break;
        }
        ST(0xD);
    case 13:
        func_11FF20(D_3FF780[0], 0);
        return 1;
    }
    return 0;
}
