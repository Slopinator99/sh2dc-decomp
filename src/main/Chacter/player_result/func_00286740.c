#include "version.h"
extern unsigned short D_012361F0, D_012361F2;
void GameKillEnemyCountUp(unsigned short a0) {
    switch (a0) {
    case 1:
    case 2:
    case 4:
    case 6:
#ifndef VERSION_2001
    case 0x19:
    case 0x1A:
#endif
        D_012361F0++;
        break;
    default:
        D_012361F2++;
        break;
    }
}
