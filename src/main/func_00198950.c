/* CFLAGS: -O1,p */
/* shSdClearWork: a name of ours, the original name is not known */
#include "types.h"
#include "jp_as_eu.h"
#include "version.h"
#pragma opt_common_subs on

s32 shQzero(void *, s32);
s32 SeWait();
s32 SeMasterVolumeChange();
s32 dbFlag();
extern s32 D_010F1690;
extern s32 D_010F17B0;
extern s32 D_010F18D0;
extern s32 D_010F18D8;
extern s32 D_010F18E0;
extern s32 D_010F18F0[];
typedef struct { s32 a; s8 pad[60]; } S1A70;
extern S1A70 D_010F1A70[];
extern s32 D_010F6B80;
extern s32 D_010F6BD0;

void shSdClearWork(void) {
    s32 var_a0;
    s32 var_a0_2;

#if defined(VERSION_2001) && !defined(VERSION_PAL)
    if (dbFlag(1) == 0) {
        shSdCall(0, 0, 0, 0);
        SeWait(3);
        shSd3dAllStop();
        SeWait(3);
    }
#endif
    var_a0 = 0;
    while (var_a0 < 4) {
        D_010F1A70[var_a0].a = 0;
        var_a0 += 1;
    }
    D_010F6BD0 = 4;
    D_010F18E0 = 0;
    var_a0_2 = 0;
    while (var_a0_2 < 8) {
        *(&D_010F18F0[(var_a0_2) * 12]) = 0;
        var_a0_2 += 1;
    }
    shQzero(&D_010F6B80, 0x50);
    if (dbFlag(1) == 0) {
        SeMasterVolumeChange();
        SeWait(3);
    }
    D_010F18D8 = 0;
    D_010F18D0 = 0;
    shQzero(&D_010F17B0, 0x120);
    shQzero(&D_010F1690, 0x120);
}
