/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"
#include "enemy_work.h"

s32 shGetDF();
s32 enReduceTimer(EnLOCAL_DATA *dp) {
    s32 t = dp->sound_wait;
    s32 old = t / PAL(60, 50);

    t -= shGetDF();
    if (t < 0) {
        t = 0;
    }
    if (t / PAL(60, 50) < old) {
        dp->flag |= 0x2000;
    } else {
        dp->flag &= ~0x2000;
    }
    dp->sound_wait = t;
    return t;
}
