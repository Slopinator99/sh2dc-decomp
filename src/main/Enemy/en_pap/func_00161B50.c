/* CFLAGS: -O2,p */
#include "types.h"
#include "vector_types.h"

extern Short5 D_002D3C18;
extern Short5 D_002D3C28;
s32 enGetMode();
void enSetTimer(s8 *, s32);
void enPAPSetDownTime(s8 *dp) {
    Short5 a = D_002D3C18;
    Short5 b = D_002D3C28;

    if (dp[4] == 0) {
        enSetTimer(dp, a.v[enGetMode()]);
    } else {
        enSetTimer(dp, b.v[enGetMode()]);
    }
}
