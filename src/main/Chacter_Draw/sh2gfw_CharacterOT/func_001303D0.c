/* CharacterOt_IsEmpty (src/Chacter_Draw/sh2gfw_CharacterOT.c, beta debug symbols, exact) */
#include "common.h"

extern void *D_004BFF00;

int CharacterOt_IsEmpty(void) {
    return S32(D_004BFF00, 0x830) == S32(D_004BFF00, 0x834);
}
