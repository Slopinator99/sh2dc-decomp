#include "version.h"
typedef struct S {
    char pad[0x34];
    float f34;
    char pad2[0x80];
    float fB8;
} S;

extern unsigned char D_01236268;
extern float D_003FFCF8;
extern float D_003FFD00;
extern float D_003FFD08;

void func_00117CB0(S *a0) {
#ifndef VERSION_2001
    if (D_01236268 == 1)
#endif
{
        float f = a0->f34;

        a0->fB8 = f;
        D_003FFCF8 = f;
        D_003FFD00 = f;
        D_003FFD08 = f;
    }
}
