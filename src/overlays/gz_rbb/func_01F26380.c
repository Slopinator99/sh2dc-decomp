#include "types.h"

s32 DramaDemoNumber();
u8 *func_2413B0();

void func_01F26380(void) {
    u8 temp_a0;

    temp_a0 = *func_2413B0();
    if ((temp_a0 == 9) || (temp_a0 == 5)) {
        return;
    }
    DramaDemoNumber(temp_a0);
}
