/* CFLAGS: -O2,p */
/* mcRequestCheckAll: a name of ours, the original name is not known */
#include "version.h"
#include "MC/mc_work_local.h"
extern McWork *D_011F3300;
void mcPushJob(int a, signed char id, int b);

void mcRequestCheckAll(void) {
    McWork *w;
    int i;
    int found[2];

    D_011F3300->x2B4E6 = 0;
    found[1] = 0;
    found[0] = 0;
    w = D_011F3300;
    for (i = w->head; i != w->tail; i = (i + 1) % 16) {
        if ((unsigned int)(w->job[i].kind - 1) <= 1) {
            found[w->job[i].id] = 1;
        }
    }
    if (found[0] == 0) {
        mcPushJob(1, 0, 0);
    }
    if (found[1] == 0) {
        mcPushJob(1, 1, 0);
    }
}
