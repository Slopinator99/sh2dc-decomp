/* CFLAGS: -O2,p */
#include "version.h"
extern unsigned short D_01137C6C[];
extern unsigned int D_01137C60[];
extern unsigned int D_01137C64;
extern unsigned int D_01137C68;
int func_001B7760(int item)
{
    if (item < V2001(13, 11)) {
        if (D_01137C6C[item] > 0) {
            D_01137C6C[item]--;
            if (D_01137C6C[item] != 0) {
                return 1;
            }
        }
    }
    if (item < V2001(86, 75)) {
        if (item != 4 && item != 6 && item != 8 && item != 10
#ifndef VERSION_2001
            && item != 12
#endif
        ) {
            D_01137C60[item >> 5] &= ~(1 << (item & 0x1F));
        }
    } else switch (item) {
#ifndef VERSION_2001
    case 86:
        D_01137C64 &= ~0x8;
        D_01137C64 &= ~0x10;
        break;
    case 87:
        D_01137C64 &= ~0x200000;
        D_01137C64 &= ~0x400000;
        break;
    case 88:
        D_01137C64 &= ~0x1000000;
        D_01137C64 &= ~0x2000000;
        break;
    case 89:
        D_01137C64 &= ~0x8000000;
        D_01137C64 &= ~0x10000000;
        break;
    case 90:
        D_01137C64 &= ~0x8000000;
        D_01137C64 &= ~0x20000000;
        break;
    case 91:
        D_01137C64 &= ~0x10000000;
        D_01137C64 &= ~0x20000000;
        break;
    case 92:
        D_01137C64 &= ~0x8000000;
        D_01137C64 &= ~0x10000000;
        D_01137C64 &= ~0x20000000;
        break;
    case 96:
        D_01137C64 &= ~0x40000000;
        D_01137C64 &= ~0x80000000;
        D_01137C68 &= ~1;
        break;
#else
    case 75:
        D_01137C64 &= ~0x1;
        D_01137C64 &= ~0x2;
        break;
    case 76:
        D_01137C64 &= ~0x40000;
        D_01137C64 &= ~0x80000;
        break;
    case 77:
        D_01137C64 &= ~0x200000;
        D_01137C64 &= ~0x400000;
        break;
    case 78:
        D_01137C64 &= ~0x1000000;
        D_01137C64 &= ~0x2000000;
        break;
    case 79:
        D_01137C64 &= ~0x1000000;
        D_01137C64 &= ~0x4000000;
        break;
    case 80:
        D_01137C64 &= ~0x2000000;
        D_01137C64 &= ~0x4000000;
        break;
    case 81:
        D_01137C64 &= ~0x1000000;
        D_01137C64 &= ~0x2000000;
        D_01137C64 &= ~0x4000000;
        break;
    case 85:
        D_01137C64 &= ~0x8000000;
        D_01137C64 &= ~0x10000000;
        D_01137C64 &= ~0x20000000;
        break;
#endif
    }
    return 0;
}
