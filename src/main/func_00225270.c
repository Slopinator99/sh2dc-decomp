/* CFLAGS: -O2,p */
/* mcPushJob: a name of ours, the original name is not known */
#include "version.h"
typedef struct {
    signed char kind; /* 0x0 */
    signed char id;   /* 0x1 */
    short arg;        /* 0x2 */
} McJob;
typedef struct {
    char pad0[V2001(0x2B2B0, 0x1F910)];
    McJob job[16];     /* 0x2B2B0 */
    char pad2B2F0[0x8D];
    signed char head;  /* 0x2B37D */
    signed char tail;  /* 0x2B37E */
} McWork;
extern McWork *D_011F3300;

static inline int McJobFull(void) {
    return (D_011F3300->tail + 1) % 16 == D_011F3300->head;
}

void mcPushJob(signed char kind, signed char id, short arg) {
    if (McJobFull()) {
        return;
    }
    D_011F3300->job[D_011F3300->tail].kind = kind;
    D_011F3300->job[D_011F3300->tail].id = id;
    D_011F3300->job[D_011F3300->tail].arg = arg;
    D_011F3300->tail = (D_011F3300->tail + 1) % 16;
}
