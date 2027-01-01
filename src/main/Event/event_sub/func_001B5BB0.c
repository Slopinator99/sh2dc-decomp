/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

s32 ItemUseSeTiming(s32 arg0, s32 arg1) {
    switch (arg0) {
    case V2001(0x3B, 0x38):
    case V2001(0x3C, 0x39):
    case V2001(0x3D, 0x3A):
        if (arg1 != 0) {
            goto one;
        }
        return 0;
    default:
        if (arg1 == 0) {
            goto one;
        }
        return 0;
    }
one:
    return 1;
}
