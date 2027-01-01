/* checkReadAlign (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
#include "types.h"

s32 func_001EA410();

void func_001C7A10(s32 arg0) {
    if (arg0 & 0x3F) {
        func_001EA410("sh_cdvd.c:400> buffer alignment error! 0x%08x\n", arg0);
loop_2:
        goto loop_2;
    }
}
