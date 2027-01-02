/* enINSGetAttackRate: a name of ours, the original name is not known */
#include "vector_types.h"
extern Float5 D_003A2620;
int enGetMode();

float enINSGetAttackRate(void) {
    Float5 loc = D_003A2620;
    return loc.v[enGetMode(&loc)];
}
