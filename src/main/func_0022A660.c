/* CFLAGS: -O2,p */
/* mcRemoveSlot: a name of ours, the original name is not known */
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
    char pad2B37F[0x2F];
    signed char x2B3AE[2];    /* 0x2B3AE */
    char pad2B3B0[0x136];
    short x2B4E6;             /* 0x2B4E6 */
} McWork;
extern McWork *D_011F3300;
extern int D_011F3310;
void mcPushJob(int kind, signed char id, int arg);

void mcRemoveSlot(signed char id) {
    int i;

    D_011F3300->x2B4E6 = 0;
    for (i = D_011F3300->head; i != D_011F3300->tail; i = (i + 1) % 16) {
        if (D_011F3300->job[i].id == id) {
            D_011F3300->job[i].kind = 0;
        }
    }
    D_011F3300->x2B3AE[id] = 1;
    D_011F3310 &= ~2;
    if ((D_011F3300->x2B37A == 1 || D_011F3300->x2B37A == 2) && D_011F3300->slot == id) {
        D_011F3300->x2B37A = 0;
    }
    mcPushJob(16, id, 0);
}
