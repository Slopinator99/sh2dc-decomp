/* shCharacterAnimeIsEnd_ (src/Chacter/m3_sc.c, beta debug symbols, exact) */
#include "types.h"

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x18];
    /* 0x18 */ s32 x18;
    s8 p1C[0xC];
    /* 0x28 */ s16 x28;
    s8 p2A[0xE];
    /* 0x38 */ s8 *x38;
} Unk120A40;
typedef struct {
    s8 p00[0x6];
    /* 0x06 */ u16 x06;
    /* 0x08 */ u16 x08;
    /* 0x0A */ u8 x0A;
} Unk120A40_2;
s32 shCharacterAnimeIsEnd_(s8 *arg0, s32 arg1) {
    Unk120A40_2 *temp_a1;
    s8 *var_a0;

    var_a0 = arg0;
    switch (arg1) {
    case 0:
    case 2:
        var_a0 += 0x280;
        break;
    case 1:
        var_a0 += 0x1F0;
        break;
    }
    temp_a1 = (Unk120A40_2 *)(((Unk120A40 *)var_a0)->x38);
    if (temp_a1->x0A != 0) {
        return 0;
    }
    if (((Unk120A40 *)var_a0)->x28 < 0) {
        return ((Unk120A40 *)var_a0)->x18 == 0;
    }
    return ((Unk120A40 *)var_a0)->x18 == ((temp_a1->x08 - temp_a1->x06) << 0xC);
}
