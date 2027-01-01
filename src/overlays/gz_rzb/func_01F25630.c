#include "types.h"

s32 func_1BDA30();
u8 *func_2413B0();

void func_01F25630(void) {
    u8 temp_a0;

    temp_a0 = *func_2413B0();
    if ((temp_a0 == 9) || (temp_a0 == 5)) {
        return;
    }
    func_1BDA30(temp_a0);
}
