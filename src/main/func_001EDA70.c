/* gameSetPause: a name of ours, the original name is not known */
#include "types.h"

s32 gameCheckDisc();
s32 PauseSetType();

s32 gameSetPause(void) {
    PauseSetType(2);
    return !gameCheckDisc();
}
