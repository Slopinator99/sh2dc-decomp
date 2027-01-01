/* CFLAGS: -O2,p */
#include "types.h"

#define NULL ((void *)0)
void func_00170430(s64);
typedef struct { s8 b[0x110]; } T_588F10;
extern s32 D_00588F10;

void func_00144790(s8 *arg0) {
    if (arg0 != NULL) {
        *arg0 = 0;
        func_00170430(((T_588F10 *)arg0 - (T_588F10 *)&D_00588F10) + 0xA);
    }
}
