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
    /* 0x820 */ s8 *pp_top;
    /* 0x824 */ s8 *pp_end;
    /* 0x828 */ s8 *pp_max;
    /* 0x82C */ s32 buf_step;
    /* 0x830 */ s32 used_qwc;
    /* 0x834 */ s32 tmp_qwc;
} CharacterOTBuf;
void sh2gfw_Init_CharacterOT(void) {
    s8 *temp_a0;

    D_004BFF00 = (int)&D_004BFF10[D_0046FE88];
    ktVif1Ot2Init(D_004BFF00 + 0x800, 6, D_004BFF00, 6, (s8 *)D_004BFF00 + 0x400);
    temp_a0 = (s8 *)&D_0046FF00 + ((D_0046FE88 * 5) << 15);
    ((CharacterOTBuf *)D_004BFF00)->pp_end = temp_a0;
    ((CharacterOTBuf *)D_004BFF00)->pp_top = temp_a0;
    ((CharacterOTBuf *)D_004BFF00)->pp_max = ((CharacterOTBuf *)D_004BFF00)->pp_top + 0x28000;
    ((CharacterOTBuf *)D_004BFF00)->buf_step = 0;
    ((CharacterOTBuf *)D_004BFF00)->used_qwc = 0;
    ((CharacterOTBuf *)D_004BFF00)->tmp_qwc = 0;
    D_0046FE88 ^= 1;
}
