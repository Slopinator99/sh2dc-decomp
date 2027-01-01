/* ___shCdSearchFile (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
#include "types.h"

void func_001C71E0(void);
void func_001C7260(void);
void func_001C72D0(void);
void func_001C7220(void);
char *func_001C7F20(char *);
s32 func_002A55F8(void *, char *);

s32 func_001C7FF0(void *fp, char *name) {
    s32 r;

    func_001C71E0();
    func_001C7260();
    name = func_001C7F20(name);
    if (*name == 0x5C) {
        r = func_002A55F8(fp, name);
    } else {
        r = 0;
    }
    func_001C72D0();
    func_001C7220();
    return r;
}
