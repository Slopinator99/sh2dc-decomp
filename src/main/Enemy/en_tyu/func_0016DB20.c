/* CFLAGS: -O1,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 enFlagResetMoved();
s32 enFlagResetLieDown();
s32 enFlagSetDead();
void fogEraseObj(s64);
typedef struct { s8 b[0x110]; } T_588F10;
extern s32 D_00588F10;

void enTY2CtrlDead(s8 *arg0) {
    if (M2C_FIELD(arg0, s8 *, 3) == 0) {
        enFlagSetDead();
        enFlagResetLieDown(arg0);
        enFlagResetMoved(arg0);
        fogEraseObj(((T_588F10 *)arg0 - (T_588F10 *)&D_00588F10) + 0xA);
        M2C_FIELD(arg0, s8 *, 3) = M2C_FIELD(arg0, s8 *, 3) + 1;
    }
}
