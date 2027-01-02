#include "types.h"
#include "version.h"
#include "MC/mc_types.h"

extern MC_WORK2 *D_011F3300;
extern s32 D_011F3310;
void mcPushJob(s32, s32, s32);
void mcSaveIconSys(s32, s32);
void mcSaveIcon(s32, s32);
void mcMakeSaveData(void);

/* mcSaveData (src/MC/mc.c) */
void mcSaveData(s32 port, s32 dir, s32 file) {
    if (D_011F3300->cd.step == 0) {
        mcMakeSaveData();
    }
    D_011F3310 &= ~3;
    if (D_011F3300->dirstatus[(s8)port][(s8)dir] == 2) {
        mcPushJob(6, port, (s16)(s8)dir);
        mcSaveIconSys(port, dir);
        mcSaveIcon(port, dir);
    }
    mcPushJob(9, port, (s16)((s8)dir * 15 + (s8)file));
}
