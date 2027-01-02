/* CFLAGS: -O1,p */
#include "types.h"

#define PL (*(volatile s32 *)0x3FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void SCNowPlayableEventSwitch();
void shSdCall();
s32 shSdStat();
void SubtitlesExec(f32, void *, s32, s32);
void SubtitlesManager();
f32 shGetDT(void);
s32 shPadGetTrigger(s32, u64);
extern s32 D_01F271E8;

s32 func_01F26070(void) {
    s32 temp_v1;
    f32 f;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        SCNowPlayableEventSwitch(PL, 1);
        shSdCall(0x3F4, 0, 0, 0);
        ST(0x10);
    case 0x10:
        if (shSdStat() & 0xF0) {
            break;
        }
        SubtitlesExec(0.0f, &D_01F271E8, 0x39, 0xEA63);
        *(volatile s32 *)0x01137700 = 0;
        ST(0xA);
    case 0xA:
        SubtitlesManager();
        f = (*(volatile f32 *)0x01137700 += shGetDT());
        if (!(f <= 3.0f) || shPadGetTrigger(0, 0x40000000000000ULL) != 0) {
            shSdCall(0x3F4, 0, 0, 0);
            ST(0xD);
        }
        break;
    case 0xD:
        return 1;
    }
    return 0;
}
