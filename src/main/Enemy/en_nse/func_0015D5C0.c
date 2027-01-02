/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
#define F(e, t, o) (*(t *)((s8 *)(e) + (o)))
s32 enCheckDamage(s8 *);
s32 enCheckSpray(s8 *);
void enReduceHP(s8 *);
void enNSESetAnime(s8 *, s32);
s32 enGetMode(void);
void enSetTimer(s8 *, s32);
s32 enReduceTimer(s8 *);
void enNSECtrlConfuse(s8 *o) {
    if (enCheckDamage(o) != 0) {
        if (enCheckSpray(o) != 0) {
            o[3] = 0;
        } else {
            o[2] = 4;
            o[3] = 0;
            return;
        }
    }
    if (o[3] == 0) {
        enReduceHP(o);
        enNSESetAnime(o, 2);
        o[3]++;
    }
    do {
    if (o[3] == 1 && F(o, s32, 0x14) == -1) {
        o[3]++;
        enSetTimer(o, 600 - enGetMode() * 90);
    } else if (o[3] == 2 && enReduceTimer(o) <= 0) {
        o[2] = 1;
        o[3] = 0;
    }
    } while (0);
}
