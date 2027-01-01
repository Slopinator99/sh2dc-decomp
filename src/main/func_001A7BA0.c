/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"

int func_001A7B20();
int func_001AEFD0(double x, double lo, double hi);
int DramaDemoNumber();
s32 func_002C1DF0(f32);
extern int D_01137720;
extern float D_01144FB0;

s32 func_001A7BA0(void) {
    s32 temp_v0;

    if (DramaDemoNumber() != 0) {
        temp_v0 = DramaDemoNumber();
        switch (temp_v0) {
        case 0x44:
            if (!(D_01144FB0 <= 1650.0f) && (D_01144FB0 <= 1773.5f)) {
                return 0;
            }
            if (!(D_01144FB0 <= 3006.0f) && (D_01144FB0 <= 3698.5f)) {
                return 0;
            }
            return 1;
        case 0x5F:
            if ((!(D_01144FB0 < 2686.0f) && (D_01144FB0 <= 2898.0f)) || (!(D_01144FB0 < 3040.0f) && (D_01144FB0 <= 3295.0f))) {
                return 0;
            }
            return 1;
        case 0x59:
            if (!(D_01144FB0 < 1085.0f) && (D_01144FB0 <= 1596.0f)) {
                return 0;
            }
            return 1;
        case 0x4E:
            if ((D_01137720 == 0x18) && (D_01144FB0 < 781.0f)) {
                return 0;
            }
            return 1;
#ifndef VERSION_2001
        case 0x68:
            return !func_001AEFD0(D_01144FB0, 6000.0, 7091.0);
#endif
        default:
            return func_001A7B20();
        }
    } else {
        return func_001A7B20();
    }
}
