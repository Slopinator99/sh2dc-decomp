/* CFLAGS: -O2,p */
/* mcFormat: the original name, found by its place between known functions and by its code */
#include "version.h"
#include "MC/mc_types.h"
extern MC_WORK2 *D_011F3300;
extern int D_011F3310;
void mcSetJob(int kind, signed char id, int arg);

void mcFormat(signed char id) {
    int i;

    D_011F3300->info_count = 0;
    for (i = D_011F3300->job_num; i != D_011F3300->job_end; i = (i + 1) % 16) {
        if (D_011F3300->jobs[i].port == id) {
            D_011F3300->jobs[i].job = 0;
        }
    }
    D_011F3300->portstatus[id] = 1;
    D_011F3310 &= ~2;
    if ((D_011F3300->job == 1 || D_011F3300->job == 2) && D_011F3300->job_port == id) {
        D_011F3300->job = 0;
    }
    mcSetJob(16, id, 0);
}
