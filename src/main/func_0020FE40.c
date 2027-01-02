/* enONICtrlMain20FE40: a name of ours, the original name is not known */
#include "types.h"

typedef struct {
    s8 b0, mode, st, sub;
    char pad4[0x4C];
    f32 f50;
    f32 f54;
    char pad58[0x69];
    s8 c1;
    s8 c2;
} EnLocal;
extern s8 D_003745B0[];
void enemySetTargetHuman(EnLocal *, s32);
void enONICtrlWait20FFB0(EnLocal *);
s32 enReduceTimer(EnLocal *);
s32 enGetMode(void);
f32 shGetDT(void);
void enONIExecAnime(EnLocal *);
void enMoveExec(EnLocal *);

void enONICtrlMain20FE40(EnLocal *dp) {
    s8 i;

    enemySetTargetHuman(dp, 0);
    switch (dp->st) {
    case 0:
        enONICtrlWait20FFB0(dp);
        break;
    case 4:
        i = dp->sub;
        if (dp->c1 <= D_003745B0[i]) {
            dp->c2 = i;
        }
        dp->st = 0;
        dp->sub = 0;
        break;
    }
    if (enReduceTimer(dp) <= 0) {
        if (enGetMode() < 2) {
            dp->f50 += 0.2f * (200.0f * shGetDT());
        } else {
            dp->f50 += 0.5f * (200.0f * shGetDT());
        }
        if (dp->f50 > dp->f54) {
            dp->f50 = dp->f54;
        }
    }
    enONIExecAnime(dp);
    enMoveExec(dp);
}
