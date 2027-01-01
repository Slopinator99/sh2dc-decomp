/* CFLAGS: -O2,p */
#include "types.h"

typedef struct { s16 v[5]; } S5;
extern S5 D_002D3C18;
extern S5 D_002D3C28;
s32 enGetMode();
void enSetTimer(s8 *, s32);
void enPAPSetDownTime(s8 *dp) {
    S5 a = D_002D3C18;
    S5 b = D_002D3C28;

    if (dp[4] == 0) {
        enSetTimer(dp, a.v[enGetMode()]);
    } else {
        enSetTimer(dp, b.v[enGetMode()]);
    }
}
