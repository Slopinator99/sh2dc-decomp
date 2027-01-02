/* CFLAGS: -O2,p */
/* mcRequestReadInfo: a name of ours, the original name is not known */
#include "version.h"
typedef struct {
    signed char kind; /* 0x0 */
    signed char id;   /* 0x1 */
    signed char pad[2];
} McJob;
typedef struct {
    char pad0[V2001(0x2B2B0, 0x1F910)];
    McJob job[16];            /* 0x2B2B0 */
    char pad2B2F0[0x8A];
    signed char x2B37A;       /* 0x2B37A: kind of the running job */
    signed char slot;         /* 0x2B37B: its slot */
    char pad2B37C;
    signed char head;         /* 0x2B37D */
    signed char tail;         /* 0x2B37E */
    char pad2B37F[0x32];
    signed char x2B3B1[2][99];/* 0x2B3B1 */
} McWork;
extern McWork *D_011F3300;
extern int D_011F3310;
void mcPushJob(int kind, signed char id, int arg);

void mcRequestReadInfo(signed char id) {
    McWork *w = D_011F3300;
    int i = w->head;
    int j;

    if (w->x2B37A == 3 && w->slot == id) {
        return;
    }
    for (; i != w->tail; i = (i + 1) % 16) {
        if (w->job[i].id == id && w->job[i].kind == 3) {
            return;
        }
    }
    for (j = 0; j < 99; j++) {
        D_011F3300->x2B3B1[id][j] = 1;
    }
    mcPushJob(3, id, 0);
    D_011F3310 &= ~2;
}
