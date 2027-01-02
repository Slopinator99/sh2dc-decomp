/* cdvd_checkReadAlign: the original name is static and used in several files, so the file stands in front of it */
/* checkReadAlign (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
#include "types.h"

s32 wrapPrintf();

void cdvd_checkReadAlign(s32 arg0) {
    if (arg0 & 0x3F) {
        wrapPrintf("sh_cdvd.c:400> buffer alignment error! 0x%08x\n", arg0);
loop_2:
        goto loop_2;
    }
}
