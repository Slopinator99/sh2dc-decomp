#include "types.h"
#include "version.h"

s32 func_001D10A0(s32 a0, u64 a1);
s32 func_00206950();
typedef struct {
    s8 pad0[V2001(0x2B504, 0x1FB64)];
    s16 x2B504;
} McWork;
extern McWork *D_011F3300;

s32 func_00233010(void) {
    s16 t;

    t = func_00206950();
    if ((D_011F3300->x2B504 -= t) <= 0 || func_001D10A0(0, 0x3000000FF00F00ULL) != 0) {
        return 1;
    }
    return 0;
}
