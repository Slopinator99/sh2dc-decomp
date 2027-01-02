/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
/* ChizuControl (src/Event/chizu.c, beta debug symbols, align) */

s32 shPadGetPress();
s32 shPadGetTrigger(s32, u64);
s32 ChizuConnectCheck();
f32 shGetDT();
extern s32 D_011800E0;
extern s32 D_011800E8;
extern s32 D_01180160;
extern f32 D_01180168;
extern f32 D_01180170;
extern u8 D_0123626C;

void ChizuControl(void) {
    f32 var_f20;
    f32 var_f21;
    s32 temp_v1;
    s32 temp_v1_2;

    if (D_01180160 == 0) {
        if (shPadGetTrigger(0, 0x100000ULL << 32) != 0) {
            D_01180160 = 1;
        } else if (shPadGetTrigger(0, 0x04400400) != 0) {
            D_011800E8 = ChizuConnectCheck(D_011800E0, 0);
        } else if (shPadGetTrigger(0, 0x08800800) != 0) {
            D_011800E8 = ChizuConnectCheck(D_011800E0, 1);
        } else if (shPadGetTrigger(0, 0x01100100) != 0) {
            D_011800E8 = ChizuConnectCheck(D_011800E0, 2);
        } else if (shPadGetTrigger(0, 0x02200200) != 0) {
            D_011800E8 = ChizuConnectCheck(D_011800E0, 3);
        }
#ifndef VERSION_2001
        if ((D_0123626C == 1) && (D_011800E8 == 1)) {
            D_011800E8 = 3;
        }
#endif
    } else if (shPadGetTrigger(0, 0x100000ULL << 32) != 0) {
        if (D_01180160 == 3) {
            D_01180160 = 1;
        } else {
            D_01180160 = 3;
        }
    } else {
        temp_v1 = shPadGetPress(0, 0x50) & 0xFF;
        if (temp_v1 >= 0x9B) {
            var_f20 = (temp_v1 - 0x9B) / 100.0f;
        } else if (temp_v1 < 0x65) {
            var_f20 = (temp_v1 - 0x64) / 100.0f;
        } else {
            var_f20 = 0.0f;
        }
        temp_v1_2 = shPadGetPress(0, 0xA0) & 0xFF;
        if (temp_v1_2 >= 0x9B) {
            var_f21 = (temp_v1_2 - 0x9B) / 100.0f;
        } else if (temp_v1_2 < 0x65) {
            var_f21 = (temp_v1_2 - 0x64) / 100.0f;
        } else {
            var_f21 = 0.0f;
        }
        if ((var_f20 != 0.0f) || (var_f21 != 0.0f)) {
            D_01180170 += 307.2f * var_f20 * shGetDT();
            D_01180168 += 384.0f * var_f21 * shGetDT();
        } else {
            if (shPadGetPress(0, 0x01100100) != 0) {
                D_01180170 += 307.2f * shGetDT();
            } else if (shPadGetPress(0, 0x02200200) != 0) {
                D_01180170 -= 307.2f * shGetDT();
            }
            if (shPadGetPress(0, 0x04400400) != 0) {
                D_01180168 -= 384.0f * shGetDT();
            } else if (shPadGetPress(0, 0x08800800) != 0) {
                D_01180168 += 384.0f * shGetDT();
            }
        }
        if (!(D_01180170 <= 256.0f)) {
            D_01180170 = 256.0f;
        }
        if (D_01180170 < -256.0f) {
            D_01180170 = -256.0f;
        }
        if (!(D_01180168 <= 256.0f)) {
            D_01180168 = 256.0f;
        }
        if (D_01180168 < -256.0f) {
            D_01180168 = -256.0f;
        }
    }
    if ((shPadGetTrigger(0, 0x200000ULL << 32) != 0) || (shPadGetTrigger(0, 0x80000ULL << 32) != 0)) {
        D_011800E8 = -1;
    }
}
