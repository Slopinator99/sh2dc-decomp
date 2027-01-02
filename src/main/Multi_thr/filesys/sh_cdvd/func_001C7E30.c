/* shCdReadClock (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
#include "types.h"
#include "version.h"

s32 WaitCmd();
s32 SignalCmd();
s32 sceCdReadClock();
s32 _SetAlarm();
extern s32 D_003663BC;
extern s32 D_0116A5E8;
extern s32 shCdReadClockRecover;

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ s8 x00;
    /* 0x01 */ s8 x01;
} Unk1C7E30;
s32 shCdReadClock(s8 *arg0) {
    s32 var_a0;
    s32 var_a0_2;
    s8 *var_a1;
    s8 *var_a1_2;
    s32 var_s0;
    s8 temp_v0;
    s8 temp_v0_2;
    s8 temp_v1;
    s8 temp_v1_2;
    s8 *var_s1;

    var_s1 = arg0;
    WaitCmd();
    if (D_003663BC != 0) {
        D_003663BC = 0;
        var_s0 = sceCdReadClock(var_s1);
        var_a1 = (s8 *)&D_0116A5E8;
        var_a0 = 4;
        do {
            temp_v1 = ((Unk1C7E30 *)var_s1)->x00;
            temp_v0 = ((Unk1C7E30 *)var_s1)->x01;
            var_s1 += 2;
            var_a0 -= 1;
            ((Unk1C7E30 *)var_a1)->x00 = temp_v1;
            ((Unk1C7E30 *)var_a1)->x01 = temp_v0;
            var_a1 += 2;
        } while (var_a0 > 0);
        _SetAlarm(PAL(0x1275, 0xF61), &shCdReadClockRecover, 0);
    } else {
        var_s0 = 0;
        var_a1_2 = (s8 *)&D_0116A5E8;
        var_a0_2 = 4;
        do {
            temp_v1_2 = ((Unk1C7E30 *)var_a1_2)->x00;
            temp_v0_2 = ((Unk1C7E30 *)var_a1_2)->x01;
            var_a1_2 += 2;
            var_a0_2 -= 1;
            ((Unk1C7E30 *)var_s1)->x00 = temp_v1_2;
            ((Unk1C7E30 *)var_s1)->x01 = temp_v0_2;
            var_s1 += 2;
        } while (var_a0_2 > 0);
    }
    SignalCmd();
    return var_s0;
}
