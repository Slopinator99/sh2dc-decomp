/* CFLAGS: -O1,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
u16 GetEffectLayerNum(s32);
void *EFCTEntryEffectTask(s32);
s32 InitEffectObjectBrokenGlass(s8 *, s32, void *, void *, void *);
void EFCTCutEffectTask(s8 *);
void InitEffectTexEnv(s32);
void EFCTSetBrokenGlass(void *a, void *b, void *c) {
    s8 *p;
    s32 i;
    u16 n;

    n = GetEffectLayerNum(6);
    for (i = 0; i < n; i++) {
        p = EFCTEntryEffectTask(6);
        if (p == NULL) {
            return;
        }
        if (InitEffectObjectBrokenGlass(M2C_FIELD(p, s8 **, 0x14), i, a, b, c) == 0) {
            EFCTCutEffectTask(p);
            return;
        }
        M2C_FIELD(M2C_FIELD(p, s8 **, 0x14), s16 *, 0x12) = n;
    }
    InitEffectTexEnv(6);
}
