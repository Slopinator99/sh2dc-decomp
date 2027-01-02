/* ___fsSubCmdNullDevFixFile (src/Multi_thr/filesys/filecmd.c, beta debug symbols, fill) */
#include "types.h"
#include "LoadBg/loadbg_mem_local.h"
#include "sh2_types.h"


s32 ___fsSubCmdNullDevFixFile(fsFile *f) {
    if (f->check.type & 0x40) {
        return 1;
    }
    f->cd.number = 0;
    f->cd.type |= 0xC0;
    f->hd.offset = 0;
    f->hd.size = 0x40000000;
    return 2;
}
