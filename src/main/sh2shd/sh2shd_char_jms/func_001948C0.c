/* CFLAGS: -O2,p */
#include "types.h"

s32 sh2shd_get_shape_no_jms(s32 n) {
    switch (n) {
    case 26: return 0;
    case 25: return 1;
    case 14: return 2;
    case 13: return 3;
    case 5: return 4;
    case 4: return 5;
    case 1: return 6;
    case 3: return 7;
    case 28: return 8;
    case 27: return 9;
    case 34: return 10;
    case 33: return 11;
    case 35: return 12;
    case 40: return 13;
    case 8: return 14;
    case 15: return 15;
    }
}
