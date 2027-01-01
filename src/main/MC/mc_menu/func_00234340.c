#include "types.h"

s32 func_001C0280();
s32 func_001C3FE0();
extern s32 D_011C1E80;
extern s32 D_011F3310;

s32 func_00234340(u16 id, s16 a, s16 b, s16 c, s16 d) {
    if (D_011F3310 & 0x40) {
        return func_001C0280(func_001C3FE0(&D_011C1E80, id), a, b, c, d);
    }
    return 0;
}
