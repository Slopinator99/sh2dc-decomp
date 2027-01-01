/* CFLAGS: -O2,p */
#include "types.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
f32 shAtan2(f32, f32); f32 shAngleRegulate(f32); f32 shGetDT(void);
void PlayerCheckAimingToEnemy(SubCharacter *p, SubCharacter *t) {
    f32 mov;
    f32 to;
    f32 d;

    if (t == 0) {
        return;
    }
    to = shAtan2(t->pos.z - p->pos.z, t->pos.x - p->pos.x);
    d = shAngleRegulate(p->rot.y - to);
    mov = d / (3.1415927f - 0.05) * (15.0f * shGetDT());
    if (d >= 0.0f) {
        if (d - mov <= 0.0f) {
            p->rot.y = to;
        } else {
            p->rot.y -= mov;
        }
    } else {
        if (d - mov >= 0.0f) {
            p->rot.y = to;
        } else {
            p->rot.y -= mov;
        }
    }
    p->rot.y = shAngleRegulate(p->rot.y);
}
