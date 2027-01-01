/* CFLAGS: -O1,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
void *EFCTEntryEffectTask(s32);
s32 InitEffectObjectSmoke(s8 *, s32, void *, void *);
void EFCTCutEffectTask(s8 *);
void InitEffectTexEnv(s32);
void EFCTSetSmoke(void *a, void *b) {
    s8 *p;
    s32 i;

    for (i = 0; i < 1; i++) {
        p = EFCTEntryEffectTask(8);
        if (p == NULL) {
            return;
        }
        if (InitEffectObjectSmoke(M2C_FIELD(p, s8 **, 0x14), i, a, b) == 0) {
            EFCTCutEffectTask(p);
            return;
        }
        M2C_FIELD(M2C_FIELD(p, s8 **, 0x14), s16 *, 0x12) = 1;
    }
    InitEffectTexEnv(8);
}
