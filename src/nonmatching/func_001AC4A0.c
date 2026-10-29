#include "common.h"

extern void *D_0113683C[4];
extern char D_0113684C[];
extern char D_01136854[];

void func_001A8820(void *, void *);
void func_001A8CA0(void *, void *);

void func_001AC4A0(void) {
    int i;

    for (i = 0; i < 4; i++) {
        void **q = &D_0113683C[i];

        if (*q != 0 && S16(*q, 6) == 4) {
            func_001A8820(*q, D_0113684C);
            func_001A8CA0(*q, D_01136854);
        }
    }
}
