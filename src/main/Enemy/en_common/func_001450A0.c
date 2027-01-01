/* CFLAGS: -O1,p */
/* enAddHP (src/Enemy/en_common.c, beta debug symbols, exact) */
#include "types.h"
#include "enemy_work.h"
#include "sub_character.h"

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x54];
    /* 0x54 */ f32 x54;
    /* 0x58 */ f32 x58;
    /* 0x5C */ f32 x5C;
} Unk1450A0;
f32 enAddHP(EnLOCAL_DATA *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    SubCharacter *temp_v0;
    Unk1450A0 *temp_v1;

    temp_v0 = arg0->scp;
    temp_v1 = (Unk1450A0 *)((s8 *)temp_v0 + 0x110);
    temp_f1 = temp_v0->battle.hp_max;
    temp_f0 = temp_v0->battle.hp + fparg0;
    temp_v0->battle.hp = temp_f0;
    if (!(temp_f0 <= temp_f1)) {
        temp_v1->x54 = temp_f1;
    }
    temp_f0_2 = arg0->endurance_max;
    arg0->endurance = temp_f0_2;
    temp_f1_2 = temp_v1->x54;
    if (!(temp_f0_2 <= temp_f1_2)) {
        arg0->endurance = temp_f1_2;
    }
    temp_v1->x5C = 100.0f * (temp_v1->x54 / temp_v1->x58);
    return temp_v1->x54;
}
