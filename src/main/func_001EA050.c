/* CFLAGS: -O3,p */
/* shSemaWakeAllMain: a name of ours, the original name is not known */
#include "types.h"

s32 SignalSema();
s32 ReferSemaStatus(s32, void *);

void shSemaWakeAllMain(s32 arg0) {
    struct { s32 f30; s32 f34; u8 padZ0[0x10]; } sp30_s;
    s32 n;

    if (ReferSemaStatus(arg0, &sp30_s.f30) != -1) {
        n = sp30_s.f34 - sp30_s.f30;
        if (n > 0) {
            do {
                if (SignalSema(arg0) == -1) {
                    break;
                }
            } while (--n > 0);
        }
    }
}
