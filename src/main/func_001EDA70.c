#include "types.h"

s32 func_001ED970();
s32 PauseSetType();

s32 func_001EDA70(void) {
    PauseSetType(2);
    return !func_001ED970();
}
