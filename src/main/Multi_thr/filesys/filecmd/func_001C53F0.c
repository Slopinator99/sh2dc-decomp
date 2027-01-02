/* ___fsSubCmdFixFile (src/Multi_thr/filesys/filecmd.c, beta debug symbols, exact) */
#include "types.h"
#include "LoadBg/loadbg_mem_local.h"
#include "sh2_types.h"

#define NULL ((void *)0)

typedef s32 (*FixFn)(fsFile *);
extern FixFn *D_00366200;
extern s32 D_00366234;
extern FixFn D_00366238[];
extern FixFn D_00366278[];
fsFile *___fsSubCmdCheckCdHdFixFile(fsFile *);
s32 shPathCheckExecRoot(char *);

s32 ___fsSubCmdFixFile(fsFile *f) {
    s32 r;
    FixFn *fn;

    r = 0;
    if (___fsSubCmdCheckCdHdFixFile(f) == NULL) {
        r = 1;
    } else {
        fn = D_00366200;
        if ((f->check.type & 0xF) && shPathCheckExecRoot(f->cd.name) != 0) {
            switch (D_00366234) {
            case 1:
                fn = D_00366238;
                break;
            case 2:
                fn = D_00366278;
                break;
            }
        }
        while (*fn != NULL) {
            r = (*fn)(f);
            if (r != 0) {
                break;
            }
            fn++;
        }
    }
    if (r == 0) {
        f->cd.number = 0;
        f->check.type &= 0x7F;
        f->check.type |= 0x40;
    }
    return r;
}
