/* ___fsCmdRead (src/Multi_thr/filesys/filecmd.c, beta debug symbols, align) */
#include "types.h"
#include "jp_as_eu.h"
#include "version.h"
#define ARG2 , arg2
#define PAR2 , s32 arg2

s32 fsCmdFixFile();
s32 fsSubCmdRead();
s32 verbose();

s32 ___fsCmdRead(s32 arg0, s32 arg1 V2001S(PAR2, PAR2, )) {
    s32 *var_a2;
    s32 temp_v0;

    if (fsCmdFixFile() == 0) {
        return 0;
    }
    temp_v0 = fsSubCmdRead(arg0, arg1 V2001S(ARG2, ARG2, ));
    if (temp_v0 != 0) {
        var_a2 = (s32 *)"finished";
    } else {
        var_a2 = (s32 *)"failed";
    }
    verbose(3, ": read %s.\n", var_a2);
    return temp_v0;
}
