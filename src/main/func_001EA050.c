/* CFLAGS: -O3,p */
#include "types.h"

s32 func_002A9040();
s32 func_002A9090(s32, void *);

void func_001EA050(s32 arg0) {
    struct { s32 f30; s32 f34; u8 padZ0[0x10]; } sp30_s;
    s32 n;

    if (func_002A9090(arg0, &sp30_s.f30) != -1) {
        n = sp30_s.f34 - sp30_s.f30;
        if (n > 0) {
            do {
                if (func_002A9040(arg0) == -1) {
                    break;
                }
            } while (--n > 0);
        }
    }
}
