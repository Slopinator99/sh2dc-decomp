/* GameMariaDamagedCountUp (src/Chacter/player_result.c, beta debug symbols, exact) */
#include "version.h"
extern float D_0123620C;
extern float D_01236210;

void GameMariaDamagedCountUp(int a0, float f12) {
    float t1;
    float t2;
    if (((a0 & 65535) < V2001(42, 36))) goto L002868AC;
    t1 = D_0123620C;
    D_0123620C = (t1 + f12);
    goto L002868C0;
L002868AC:
    t2 = D_01236210;
    D_01236210 = (t2 + f12);
L002868C0:
    return;
}
