/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
void enSetRadioVolume(s8 *arg0) {
    s32 temp_a2_2;
    s32 temp_a1;
    s8 *temp_a2;

    temp_a2 = M2C_FIELD(arg0, s8 **, 0x20);
    if (!(M2C_FIELD(temp_a2, s32 *, 4) & 0x10)) {
        M2C_FIELD(arg0, s32 *, 0xA0) = 0;
        return;
        asm { nop }
    }
    temp_a1 = M2C_FIELD(arg0, s8 *, 0);
    if ((temp_a1 == 4) && (M2C_FIELD(arg0, s8 *, 4) == 0)) {
        M2C_FIELD(arg0, s32 *, 0xA0) = 0x3F800000;
        return;
    }
    if ((temp_a1 == 7) || (temp_a1 == 9) || (temp_a1 == 4) || (temp_a1 == 5) || (temp_a1 == 0xB)) {
        M2C_FIELD(arg0, s32 *, 0xA0) = 0;
        return;
    }
    temp_a2_2 = M2C_FIELD(temp_a2, s32 *, 0x170);
    if (temp_a2_2 & 1) {
        if ((temp_a1 == 3) && (M2C_FIELD(arg0, s8 *, 4) != 6)) {
            M2C_FIELD(arg0, s32 *, 0xA0) = 0x3F000000;
            return;
        }
        if (temp_a2_2 & 4) {
            M2C_FIELD(arg0, s32 *, 0xA0) = 0x3F4CCCCD;
            return;
        }
        M2C_FIELD(arg0, s32 *, 0xA0) = 0x3F800000;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
}
