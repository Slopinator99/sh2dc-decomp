/* CFLAGS: -O3,p */
/* shSemaWakeAllMainI: a name of ours, the original name is not known */
#include "types.h"

s32 iSignalSema();
s32 iReferSemaStatus(s32, void *);

s32 shSemaWakeAllMainI(s32 arg0) {
    struct { s32 f30; u8 p34[8]; s32 f3C; u8 padZ0[0x10]; } sp30_s;
    s32 n;

    if (iReferSemaStatus(arg0, &sp30_s.f30) != -1) {
        n = sp30_s.f3C;
        if (n > 0) {
            do {
                if (iSignalSema(arg0) == -1) {
                    break;
                }
            } while (--n > 0);
        }
    }
    return arg0;
}
