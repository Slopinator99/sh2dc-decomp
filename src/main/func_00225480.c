/* CFLAGS: -O2,p */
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
void func_00225270(int a, signed char id, int b);

void func_00225480(signed char id) {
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
    func_00225270(2, id, 0);
}
