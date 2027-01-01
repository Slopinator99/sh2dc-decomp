/* CFLAGS: -O2,p */
#include "types.h"

#define NULL ((void *)0)
void fogEraseObj(s64);
typedef struct { s8 b[0x110]; } T_588F10;
extern s32 D_00588F10;

void enDeleteEnemy(s8 *arg0) {
    if (arg0 != NULL) {
        *arg0 = 0;
        fogEraseObj(((T_588F10 *)arg0 - (T_588F10 *)&D_00588F10) + 0xA);
    }
}
