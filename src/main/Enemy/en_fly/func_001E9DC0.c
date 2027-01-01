/* flyGetPos (src/Enemy/en_fly.c, beta debug symbols, exact) */
#include "types.h"
typedef int u128 __attribute__((mode(TI)));

extern s32 D_01180D40[];

void flyGetPos(register s32 *arg0) {
    register s32 *s = D_01180D40;
    asm {
        lq t7, 0(s)
        sq t7, 0(arg0)
    }
}
