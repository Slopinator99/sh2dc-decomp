/* CFLAGS: -O1,p */
#include "types.h"

s32 sh2gfw_sync_d1cid();
s32 sh2_CharacterDrawOne();
s32 sh2gfw_change_lights();
extern s32 D_0064FD90;
extern s32 D_0064FD94;
extern s32 D_0064FD98;
extern s16 D_0064FDB2;

void sh2gfw_Character_DrawOne(s32 arg0, s32 *arg1, s32 arg2) {
    s32 *var_a1;
    s32 temp_v0;
    s32 var_v1;
    s32 *var_a0;
    s32 a;
    s32 c;

    c = arg2;
    a = arg0;

    var_a1 = arg1;
    var_a0 = &D_0064FD90;
    var_v1 = 0x25;
    do {
        temp_v0 = *var_a1;
        var_a1 += 1;
        var_v1 -= 1;
        *var_a0 = temp_v0;
        var_a0 += 1;
    } while (var_v1 > 0);
    D_0064FDB2 = 0;
    D_0064FD94 = a;
    sh2gfw_change_lights(D_0064FD98, var_a1);
    sh2gfw_sync_d1cid();
    sh2_CharacterDrawOne(a, c);
}
