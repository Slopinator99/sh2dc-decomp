/* CFLAGS: -O2,p */
#include "types.h"

s32 sh2shd_get_shape_no_oni(s32 n) {
    switch (n) {
    case 12: return 0;
    case 13: return 1;
    case 7: return 2;
    case 6: return 3;
    case 4: return 4;
    case 3: return 5;
    case 0: return 6;
    case 2: return 7;
    case 36: return 8;
    case 25: return 9;
    case 24: return 10;
    case 21: return 11;
    case 20: return 12;
    case 16: return 13;
    case 15: return 14;
    case 5: return 15;
    case 14: return 16;
    }
}
