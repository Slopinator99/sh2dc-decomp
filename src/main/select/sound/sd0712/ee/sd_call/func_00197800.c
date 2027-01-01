/* CFLAGS: -O2,p */
/* sd_sendpath (select/sound/sd0712/ee/sd_call.c, beta debug symbols, exact) */
/* NON_MATCHING: masked score 14 (was 25); callee arguments from the original (9 args, callback in t3); a3/t1 are set before a0 in the original */
#pragma opt_common_subs on
#include "types.h"

s32 func_002AC1B0(s32 *, s32, s32, void *, s32, void *, s32, void (*)(), void *);
void func_00197AA0();
extern s32 D_010F1580;
s32 func_002AC3A0();
extern s32 D_010F0FC0;
extern s32 D_010F13E0;
extern s32 D_010F1480;

void func_00197800(void) {
    while (func_002AC3A0(&D_010F13E0) == 1) {
    }
    func_002AC1B0(&D_010F13E0, 0x5DD, 0, &D_010F0FC0, 0x100, &D_010F1580, 0, func_00197AA0, &D_010F1480);
}
