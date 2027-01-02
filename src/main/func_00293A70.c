/* CFLAGS: -O1,p */
/* playerSetStageEquip: a name of ours, the original name is not known */
#include "types.h"

s32 sh2gfw_Set_JMSequip();
extern s32 D_003FF780;
extern s32 D_003FFC58;
extern s32 D_003FFC5C;
extern s32 D_003FFC60;
extern u8 D_003FFCAC;

void playerSetStageEquip(void) {
    D_003FFC60 = 6;
    switch (D_003FFCAC) {
    case 0:
        D_003FFC5C = 3;
        D_003FFC58 = 7;
        break;
    case 9:
        D_003FFC5C = 4;
        D_003FFC58 = 0;
        break;
    case 10:
        D_003FFC5C = 5;
        D_003FFC58 = 0;
        break;
    }
    sh2gfw_Set_JMSequip(D_003FF780, D_003FFC60, D_003FFC5C, D_003FFC58);
}
