/* CFLAGS: -O2,p */
/* mcRequestCheck: a name of ours, the original name is not known */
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
