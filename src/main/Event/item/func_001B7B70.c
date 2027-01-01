/* CFLAGS: -O2,p */
#include "version.h"
extern unsigned short D_01137C6C[];
extern unsigned int D_01137C60[];
extern short D_01137C84;
extern unsigned char D_01137C89;
int ItemWeaponReload(int item, int mode)
{
    int gun;
    int cap;
    unsigned short *loaded;
    unsigned short *ammo;

    if (item == 0) {
        item = D_01137C89;
    }
    switch (item) {
    case 4:
    case 6:
    case 8:
#ifndef VERSION_2001
    case 10:
#endif
        gun = item;
        item = item + 1;
        break;
    case 5:
    case 7:
    case 9:
#ifndef VERSION_2001
    case 11:
#endif
        gun = item - 1;
        break;
    case V2001(12, 10):
        if (mode == 0) {
            return 1;
        }
        D_01137C84 = 8;
        return 8;
    default:
        return 1;
    }
    if (mode == 0) {
        return D_01137C6C[item];
    }
    loaded = &D_01137C6C[gun];
    ammo = &D_01137C6C[item];
    *ammo += *loaded;
    *loaded = 0;
    switch (gun) {
    case 4:
    default:
        cap = 10;
        break;
    case 6:
        cap = 6;
        break;
    case 8:
        cap = 4;
        break;
#ifndef VERSION_2001
    case 10:
        cap = 10;
        break;
#endif
    }
    if (cap >= *ammo) {
        cap = *ammo;
        D_01137C60[item >> 5] &= ~(1 << (item & 0x1F));
    }
    *loaded += (unsigned short)cap;
    *ammo -= (unsigned short)cap;
    return *loaded;
}
