/* CFLAGS: -O1,p */
/* EFCTDeleteOldTask (src/Effect/ef_common.c) */
#include "types.h"

typedef struct { s32 f0; s32 f4; } TaskHead;
extern TaskHead *D_010F6C00;
void *shTSKSearchTaskWithAtr(s32, s32, s32);
void EFCTCutEffectTask(void *);

s32 EFCTDeleteOldTask(s16 kind) {
    s32 t = D_010F6C00->f4;

    t = (s32)shTSKSearchTaskWithAtr(kind, t, 4);
    if (t != 0) {
        EFCTCutEffectTask((void *)t);
        return 1;
    }
    return 0;
}
