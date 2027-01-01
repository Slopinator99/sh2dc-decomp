/* CFLAGS: -O2,p */
/* sh2gfw_Init_CharacterOT (src/Chacter_Draw/sh2gfw_CharacterOT.c, beta debug symbols, exact) */
#include "types.h"

void ktVif1Ot2Init();
extern int D_004BFF00;
extern s32 D_0046FE88;
extern s32 D_0046FF00;
typedef struct { s8 b[0x840]; } OT840;
extern OT840 D_004BFF10[];

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x820];
    /* 0x820 */ s8 *x820;
    /* 0x824 */ s8 *x824;
    /* 0x828 */ s8 *x828;
    /* 0x82C */ s32 x82C;
    /* 0x830 */ s32 x830;
    /* 0x834 */ s32 x834;
} Unk130200;
void sh2gfw_Init_CharacterOT(void) {
    s8 *temp_a0;

    D_004BFF00 = (int)&D_004BFF10[D_0046FE88];
    ktVif1Ot2Init(D_004BFF00 + 0x800, 6, D_004BFF00, 6, (s8 *)D_004BFF00 + 0x400);
    temp_a0 = (s8 *)&D_0046FF00 + ((D_0046FE88 * 5) << 15);
    ((Unk130200 *)D_004BFF00)->x824 = temp_a0;
    ((Unk130200 *)D_004BFF00)->x820 = temp_a0;
    ((Unk130200 *)D_004BFF00)->x828 = ((Unk130200 *)D_004BFF00)->x820 + 0x28000;
    ((Unk130200 *)D_004BFF00)->x82C = 0;
    ((Unk130200 *)D_004BFF00)->x830 = 0;
    ((Unk130200 *)D_004BFF00)->x834 = 0;
    D_0046FE88 ^= 1;
}
