/* vcSetFlagsByCamMvType (src/view/vc_main.c, beta debug symbols, fill) */
#include "types.h"

extern u16 D_010F6DD8;

void vcSetFlagsByCamMvType(s32 arg0, s32 arg1, f32 fparg0) {
    u32 temp_a3;

    if (fparg0 != 0.0f) {
        D_010F6DD8 &= 0xFF7F;
    } else {
        temp_a3 = arg0 & 0xFF;
        switch (temp_a3) {
        case 0:
        case 1:
        case 4:
            D_010F6DD8 |= 0x80;
            break;
        case 2:
        case 3:
        case 5:
            D_010F6DD8 &= 0xFF7F;
            break;
        }
    }
    if ((arg0 & 0xFF) == 3) {
        D_010F6DD8 |= 0x14;
    }
    if (arg1 != 0) {
        D_010F6DD8 |= 0x1C;
    }
    if (fparg0 != 0.0f) {
        D_010F6DD8 |= 0x10;
    }
}
