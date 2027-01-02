/* CFLAGS: -O2,p */
/* evCheckItemRoute: a name of ours, the original name is not known */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
extern u8 D_01236254; extern u32 D_011377CC, D_011377BC;
s32 evCheckItemRoute(s32 a, s32 b, s32 c) {
    switch (D_01236254) {
    case 1:
        if (a == 2 || a == 3 || a == 6) {
            return 0;
        }
        break;
    case 2:
        if (a == 1 || a == 3 || a == 5) {
            return 0;
        }
        break;
    case 3:
        if (a == 1 || a == 2 || a == 4) {
            return 0;
        }
        break;
    }
    switch (b) {
    case 1:
        if (!((D_011377CC >> 27) & 1)) {
            return 0;
        }
        break;
    case 2:
        if (c) {
            if (!((D_011377BC >> 12) & 1)) {
                return 0;
            }
        }
        break;
    case 3:
        if (c) {
            if (!((D_011377CC >> 16) & 1)) {
                return 0;
            }
        } else {
            if (!((D_011377CC >> 8) & 1)) {
                return 0;
            }
        }
        break;
    }
    return 1;
}
