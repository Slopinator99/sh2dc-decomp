/* enemyGetPlayerPos: a name of ours, the original name is not known */
#include "common.h"

extern int D_003FF780;

int enemyGetPlayerPos(void) {
    return D_003FF780 + 0x20;
}
