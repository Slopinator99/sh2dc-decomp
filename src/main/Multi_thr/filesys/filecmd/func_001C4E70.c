/* fsSubCmdSetRealFile (src/Multi_thr/filesys/filecmd.c, beta debug symbols, exact) */
#include "types.h"

s32 utilExclLockOtherThread();
s32 utilExclUnlockOtherThread();
s32 ___fsSubCmdCheckCdHdFile();
s32 ___fsSubCmdCheckRootFile();
s32 ___fsSubCmdSetRealFile0();

s32 fsSubCmdSetRealFile(s32 arg0, s32 arg1) {
    s32 var_s0;

    utilExclLockOtherThread();
    var_s0 = ___fsSubCmdCheckRootFile(arg1);
    {
        register s32 z = ___fsSubCmdCheckCdHdFile(var_s0);
        /* Original: if (z != 0) {...}, compiled as v0 = (z == 0) with xor/sltiu. After the asm,
         * v0 holds (z == 0), so the test below reads inverted. */
        asm {
            .word 0x00401026 /* xor v0, v0, zero */
            .word 0x2C420001 /* sltiu v0, v0, 1 */
        }
        if (!z) {
            var_s0 = ___fsSubCmdSetRealFile0(arg0, arg1);
        }
    }
    utilExclUnlockOtherThread();
    return var_s0;
}
