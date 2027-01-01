/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
s32 sh2shd_get_shape_no_edb(s32 n) {
    switch (n) {
    case 15: return 0;
    case 14: return 1;
    case 4: return 2;
    case 3: return 3;
    case 0: return 4;
    case 5: return 5;
    case 22: return 6;
    case 17: return 7;
    case 28: return 8;
    case 27: return 9;
    case 31: return 10;
    case 30: return 11;
    case 6: return 12;
    case 13: return 13;
    }
}
