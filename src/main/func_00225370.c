/* CFLAGS: -O2,p */
/* mcRequestCheckAll: a name of ours, the original name is not known */
#include "version.h"
typedef struct {
    signed char kind; /* 0x0 */
    signed char id;   /* 0x1 */
    signed char pad[2];
} McJob;
typedef struct {
    char pad0[V2001(0x2B2B0, 0x1F910)];
    McJob job[16];     /* 0x2B2B0 */
    char pad2B2F0[0x8D];
    signed char head;  /* 0x2B37D */
    signed char tail;  /* 0x2B37E */
    char pad2B37F[0x167];
    short x2B4E6;      /* 0x2B4E6 */
} McWork;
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
