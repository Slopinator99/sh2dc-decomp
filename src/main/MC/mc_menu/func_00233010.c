#include "types.h"
#include "version.h"

s32 shPadGetPress(s32 a0, u64 a1);
s32 shGetDF();
typedef struct {
    s8 pad0[V2001(0x2B504, 0x1FB64)];
    s16 x2B504;
} McWork;
extern McWork *D_011F3300;

s32 mcCheckTimer(void) {
    s16 t;

    t = shGetDF();
    if ((D_011F3300->x2B504 -= t) <= 0 || shPadGetPress(0, 0x3000000FF00F00ULL) != 0) {
        return 1;
    }
    return 0;
}
