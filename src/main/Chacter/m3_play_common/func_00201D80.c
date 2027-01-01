/* CFLAGS: -O2,p */
#include "types.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
f32 func_00175220(f32, f32); f32 func_001751B0(f32); f32 func_00206960(void);
void func_00201D80(SubCharacter *p, SubCharacter *t) {
    f32 mov;
    f32 to;
    f32 d;

    if (t == 0) {
        return;
    }
    to = func_00175220(t->pos.z - p->pos.z, t->pos.x - p->pos.x);
    d = func_001751B0(p->rot.y - to);
    mov = d / (3.1415927f - 0.05) * (15.0f * func_00206960());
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
    p->rot.y = func_001751B0(p->rot.y);
}
