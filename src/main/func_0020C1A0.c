/* CFLAGS: -O2,p */
/* mariaIsSeenByPlayer: a name of ours, the original name is not known */
#include "types.h"

s32 clCheckHitEyes();
extern s32 D_003FF780;
extern s32 pmaria_sub_status_flag;

s32 mariaIsSeenByPlayer(s32 arg0, s32 arg1) {
    struct { s32 f10; u8 p14[12]; s32 f20; u8 p24[0x2C]; } sp10_s;

    clCheckHitEyes(&sp10_s.f10, (s8 *)(D_003FF780), arg0, arg1, 2);
    if ((sp10_s.f10 == 3) && (sp10_s.f20 == pmaria_sub_status_flag)) {
        return 1;
    }
    return 0;
}
