/* GameMariaDamagedCountUp (src/Chacter/player_result.c, beta debug symbols, exact) */
#include "version.h"

extern float D_0123620C; /* damage by fighting */
extern float D_01236210; /* damage by shots */

void GameMariaDamagedCountUp(unsigned short atk, float damage) {
    if (atk >= V2001(42, 36)) {
        D_0123620C += damage;
    } else {
        D_01236210 += damage;
    }
}
