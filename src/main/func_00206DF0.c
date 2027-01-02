/* mariaSetHpByLevel: a name of ours, the original name is not known */
#include "types.h"

extern s8 D_011C1BD0;
extern s8 D_011C1BD1;
extern s32 D_011C1BD4;
extern s32 D_011C1BD8;
extern s32 D_011C1BFC;
extern s8 D_011C1C00;
extern s8 D_011C1C01;
extern s32 D_011C1C04;
extern s32 D_011C1C08;
extern s32 D_011C1C2C;
extern s32 D_011C1C7C;
extern s32 D_011C1C80;
extern s32 D_011C1C88;
extern u8 D_01236254;

void mariaSetHpByLevel(void) {
    switch (D_01236254) {
    case 0:
    case 1:
        D_011C1C80 = 0x43200000;
        D_011C1C7C = 0x43200000;
        break;
    case 2:
    case 3:
        D_011C1C80 = 0x42A00000;
        D_011C1C7C = 0x42A00000;
        break;
    }
    D_011C1C88 = 0x258;
    D_011C1C00 = 1;
    D_011C1BD0 = 1;
    D_011C1C04 = 2;
    D_011C1BD4 = 2;
    D_011C1C08 = 6;
    D_011C1BD8 = 6;
    D_011C1C01 = 3;
    D_011C1BD1 = 3;
    D_011C1C2C = 0x43160000;
    D_011C1BFC = 0x43160000;
}
