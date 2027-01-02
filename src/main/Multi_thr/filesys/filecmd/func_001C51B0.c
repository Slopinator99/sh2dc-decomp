/* ___fsSubCmdHdCommonFixFile (src/Multi_thr/filesys/filecmd.c, beta debug symbols, exact) */
#include "types.h"
#include "LoadBg/loadbg_mem_local.h"
#include "sh2_types.h"


extern fsFile *D_003CC700;
s32 ___fsSubCmdNullDevFixFile(fsFile *);
s32 ___shPathMakeHdDataBase(char *, char *);
s32 ___shPathMakeHdData(char *, char *);
s32 ___shHdGetFileSize(char *);

s32 ___fsSubCmdHdCommonFixFile(fsFile *f) {
    char path[0x100];
    s32 r;
    s32 t;
    s32 size;

    if (f == D_003CC700) {
        /* the original drops the result and returns r uninitialised */
        ___fsSubCmdNullDevFixFile(f);
    } else {
        t = f->check.type;
        if (t & 0x40) {
            r = 1;
        } else {
            r = 1;
            if (t & 0x20) {
                if (___shPathMakeHdDataBase(path, f->hd.name) == 0) {
                    r = 0;
                }
            } else {
                if (___shPathMakeHdData(path, f->hd.name) == 0) {
                    r = 0;
                }
            }
            if (r != 0) {
                size = ___shHdGetFileSize(path);
                if (size < 0) {
                    f->check.type &= 0x7F;
                    r = -1;
                } else {
                    f->cd.number = 0;
                    f->check.type |= 0xC0;
                    f->hd.offset = 0;
                    f->hd.size = size;
                    r = 2;
                }
            }
        }
    }
    return r;
}
