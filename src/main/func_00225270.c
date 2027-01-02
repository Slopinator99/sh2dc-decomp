/* CFLAGS: -O2,p */
/* mcSetJob: the original name, found by its place between known functions and by its code */
#include "version.h"
#include "MC/mc_types.h"
extern MC_WORK2 *D_011F3300;

static inline int McJobFull(void) {
    return (D_011F3300->job_end + 1) % 16 == D_011F3300->job_num;
}

void mcSetJob(signed char kind, signed char id, short arg) {
    if (McJobFull()) {
        return;
    }
    D_011F3300->jobs[D_011F3300->job_end].job = kind;
    D_011F3300->jobs[D_011F3300->job_end].port = id;
    D_011F3300->jobs[D_011F3300->job_end].data = arg;
    D_011F3300->job_end = (D_011F3300->job_end + 1) % 16;
}
