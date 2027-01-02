/* CFLAGS: -O2,p --tu-callee */
/* mcOpenWO: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "version.h"
#include "MC/mc_types.h"

s32 sceMcOpen();
extern MC_WORK2 *D_011F3300;
extern s32 D_011F3310;
extern s32 D_011F331C;
#ifdef VERSION_2001
/* from the same original file (mcNextJob.c); dropped after compiling (tools/mwcc_post.py) */
static int callee_func_00224020(s8 *a0, s8 *a1) {
    while (*a0 == *a1) {
        if (*a0 == 0) {
            return 1;
        }
        a0++;
        a1++;
    }
    return 0;
}
static void callee_func_00224070(void) {
    D_011F3300->job = 0;
    D_011F3300->job_num = (D_011F3300->job_num + 1) % 16;
}

static void callee_func_002240D0(void) {
    callee_func_00224070();
    D_011F3300->job_num = D_011F3300->job_end;
    D_011F3300->dirnum = -1;
    D_011F3310 |= 2;
}

static McTableEntry *callee_func_0022A570(s8 *path) {
    int i;
    s8 *p = path;
    s8 *name = path;

    while (*p != 0) {
        p++;
    }
    while (--p > path) {
        if (*p == '/') {
            name = p + 1;
            break;
        }
    }
    for (i = 0; i < D_011F3300->tbl_files; i++) {
        if (callee_func_00224020((s8 *)D_011F3300->dirtbl[i].EntryName, name)) {
            return &D_011F3300->dirtbl[i];
        }
    }
    return 0;
}

void mcOpenWO(s8 *path)
{
    if (callee_func_0022A570(path) == 0 && D_011F3300->free[D_011F3300->job_port] <= 0) {
        callee_func_002240D0();
        return;
    }
    sceMcOpen(D_011F3300->job_port, 0, path, 0x202);
    D_011F331C = -1;
    D_011F3310 |= 0x10000;
}
#else
void mcOpenWO(s32 arg0)
{
  int new_var;
  new_var = 0x10000;
  sceMcOpen(D_011F3300->job_port, 0, arg0, 0x202);
  D_011F331C = -1;
  D_011F3310 |= new_var;
}
#endif
