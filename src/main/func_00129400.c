/* CFLAGS: -O2,p */
/* lightSelectShadowDefault: a name of ours, the original name is not known */
#include "types.h"

extern s8 *D_00451590[];
extern s32 D_00451408;
s32 drawEnvIsShadowLight4(void);
void func_00131E30(s8 *);
/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x1C];
    /* 0x1C */ s32 x1C;
} Unk129400;
void lightSelectShadowDefault(void) {
    s32 i;

    if (drawEnvIsShadowLight4() == 0) {
        func_00131E30(D_00451590[0]);
        return;
    }
    for (i = 0; i < D_00451408; i++) {
        if (((Unk129400 *)(D_00451590[i]))->x1C != 0) {
            break;
        }
    }
    if (i < D_00451408) {
        func_00131E30(D_00451590[i]);
    }
}
