/* CFLAGS: -O2,p */
#include "version.h"
typedef struct {
    char pad0[V2001(0x2B37A, 0x1F9DA)];
    signed char x2B37A;       /* 0x2B37A */
    char pad2B37B[2];
    signed char head;         /* 0x2B37D */
    signed char tail;         /* 0x2B37E */
    char pad2B37F[0x2F];
    signed char x2B3AE[2];    /* 0x2B3AE */
    signed char x2B3B0;       /* 0x2B3B0 */
    signed char x2B3B1[2][99];/* 0x2B3B1 */
} McWork;
extern McWork *D_011F3300;
void func_00225480(signed char id);
void func_00226FF0(signed char id);

void func_00225660(void) {
    int i;
    int j;

    D_011F3300->tail = 0;
    D_011F3300->head = 0;
    D_011F3300->x2B37A = 0;
    for (i = 0; i < 2; i++) {
        D_011F3300->x2B3AE[0] = 1; /* [0] on every pass in the original */
        for (j = 0; j < 99; j++) {
            D_011F3300->x2B3B1[i][j] = 1;
        }
    }
    D_011F3300->x2B3B0 = 0;
    func_00225480(0);
    func_00225480(1);
    func_00226FF0(0);
    func_00226FF0(1);
}
