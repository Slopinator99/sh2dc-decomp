/* CFLAGS: -O2,p */
/* DATA: 0x2D1DD0 */
#include "types.h"
#include "version.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x264]; f32 f264; } Sb; extern u8 D_003FFCAC, D_003FF7F1, D_003FF7F0; extern s8 D_003FFCB6; extern f32 D_003FFC24; void close_to_angle_target(f32 *, f32, f32, f32, f32);
#define MORE , 0.0f, 0.200000003f, -1.0f, 0.0f, 0.400000006f, -0.699999988f
void PlayerCheckBodyAngle(Sb *s) {
    s32 wep;
    s32 hold = 0;
    s32 move;
    f32 tb[V2001(5, 4)][2][3] = { 0.0f, 0.400000006f, -0.600000024f, 0.0f, 0.800000012f, -0.200000003f, 0.0f, 0.400000006f, -0.600000024f, 0.0f, 0.600000024f, -0.400000006f, 0.0f, 0.300000012f, -1.0f, 0.0f, 1.0f, -0.300000012f, 0.0f, 0.699999988f, -0.699999988f, 0.0f, 0.699999988f, -0.699999988f V2001(MORE, ) };
    switch (D_003FFCAC) {
    case 5:
        wep = 0;
        break;
    case 6:
        wep = 1;
        break;
    case 7:
        wep = 2;
        break;
    case 4:
        wep = 3;
        break;
#ifndef VERSION_2001
    case 10:
        wep = 4;
        break;
#endif
    }
    switch (D_003FF7F1) {
    case 11:
    case 16:
        move = 1;
        break;
    case 10:
    case 15:
        move = 2;
        break;
    default:
        move = 0;
        break;
    }
    switch (D_003FFCB6) {
    case 0:
        hold = 0;
        break;
    case 1:
        hold = 1;
        break;
    default:
        move = 0;
        break;
    }
    switch (D_003FFCAC) {
    case 4:
    case 6:
    case 5:
    case 7:
#ifndef VERSION_2001
    case 10:
#endif
        D_003FFC24 = tb[wep][hold][move];
        break;
    case 2:
        if (D_003FF7F0 >= 26 && D_003FF7F0 <= 28) {
            D_003FFC24 = -0.1f;
        } else {
            D_003FFC24 = 0.0f;
        }
        break;
    default:
        D_003FFC24 = 0.0f;
        break;
    }
    if (!(D_003FFC24 < 0.0f)) {
        close_to_angle_target(&s->f264, D_003FFC24, -1.0f, D_003FFC24, 10.0f);
    } else {
        close_to_angle_target(&s->f264, D_003FFC24, D_003FFC24, 1.0f, 10.0f);
    }
}
