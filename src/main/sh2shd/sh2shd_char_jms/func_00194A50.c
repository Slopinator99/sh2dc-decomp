/* CFLAGS: -O2,p */
#include "types.h"

s32 sh2shd_get_shape_no_mar(s32 n) {
    switch (n) {
    case 30: return 0;
    case 27: return 1;
    case 15: return 2;
    case 10: return 3;
    case 5: return 4;
    case 3: return 5;
    case 1: return 6;
    case 0: return 7;
    case 4: return 8;
    case 32: return 9;
    case 29: return 10;
    case 38: return 11;
    case 40: return 12;
    case 41: return 13;
    case 39: return 14;
    case 6: return 15;
    case 9: return 16;
    }
}
