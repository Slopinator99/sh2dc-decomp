/* CFLAGS: -O2,p */
/* mcCheckDir: the original name, found by its place between known functions and by its code */
#include "version.h"
#include "MC/mc_types.h"
extern MC_WORK2 *D_011F3300;
extern int D_011F3310;
void mcSetJob(int kind, signed char id, int arg);

void mcCheckDir(signed char id) {
    MC_WORK2 *w = D_011F3300;
    int i = w->job_num;
    int j;

    if (w->job == 3 && w->job_port == id) {
        return;
    }
    for (; i != w->job_end; i = (i + 1) % 16) {
        if (w->jobs[i].port == id && w->jobs[i].job == 3) {
            return;
        }
    }
    for (j = 0; j < 99; j++) {
        D_011F3300->dirstatus[id][j] = 1;
    }
    mcSetJob(3, id, 0);
    D_011F3310 &= ~2;
}
