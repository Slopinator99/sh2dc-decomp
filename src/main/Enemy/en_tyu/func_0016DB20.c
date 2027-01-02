/* CFLAGS: -O1,p */
#include "types.h"
#include "enemy_work.h"

s32 enFlagResetMoved();
s32 enFlagResetLieDown();
s32 enFlagSetDead();
void fogEraseObj(s64);
typedef struct { s8 b[0x110]; } T_588F10;
extern s32 enLocalWork_Data;

void enTY2CtrlDead(EnLOCAL_DATA *arg0) {
    if (arg0->slv == 0) {
        enFlagSetDead();
        enFlagResetLieDown(arg0);
        enFlagResetMoved(arg0);
        fogEraseObj(((T_588F10 *)arg0 - (T_588F10 *)&enLocalWork_Data) + 0xA);
        arg0->slv = arg0->slv + 1;
    }
}
