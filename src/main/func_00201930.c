/* CFLAGS: -O2,p */
/* playerShakeOffInput: a name of ours, the original name is not known */
#include "types.h"

s32 PlayerCheckKeyInputDash();
s32 shPadGetTrigger(s32, u64);
f32 shGetDT();
extern f32 D_003FFC74;
extern u8 D_01236254;

void playerShakeOffInput(void) {
    f32 temp_f0;
    f32 temp_f20;
    f32 var_f21;

    var_f21 = 0.0f;
    temp_f20 = shGetDT();
    if (shPadGetTrigger(0, 0x01000000ULL << 32) != 0) {
        var_f21 += temp_f20;
    }
    if (shPadGetTrigger(0, 0x02000000ULL << 32) != 0) {
        var_f21 += temp_f20;
    }
    if (shPadGetTrigger(0, 4ULL << 32) != 0) {
        var_f21 += temp_f20;
    }
    if (shPadGetTrigger(0, 8ULL << 32) != 0) {
        var_f21 += temp_f20;
    }
    if (shPadGetTrigger(0, 1ULL << 32) != 0) {
        var_f21 += temp_f20;
    }
    if (shPadGetTrigger(0, 2ULL << 32) != 0) {
        var_f21 += temp_f20;
    }
    if (shPadGetTrigger(0, 4ULL << 32) != 0) {
        var_f21 += temp_f20;
    }
    if (shPadGetTrigger(0, 0x08000000ULL << 32) != 0) {
        var_f21 += temp_f20;
    }
    if (shPadGetTrigger(0, 0x04000000ULL << 32) != 0) {
        var_f21 += temp_f20;
    }
    if (PlayerCheckKeyInputDash(2) != 0) {
        var_f21 += temp_f20;
    }
    if (PlayerCheckKeyInputDash(4) != 0) {
        var_f21 += temp_f20;
    }
    if (PlayerCheckKeyInputDash(6) != 0) {
        var_f21 += temp_f20;
    }
    if (PlayerCheckKeyInputDash(8) != 0) {
        var_f21 += temp_f20;
    }
    if (D_01236254 == 0) {
        var_f21 += temp_f20;
    }
    if (var_f21) {
        temp_f0 = D_003FFC74 - var_f21;
        D_003FFC74 = temp_f0;
        if (temp_f0 < 0.0f) {
            D_003FFC74 = 0.0f;
        }
    }
}
