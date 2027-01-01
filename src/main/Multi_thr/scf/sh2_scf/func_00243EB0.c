/* sh2ScfMakeDateStrByLocalTimeFromJST (src/Multi_thr/scf/sh2_scf.c, beta debug symbols, exact) */
#include "types.h"

s32 func_00244070();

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

void func_00214360(sceCdCLOCK *);
s32 func_00243DC0(u8);
s32 func_00243E00(s8 *, s32, s32, s32);

s32 func_00243EB0(s8 *datestr, sceCdCLOCK *rtc) {
    sceCdCLOCK t;
    s32 year;
    s32 month;
    s32 day;

    t = *rtc;
    func_00214360(&t);
    year = func_00243DC0(t.year) + 2000;
    month = func_00243DC0(t.month);
    day = func_00243DC0(t.day);
    if (t.year == 0x99 && rtc->year == 0) {
        year -= 100;
    }
    if (t.year == 0 && rtc->year == 0x99) {
        year += 100;
    }
    return func_00243E00(datestr, year, month, day);
}
