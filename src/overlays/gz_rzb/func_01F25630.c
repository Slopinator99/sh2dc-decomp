#include "types.h"

s32 DramaDemoNumber();
u8 *drawEnvGetCurrent();

void func_01F25630(void) {
    u8 temp_a0;

    temp_a0 = *drawEnvGetCurrent();
    if ((temp_a0 == 9) || (temp_a0 == 5)) {
        return;
    }
    DramaDemoNumber(temp_a0);
}
