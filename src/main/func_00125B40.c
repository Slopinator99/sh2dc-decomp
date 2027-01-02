/* CFLAGS: -O2,p */
/* targetCalcScore: a name of ours, the original name is not known */
#include "types.h"
#include "sub_character.h"
typedef int u128 __attribute__((mode(TI)));
typedef struct { u8 a : 2; u8 b : 2; u8 c : 4; } Bf;
f32 targetDistance(void *, f32 *); s32 shadowLightIsNear(SubCharacter *);
void targetCalcScore(Bf *p, SubCharacter *q, SubCharacter *s, void *a, void *b) {
    f32 v[4];
    f32 da;
    f32 db;

    if (s->kind >> 8 == 7) {
        v[0] = s->pos_spd.x;
        v[1] = s->center_y;
        v[2] = s->pos_spd.z;
    } else {
        v[0] = s->pos.x;
        v[1] = s->center_y;
        v[2] = s->pos.z;
    }
    da = targetDistance(a, v);
    db = targetDistance(b, v);
    p->c = shadowLightIsNear(s) && db <= 1.5f * q->battle.look.radius ? 1 : 0;
    p->a = da <= q->battle.look.radius ? 1 : 0;
    p->b = db <= q->battle.feel.radius ? 1 : 0;
    switch (s->kind >> 8) {
    case 7:
        if (!(q->status & 0x200)) {
            p->a = p->b = 0;
        }
        if (v[1] < q->eye_y - 600.0f || v[1] > 1000.0f + q->eye_y) {
            p->c = p->a = p->b = 0;
        }
        break;
    case 2:
        if (s->battle.dead_timer > 1.5f) {
            p->c = p->a = p->b = 0;
        }
        break;
    case 1:
        p->c = p->b = 0;
        break;
    }
}
