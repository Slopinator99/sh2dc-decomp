/* CFLAGS: -O2,p */
/* mcRequestCheck: a name of ours, the original name is not known */
#include "version.h"
#include "MC/mc_work_local.h"
extern McWork *D_011F3300;
void mcPushJob(int a, signed char id, int b);

void mcRequestCheck(signed char id) {
    McWork *w;
    int i;

    D_011F3300->x2B4E6 = 0;
    w = D_011F3300;
    for (i = w->head; i != w->tail; i = (i + 1) % 16) {
        if (w->job[i].id == id && (unsigned int)(w->job[i].kind - 1) <= 1) {
            return;
        }
    }
    mcPushJob(1, id, 0);
}
