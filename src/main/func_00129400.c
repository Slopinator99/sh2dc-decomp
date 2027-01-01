/* CFLAGS: -O2,p */
#include "types.h"

extern s8 *D_00451590[];
extern s32 D_00451408;
s32 func_00241380(void);
void func_00131E30(s8 *);
/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x1C];
    /* 0x1C */ s32 x1C;
} Unk129400;
void func_00129400(void) {
    s32 i;

    if (func_00241380() == 0) {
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
