/* CFLAGS: -O2,p */
/* mcDirBroken: the original name, found by its place between known functions and by its code */
#include "version.h"
#include "mc_2001.h"
#include "MC/mc_types.h"
extern MC_WORK2 *D_011F3300;
void mcSetGetInfo2(signed char id);

void mcDirBroken(void) {
    int n;

    D_011F3300->job_step = -1;
    D_011F3300->dirstatus[D_011F3300->port][D_011F3300->dirnum] = 7;
    D_011F3300->dirid[D_011F3300->port][D_011F3300->dirnum] = -1;
    n = D_011F3300->tmp_num++;
    D_011F3300->tmpinfo[n].savecount = 1;
    D_011F3300->tmpinfo[n].dirid = D_011F3300->dirnum;
    D_011F3300->tmpinfo[n].status = 0x80;
    mcSetGetInfo2(D_011F3300->port);
}
