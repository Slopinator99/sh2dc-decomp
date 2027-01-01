/* CFLAGS: -O2,p */
#include "types.h"

#define NULL ((void *)0)
typedef struct { s8 pad[0x12]; u16 n; } Eff;
typedef struct { s8 pad[0x14]; Eff *e; } Lay;
u16 GetEffectLayerNum(s32);
Lay *EFCTEntryEffectTask(s32);
s32 EFCTDeleteOldBloodDropTask(void);
s32 InitEffectObjectGunFire(Eff *, s32, s32, s32, s32, s32);
void EFCTCutEffectTask(Lay *);
void InitEffectTexEnv(s32);
void SetGunFire(s32 a, s32 b, s32 c, s32 d) {
    u16 n;
    s32 i;
    Lay *l;

    n = GetEffectLayerNum(4);
    for (i = 0; i < n; i++) {
        l = EFCTEntryEffectTask(4);
        if (l == NULL) {
            if (EFCTDeleteOldBloodDropTask() == 0) {
                return;
            }
        } else {
            if (InitEffectObjectGunFire(l->e, i, a, b, c, d) == 0) {
                EFCTCutEffectTask(l);
                return;
            }
            l->e->n = n;
        }
    }
    InitEffectTexEnv(4);
}
