/* CFLAGS: -O2,p */
/* mcCancelCheckJobs: a name of ours, the original name is not known */
#include "version.h"
#include "MC/mc_work_local.h"
extern McWork *D_011F3300;
void mcPushJob(int a, signed char id, int b);

void mcCancelCheckJobs(signed char id) {
    int i;

    D_011F3300->x2B4E6 = 0;
    for (i = D_011F3300->head; i != D_011F3300->tail; i = (i + 1) % 16) {
        if (D_011F3300->job[i].id == id) {
            if (D_011F3300->job[i].kind == 1) {
                D_011F3300->job[i].kind = 0;
            } else if (D_011F3300->job[i].kind == 2) {
                return;
            }
        }
    }
    mcPushJob(2, id, 0);
}
