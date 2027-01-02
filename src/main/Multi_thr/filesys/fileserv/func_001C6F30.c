/* fcRead (src/Multi_thr/filesys/fileserv.c, beta debug symbols, exact) */
#include "types.h"

s32 CmdQueuePut2();
s32 fs_checkReadAlign();
extern s32 D_0116A5C8;
extern s32 fsReadFile;

void fcRead(s32 arg0, s32 arg1) {
    s32 q;

    fs_checkReadAlign(arg1);
    q = D_0116A5C8;
    ((void (*)(s32, void *, s32, s32))CmdQueuePut2)(q, &fsReadFile, arg0, arg1);
}
