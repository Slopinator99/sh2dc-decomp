/* fsCmdCheckExistFile (src/Multi_thr/filesys/filecmd.c, beta debug symbols, exact) */
#include "types.h"

s32 utilExclLockOtherThread();
s32 utilExclUnlockOtherThread();
s32 ___fsSubCmdCheckCdHdFile();
s32 ___fsSubCmdCheckRootFile();
s32 ___fsSubCmdCheckCdHdExistFile();

s32 fsCmdCheckExistFile(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    utilExclLockOtherThread();
    temp_v0 = ___fsSubCmdCheckRootFile(arg0);
    if (___fsSubCmdCheckCdHdFile(temp_v0) == 0) {
        var_v0 = -2;
    } else {
        var_v0 = ___fsSubCmdCheckCdHdExistFile(temp_v0);
    }
    utilExclUnlockOtherThread();
    return var_v0;
}
