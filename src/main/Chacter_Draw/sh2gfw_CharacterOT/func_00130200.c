/* CFLAGS: -O2,p */
/* sh2gfw_Init_CharacterOT (src/Chacter_Draw/sh2gfw_CharacterOT.c, beta debug symbols, exact) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
void ktVif1Ot2Init();
extern int D_004BFF00;
extern s32 D_0046FE88;
extern s32 D_0046FF00;
typedef struct { s8 b[0x840]; } OT840;
extern OT840 D_004BFF10[];

void sh2gfw_Init_CharacterOT(void) {
    s8 *temp_a0;

    D_004BFF00 = (int)&D_004BFF10[D_0046FE88];
    ktVif1Ot2Init(D_004BFF00 + 0x800, 6, D_004BFF00, 6, (s8 *)D_004BFF00 + 0x400);
    temp_a0 = (s8 *)&D_0046FF00 + ((D_0046FE88 * 5) << 15);
    M2C_FIELD(D_004BFF00, s8 **, 0x824) = temp_a0;
    M2C_FIELD(D_004BFF00, s8 **, 0x820) = temp_a0;
    M2C_FIELD(D_004BFF00, s8 **, 0x828) = M2C_FIELD(D_004BFF00, s8 **, 0x820) + 0x28000;
    M2C_FIELD(D_004BFF00, s32 *, 0x82C) = 0;
    M2C_FIELD(D_004BFF00, s32 *, 0x830) = 0;
    M2C_FIELD(D_004BFF00, s32 *, 0x834) = 0;
    D_0046FE88 ^= 1;
}
