/* sh2ScfMakeTimeStrByLocalTimeFromJST (src/Multi_thr/scf/sh2_scf.c, beta debug symbols, exact) */
#include "types.h"

s32 func_00214360();
s32 func_00244070();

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

void func_00244100(s32 arg0, sceCdCLOCK *arg1) {
    sceCdCLOCK rtc;

    rtc = *arg1;
    func_00214360(&rtc);
    func_00244070(arg0, &rtc);
}
