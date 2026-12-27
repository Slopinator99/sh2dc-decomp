/* Light_Spot_OnOffCheck2 (src/Chacter_Draw/sh2_JmsSpot_Man.c, beta debug symbols, align) */
#include "version.h"
extern unsigned D_01137C60;

int Light_Spot_OnOffCheck2(void) {
    return ((D_01137C60 >> V2001(18, 15)) & 1) != 0;
}
