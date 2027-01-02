/* enONIIsPlayerInArea: a name of ours, the original name is not known */
#include "types.h"
#include "enemy_work.h"

void *enemyGetTargetPos();

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ f32 x00;
    s8 p04[0x4];
    /* 0x08 */ f32 x08;
} Unk213980;
s32 enONIIsPlayerInArea(EnLOCAL_DATA *arg0) {
    f32 temp_f1;
    f32 temp_f1_2;
    Unk213980 *temp_v0;

    if (arg0->sslv != 2) {
        return 0;
    }
    temp_v0 = enemyGetTargetPos();
    temp_f1 = temp_v0->x08;
    if (((temp_f1 < 19800.0f) || !(temp_f1 <= 24200.0f)) && ((temp_f1_2 = temp_v0->x00, (temp_f1_2 < -21800.0f)) || !(temp_f1_2 <= -18200.0f))) {
        return 1;
    }
    return 0;
}
