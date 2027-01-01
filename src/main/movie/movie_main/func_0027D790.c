#include "types.h"

extern s32 D_01221E70;

s32 MovieWaitReady(void) {
    return (D_01221E70 != 0) ? 1 : 1;
}
