/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"

s32 sh2shd_get_shape_no_p_mar(s32 n) {
    switch (n) {
    case 22: return 0;
    case 20: return 1;
    V2001S(case 8: case 15:, case 8: case 15:, case 8:) return 2;
    V2001S(case 7: case 10:, case 7: case 10:, case 7:) return 3;
    case 5: return 4;
    case 3: return 5;
    case 1: return 6;
    case 0: return 7;
    case 4: return 8;
    case 23: return 9;
    case 21: return 10;
    case 29: return 11;
    V2001S(case 28: case 31:, case 28: case 31:, case 28:) return 12;
    case 32: return 13;
    case 30: return 14;
    case 6: return 15;
    case 9: return 16;
    }
}
