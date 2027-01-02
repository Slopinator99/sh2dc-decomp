/* fsSubCmdRead (src/Multi_thr/filesys/filecmd.c, beta debug symbols, fill) */
#include "types.h"
#include "jp_as_eu.h"
#include "version.h"
#include "each.h"
#include "LoadBg/loadbg_mem_local.h"
#include "sh2_types.h"
#define ARG2 , arg2
#define PAR2 , s32 arg2

#define NULL ((void *)0)
fsFile* fsSubCmdSetRealFile0();
int fsSubCmdRealRead();
int fsSubCmdRead();
int verbose();

s32 fsSubCmdRead(fsFile *fp, s8 *buf V2001S(PAR2, PAR2, )) {
    fsFile sp30;
    s32 temp_s0;

    if (fsSubCmdSetRealFile0(&sp30, fp) != NULL) {
        return 0;
    }
    temp_s0 = fsSubCmdRealRead(&sp30, buf V2001S(ARG2, ARG2, ));
    verbose(3, "filecmd.c:" EACH("1327", "1327", "1327", "1327", "1327", "1324", "1327") "> %s", sp30.cd.name);
    return temp_s0;
}
