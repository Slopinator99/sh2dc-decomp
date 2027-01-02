/* playerSetWeapon: a name of ours, the original name is not known */
#include "version.h"
extern unsigned char D_003FFCAC, D_003FFC54;
extern signed char D_003FFCB6;
extern int D_003FF780;
void actwithwep_flg_set(int, int *);
void PlayerCheckInit(int);
void playerSetWeapon(int a0) {
    D_003FFCAC = a0;
    switch (a0) {
    case 0:
    case 1:
    case 4:

#ifndef VERSION_2001
    case 9:
    case 10:
#endif
        D_003FFC54 = 0;
        break;
    case 2:
    case 3:
        D_003FFC54 = 1;
        break;
    case 5:
    case 6:
        D_003FFC54 = 2;
        break;
    case 8:
        D_003FFC54 = 3;
        break;
    case 7:
        D_003FFC54 = 4;
        break;
    }
    D_003FFCB6 = -1;
    actwithwep_flg_set(0, &D_003FF780);
    PlayerCheckInit(D_003FF780);
}
