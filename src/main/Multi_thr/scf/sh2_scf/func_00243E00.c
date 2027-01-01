/* sh2ScfMakeDateStr (src/Multi_thr/scf/sh2_scf.c, beta debug symbols, exact) */
#include "types.h"

int sh2ScfMakeDateStr();
s32 sprintf();
extern u8 D_003997C3;

s32 sh2ScfMakeDateStr(s8 *datestr, u32 year, u32 month, u32 day) {
    switch (D_003997C3) {
    case 0:
        sprintf(datestr, "%04d/%02d/%02d", year, month, day);
        break;
    case 1:
        sprintf(datestr, "%02d/%02d/%04d", month, day, year);
        break;
    case 2:
        sprintf(datestr, "%02d/%02d/%04d", day, month, year);
        break;
    }
    return 10;
}
