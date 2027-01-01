#include "version.h"
#include "sub_character.h"

extern unsigned char D_01236268;
extern float D_003FFCF8;
extern float D_003FFD00;
extern float D_003FFD08;

void func_00117CB0(SubCharacter *a0) {
#ifndef VERSION_2001
    if (D_01236268 == 1)
#endif
{
        float f = a0->rot.y;

        a0->spd_roty = f;
        D_003FFCF8 = f;
        D_003FFD00 = f;
        D_003FFD08 = f;
    }
}
