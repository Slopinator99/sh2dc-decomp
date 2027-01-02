/* CFLAGS: -O1,p */
/* playerTurnToTarget: a name of ours, the original name is not known */
#include "types.h"
#include "sub_character.h"

float shAngleRegulate(float);
extern float D_003FFD10;

void playerTurnToTarget(SubCharacter *p) {
    f32 a;
    f32 r;
    f32 z;

    a = shAngleRegulate(p->rot.y - p->spd_roty);
    r = a / 3.0915927410125734 * (20.0f * D_003FFD10);
    z = 0.0f;
    if (!(a < z)) {
        if (a - r <= z) {
            p->rot.y = p->spd_roty;
        } else {
            p->rot.y -= r;
        }
    } else {
        if (!(a - r < z)) {
            p->rot.y = p->spd_roty;
        } else {
            p->rot.y -= r;
        }
    }
    p->rot.y = shAngleRegulate(p->rot.y);
}
