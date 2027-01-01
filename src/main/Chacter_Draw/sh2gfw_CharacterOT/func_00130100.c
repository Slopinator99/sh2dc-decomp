/* CFLAGS: -O2,p */
/* sh2gfw_AllInit_CharacterOT (src/Chacter_Draw/sh2gfw_CharacterOT.c, beta debug symbols, exact) */
#include "types.h"

typedef struct {
    s8 ot0[0x400];
    s8 ot1[0x400];
    s8 ot2[0x20];
    s8 *p820;
    s8 *p824;
    s8 *p828;
    s32 c82C;
    s32 c830;
    s32 c834;
    s8 pad[8];
} OT840;
void ktVif1Ot2Init();
extern s8 D_0046FF00[];
extern OT840 D_004BFF10[];

void sh2gfw_AllInit_CharacterOT(void) {
    s32 i;
    s8 *p;

    for (i = 0; i < 2; i++) {
        ktVif1Ot2Init((s8 *)&D_004BFF10[i] + 0x800, 6, &D_004BFF10[i], 6, D_004BFF10[i].ot1);
        p = D_0046FF00 + ((i * 5) << 15);
        D_004BFF10[i].p824 = p;
        D_004BFF10[i].p820 = p;
        D_004BFF10[i].p828 = D_004BFF10[i].p820 + 0x28000;
        D_004BFF10[i].c82C = 0;
        D_004BFF10[i].c830 = 0;
        D_004BFF10[i].c834 = 0;
    }
}
