/* CFLAGS: -O2,p */
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI)));
typedef struct { u8 a : 2; u8 b : 2; u8 c : 4; } Bf;
f32 func_00125ED0(void *, f32 *); s32 func_00131C70(SubCharacter *);
void func_00125B40(Bf *p, SubCharacter *q, SubCharacter *s, void *a, void *b) {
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
    da = func_00125ED0(a, v);
    db = func_00125ED0(b, v);
    p->c = func_00131C70(s) && db <= 1.5f * q->battle.look.radius ? 1 : 0;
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
