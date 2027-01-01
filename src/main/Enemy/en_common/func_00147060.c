/* CFLAGS: -O2,p */
#include "types.h"
#include "enemy_work.h"
#include "sub_character.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
void enSetRadioVolume(EnLOCAL_DATA *arg0) {
    s32 temp_a2_2;
    s32 temp_a1;
    SubCharacter *temp_a2;

    temp_a2 = arg0->scp;
    if (!(temp_a2->status & 0x10)) {
        M2C_FIELD(arg0, s32 *, 0xA0) = 0;
        return;
        asm { nop }
    }
    temp_a1 = arg0->kind;
    if ((temp_a1 == 4) && (arg0->sslv == 0)) {
        M2C_FIELD(arg0, s32 *, 0xA0) = 0x3F800000;
        return;
    }
    if ((temp_a1 == 7) || (temp_a1 == 9) || (temp_a1 == 4) || (temp_a1 == 5) || (temp_a1 == 0xB)) {
        M2C_FIELD(arg0, s32 *, 0xA0) = 0;
        return;
    }
    temp_a2_2 = temp_a2->battle.status;
    if (temp_a2_2 & 1) {
        if ((temp_a1 == 3) && (arg0->sslv != 6)) {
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
