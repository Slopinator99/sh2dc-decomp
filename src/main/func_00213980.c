/* enONIIsPlayerInArea: a name of ours, the original name is not known */
#include "types.h"
#include "enemy_work.h"
#include "sub_character.h"

void *enemyGetTargetPos();

/* What the code shows of this data; names of the fields are ours. */
s32 enONIIsPlayerInArea(EnLOCAL_DATA *arg0) {
    f32 temp_f1;
    f32 temp_f1_2;
    ShVec4 *temp_v0;

    if (arg0->sslv != 2) {
        return 0;
    }
    temp_v0 = enemyGetTargetPos();
    temp_f1 = temp_v0->z;
    if (((temp_f1 < 19800.0f) || !(temp_f1 <= 24200.0f)) && ((temp_f1_2 = temp_v0->x, (temp_f1_2 < -21800.0f)) || !(temp_f1_2 <= -18200.0f))) {
        return 1;
    }
    return 0;
}
