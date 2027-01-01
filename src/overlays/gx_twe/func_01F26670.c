#include "types.h"
#include "version.h"

typedef struct { __int128 v; } Q16;
void func_1B5980(s32, s32, s32, s32, Q16 *, s32);
extern Q16 D_01F2C5D0;

void func_01F26670(void) {
    Q16 q;

    q = D_01F2C5D0;
    func_1B5980(V2001(0x1A, 0x17), 0x13, 0x4076, 0, &q, 0x1);
}
