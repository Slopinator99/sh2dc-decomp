/* fcGetFileSize (src/Multi_thr/filesys/fcread.c, beta debug symbols, exact) */
#include "types.h"
#include "LoadBg/loadbg_mem_local.h"
#include "sh2_types.h"

int fsCmdSetRealFile();
int fcGetFileSize();

s32 fcGetFileSize(fsFile *file) {
    fsFile sp10;

    fsCmdSetRealFile(&sp10, file);
    return sp10.cd.size;
}
