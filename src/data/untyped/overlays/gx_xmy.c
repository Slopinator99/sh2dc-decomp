/* Data of the overlay GX/XMY.BIN whose meaning is not known yet. The types follow from the values only. */
#include "version.h"
#include "each.h"
typedef unsigned char u8;

void func_01F25500();
void func_01F25690();
void func_01F257E0();
void func_01F25810();
void func_01F25860();
void func_01F25890();
void func_01F25910();
void func_01F25C60();
void func_01F25F30();
void func_01F25F80();
void func_01F25FF0();
void func_01F26030();
void func_01F26070();
void func_PAL_01F26000();

typedef struct { int x00; void *x04[15]; } Mix_01F26DE0;
Mix_01F26DE0 D_01F26DE0 = {
    0,
    { EACH(func_01F25500, func_PAL_01F26000, func_PAL_01F26000, func_01F25500, func_01F25500, func_01F25500, func_01F25500), EACH(func_01F25690, func_01F25500, func_01F25500, func_01F25690, func_01F25690, func_01F25690, func_01F25690), EACH(func_01F257E0, func_01F25690, func_01F25690, func_01F257E0, func_01F257E0, func_01F257E0, func_01F257E0), EACH(func_01F25810, func_01F257E0, func_01F257E0, func_01F25810, func_01F25810, func_01F25810, func_01F25810), EACH(func_01F25860, func_01F25810, func_01F25810, func_01F25860, func_01F25860, func_01F25860, func_01F25860),
        EACH(func_01F25890, func_01F25860, func_01F25860, func_01F25890, func_01F25890, func_01F25890, func_01F25890), EACH(func_01F25910, func_01F25890, func_01F25890, func_01F25910, func_01F25910, func_01F25910, func_01F25910), EACH(func_01F25C60, func_01F25910, func_01F25910, func_01F25C60, func_01F25C60, func_01F25C60, func_01F25C60), EACH(func_01F25F30, func_01F25C60, func_01F25C60, func_01F25F30, func_01F25F30, func_01F25F30, func_01F25F30), EACH(func_01F25F80, func_01F25F30, func_01F25F30, func_01F25F80, func_01F25F80, func_01F25F80, func_01F25F80),
        EACH(func_01F25FF0, func_01F25F80, func_01F25F80, func_01F25FF0, func_01F25FF0, func_01F25FF0, func_01F25FF0), EACH(func_01F26030, func_01F25FF0, func_01F25FF0, func_01F26030, func_01F26030, func_01F26030, func_01F26030), EACH(func_01F26070, func_01F26030, func_01F26030, func_01F26070, func_01F26070, func_01F26070, func_01F26070), EACH(0, func_01F26070, func_01F26070, 0, 0, 0, 0), 0 }
};

unsigned char D_01F2705C[16] = { 0 };

short D_01F271E4[] = {
    -1, -1
};
