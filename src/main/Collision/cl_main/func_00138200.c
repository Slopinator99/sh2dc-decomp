/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
extern _CL_BATTLE_RESULT D_004C14B0[]; extern s32 D_004C34F0;
#define B D_004C14B0
void clModifiedBattleData(void) {
    s32 i;
    s32 j;
    s32 k;

    for (i = 0; i < D_004C34F0; i++) {
        if (B[i].enable > 0) {
            if (B[i].kind == 6 && B[i].atr == 1) {
                for (j = 0; j < D_004C34F0; j++) {
                    if (B[j].enable > 0 && i != j && B[j].atr == 4 && B[i].id == B[j].id) {
                        B[i].enable = -1;
                        break;
                    }
                }
                if (B[i].enable == -1) {
                    for (j = 0; j < D_004C34F0; j++) {
                        if (B[j].enable > 0 && i != j && B[j].atr == 4 && B[i].id == (s32)B[j].obj.en) {
                            B[j].enable = -1;
                        }
                    }
                }
            }
            if (B[i].atr == 4 && B[i].kind == 6 && B[i].enable > 0) {
                for (j = 0; j < D_004C34F0; j++) {
                    if (B[j].enable > 0 && i != j && B[j].atr == 4 && B[i].id == B[j].id) {
                        B[i].enable = -1;
                        for (k = 0; k < D_004C34F0; k++) {
                            if (B[k].enable > 0 && i != k && B[k].kind == 6 && B[k].atr == 1 && (s32)B[k].obj.en == B[i].id) {
                                B[k].enable = -1;
                            }
                        }
                    }
                }
            }
        }
    }
}
