/* fsSubCmdRealRead (src/Multi_thr/filesys/filecmd.c, beta debug symbols, align) */
#include "types.h"
#include "jp_as_eu.h"
#include "version.h"
#include "LoadBg/loadbg_mem_local.h"
#include "sh2_types.h"

#define NULL ((void *)0)

extern fsFile *D_003CC700;
extern s32 (*D_00366288)(char *, int, int, void *);
void UtilMemSet(void *, s32, s32);
s32 fsSubCmdCdRead();
s32 shPathMakeHdDataBase(char *, char *);
s32 shPathMakeHdData(char *, char *);

s32 fsSubCmdRealRead(fsFile *f, void *buf, s32 arg2) {
    char path[0x100];
    s32 t;

    if (f == D_003CC700) {
        if (buf != NULL) {
            UtilMemSet(buf, 0, f->hd.offset);
        }
        return 1;
    }
    if (f->cd.number != 0) {
#if defined(VERSION_2001) && !defined(VERSION_PAL)
        return fsSubCmdCdRead(f->cd.lsn, (f->cd.size + 0x7FF) / 2048, buf);
#else
        return fsSubCmdCdRead(f->cd.lsn, (f->cd.size + 0x7FF) / 2048, buf, arg2);
#endif
    }
    t = f->check.type;
    if (t & 0x80) {
        char *name = f->hd.name;
        if (t & 0x20) {
            if (shPathMakeHdDataBase(path, name) == 0) {
                return 0;
            }
        } else {
            if (shPathMakeHdData(path, name) == 0) {
                return 0;
            }
        }
        return D_00366288(path, f->hd.offset, f->hd.size, buf);
    }
    return 0;
}
