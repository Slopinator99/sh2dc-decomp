/* EFCTNextFrame (src/Effect/ef_common.c, beta debug symbols, exact) */
#include "sh2_types.h"
typedef struct P {
    char pad[0x10];
    char b10;
} P;


void EFCTAutoNextFrame(EFCTObject *, int);

void EFCTNextFrame(EFCTObject *a0, int a1) {
    ((P *)a0->pAnimData)->b10 = a1;
    EFCTAutoNextFrame(a0, a1);
}
