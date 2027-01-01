/* sh2ScfMakeTimeStrByLocalTimeFromJST (src/Multi_thr/scf/sh2_scf.c, beta debug symbols, exact) */
#include "types.h"

s32 ps2ScfGetLocalTimefromRTC();
s32 sh2ScfMakeTimeStrFromRTC();

typedef struct {
    s8 stat;
    s8 second;
    s8 minute;
    s8 hour;
    s8 pad;
    s8 day;
    s8 month;
    s8 year;
} sceCdCLOCK;

void sh2ScfMakeTimeStrByLocalTimeFromJST(s32 arg0, sceCdCLOCK *arg1) {
    sceCdCLOCK rtc;

    rtc = *arg1;
    ps2ScfGetLocalTimefromRTC(&rtc);
    sh2ScfMakeTimeStrFromRTC(arg0, &rtc);
}
