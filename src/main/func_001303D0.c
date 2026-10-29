#include "common.h"

extern void *D_004BFF00;

int func_001303D0(void) {
    return S32(D_004BFF00, 0x830) == S32(D_004BFF00, 0x834);
}
