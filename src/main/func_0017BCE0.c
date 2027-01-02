/* CFLAGS: -O2,p */
/* drawSetBrightness: a name of ours, the original name is not known */
#include "types.h"

extern u8 D_002D6EA2;
extern u8 D_002D6EA5;
extern u8 D_002D6EB0;
extern u8 D_002D6EB1;
extern u8 D_002D6EB2;

void drawSetBrightness(u32 arg0) {
    s32 temp_v1;
    s32 var_a0;
    s32 temp_a0;

    switch (arg0) {
    case 0:
        D_002D6EB2 = 0x4B;
        D_002D6EB1 = 0x4B;
        D_002D6EB0 = 0x4B;
        
    case 1:
        D_002D6EB2 = 0x5A;
        D_002D6EB1 = 0x5A;
        D_002D6EB0 = 0x5A;
        break;
    case 2:
        D_002D6EB2 = 0x6E;
        D_002D6EB1 = 0x6E;
        D_002D6EB0 = 0x6E;
        break;
    case 4:
        D_002D6EB2 = 0x8C;
        D_002D6EB1 = 0x8C;
        D_002D6EB0 = 0x8C;
        break;
    case 5:
        D_002D6EB2 = 0x9B;
        D_002D6EB1 = 0x9B;
        D_002D6EB0 = 0x9B;
        break;
    case 6:
        D_002D6EB2 = 0xB4;
        D_002D6EB1 = 0xB4;
        D_002D6EB0 = 0xB4;
        break;
    case 7:
        D_002D6EB2 = 0xDC;
        D_002D6EB1 = 0xDC;
        D_002D6EB0 = 0xDC;
        break;
    default:
        D_002D6EB2 = 0x80;
        D_002D6EB1 = 0x80;
        D_002D6EB0 = 0x80;
        break;
    }
    temp_a0 = 0x15E - D_002D6EB0;
    if (temp_a0 < 0xFF) {
        D_002D6EA5 = temp_a0;
        D_002D6EA2 = 0x60;
        return;
    }
    D_002D6EA5 = -1;
    temp_v1 = temp_a0 - 0xFF;
    var_a0 = temp_v1 >> 2;
    if (temp_v1 < 0) {
        var_a0 = (temp_v1 + 3) >> 2;
    }
    D_002D6EA2 = 0x60 - var_a0;
}
