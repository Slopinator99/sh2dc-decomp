/* ___shCdSearchFile (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
#include "types.h"

void cdRequestStart(void);
void WaitCmd(void);
void SignalCmd(void);
void SignalExec(void);
char *name_skip_cdrom0(char *);
s32 sceCdSearchFile(void *, char *);

s32 ___shCdSearchFile(void *fp, char *name) {
    s32 r;

    cdRequestStart();
    WaitCmd();
    name = name_skip_cdrom0(name);
    if (*name == 0x5C) {
        r = sceCdSearchFile(fp, name);
    } else {
        r = 0;
    }
    SignalCmd();
    SignalExec();
    return r;
}
