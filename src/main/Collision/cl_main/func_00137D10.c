/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

#define NULL ((void *)0)
extern _CL_BATTLE_RESULT D_004C14B0[];
extern s32 D_004C34F0;
extern _CL_BATTLE_RESULT D_004C34B0;
_CL_BATTLE_RESULT *clBattleGetResult(s32 key, s32 *p) {
    s32 i;

    if (p == NULL) {
        i = 0;
    } else {
        i = 1 - *p;
    }
    for (; i < D_004C34F0; i++) {
        if (key == D_004C14B0[i].id && D_004C14B0[i].enable > 0) {
            D_004C14B0[i].enable = -i;
            return &D_004C14B0[i];
        }
    }
    return &D_004C34B0;
}
