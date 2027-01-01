/* ___shCdSearchFile (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
#include "types.h"

void func_001C71E0(void);
void WaitCmd(void);
void SignalCmd(void);
void SignalExec(void);
char *name_skip_cdrom0(char *);
s32 func_002A55F8(void *, char *);

s32 ___shCdSearchFile(void *fp, char *name) {
    s32 r;

    func_001C71E0();
    WaitCmd();
    name = name_skip_cdrom0(name);
    if (*name == 0x5C) {
        r = func_002A55F8(fp, name);
    } else {
        r = 0;
    }
    SignalCmd();
    SignalExec();
    return r;
}
