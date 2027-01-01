/* enGetLieDirection (src/Enemy/en_common.c, beta debug symbols, fill) */
#include "types.h"

s32 enGetLieDirection(s32 arg0) {
    switch (arg0) {
    case 14:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
    case 21:
        return 0;
    case 15:
        return 1;
    default:
        return 0;
    }
}
