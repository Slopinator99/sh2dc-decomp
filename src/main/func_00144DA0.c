/* CFLAGS: -O2,p */
/* enSetHP: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"

s32 enGetPlace();
s32 enGetMode();
s32 shRandI();
f32 shSway1f(f32, f32);

/* What the code shows of this data; names of the fields are ours. */
void enSetHP(EnLOCAL_DATA *arg0, f32 fparg0, f32 fparg1) {
    f32 var_f20;
    f32 var_f21;
    f32 var_f22;
    f32 var_f22_2;
    s32 temp_v0;
    s8 temp_a0;
    s8 temp_a0_2;
    shBattleInfo *temp_s0;

    var_f21 = fparg0;
    var_f20 = fparg1;
    temp_s0 = (shBattleInfo *)((signed char *)(*(s32 *)&arg0->scp + 0x110));
    temp_a0 = arg0->kind;
    if ((temp_a0 == 1) || (temp_a0 == 2) || (temp_a0 == 6)) {
        temp_v0 = enGetPlace(temp_a0);
        switch (temp_v0) {
        case 2:
            var_f21 *= 1.5f;
            break;
        case 3:
            var_f21 *= 1.5f;
            var_f20 *= 1.2f;
            break;
        case 4:
        case 5:
            var_f21 *= 2.0f;
            var_f20 *= 1.5f;
            break;
        }
    }
    temp_a0_2 = arg0->kind;
#ifndef VERSION_2001
    if ((temp_a0_2 == 1) || (temp_a0_2 == 2) || (temp_a0_2 == 6) || (temp_a0_2 == 0xA)) {
        var_f22 = shSway1f(-0.5f, 1.0f);
        if ((var_f22 < 0.0f) && (enGetMode() >= 2) && (shRandI() & 0x1000)) {
            var_f22 = 2.0f * -var_f22;
        }
        var_f21 *= 1.0f + var_f22;
        var_f22_2 = shSway1f(-0.3f, 1.0f);
        if ((var_f22_2 < 0.0f) && (enGetMode() >= 2) && (shRandI() & 0x1000)) {
            var_f22_2 = 2.0f * -var_f22_2;
        }
        var_f20 *= 1.0f + var_f22_2;
    }
#endif
    temp_s0->hp_max = var_f21;
    temp_s0->hp = var_f21;
    temp_s0->hp_rate = 100.0f;
    arg0->endurance = var_f20;
    arg0->endurance_max = var_f20;
    (*(s32 *)&temp_s0->damage) = 0;
}
