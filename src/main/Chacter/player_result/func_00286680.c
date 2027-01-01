/* GameMoveDistanceCountUp (src/Chacter/player_result.c, beta debug symbols, align) */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"

typedef struct {
    s8 pad0[0x20];
    f32 pos[4];
    s8 pad30[0xB0];
    f32 prev[4];
} Chara;
extern f32 D_012361FC;
extern f32 D_012361F8;

#ifndef VERSION_2001
#pragma peephole off
#endif
void GameMoveDistanceCountUp(Chara *c, s32 type) {
    register f32 *a;
    register f32 *b;
    register f32 d;

    a = c->pos;
    b = c->prev;
    asm {
        lwc1 d, 0(a)
        lwc1 f8, 0(b)
        lwc1 f9, 4(a)
        sub.s d, d, f8
        lwc1 f10, 4(b)
        mula.s d, d
        lwc1 d, 8(a)
        lwc1 f8, 8(b)
        sub.s f9, f9, f10
        sub.s d, d, f8
        madda.s f9, f9
        madd.s d, d, d
        .word 0x46010044
    }
    if (d < 200.0f) {
        switch (type) {
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
            D_012361FC += d;
            break;
        default:
            D_012361F8 += d;
            break;
        }
    }
}
