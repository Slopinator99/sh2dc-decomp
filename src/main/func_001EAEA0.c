/* itemGetAndClearFlag: a name of ours, the original name is not known */
#include "types.h"

extern s64 D_011812D8;

s32 itemGetAndClearFlag(void) {
    s32 r = D_011812D8;

    D_011812D8 = 0;
    return r;
}
