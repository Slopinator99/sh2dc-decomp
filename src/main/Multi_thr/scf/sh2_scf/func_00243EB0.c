/* sh2ScfMakeDateStrByLocalTimeFromJST (src/Multi_thr/scf/sh2_scf.c, beta debug symbols, exact) */
#include "types.h"

s32 sh2ScfMakeTimeStrFromRTC();

typedef struct {
    u8 stat;
    u8 second;
    u8 minute;
    u8 hour;
    u8 pad;
    u8 day;
    u8 month;
    u8 year;
} sceCdCLOCK;

void ps2ScfGetLocalTimefromRTC(sceCdCLOCK *);
s32 UtilBCDToDecimal(u8);
s32 sh2ScfMakeDateStr(s8 *, s32, s32, s32);

s32 sh2ScfMakeDateStrByLocalTimeFromJST(s8 *datestr, sceCdCLOCK *rtc) {
    sceCdCLOCK t;
    s32 year;
    s32 month;
    s32 day;

    t = *rtc;
    ps2ScfGetLocalTimefromRTC(&t);
    year = UtilBCDToDecimal(t.year) + 2000;
    month = UtilBCDToDecimal(t.month);
    day = UtilBCDToDecimal(t.day);
    if (t.year == 0x99 && rtc->year == 0) {
        year -= 100;
    }
    if (t.year == 0 && rtc->year == 0x99) {
        year += 100;
    }
    return sh2ScfMakeDateStr(datestr, year, month, day);
}
