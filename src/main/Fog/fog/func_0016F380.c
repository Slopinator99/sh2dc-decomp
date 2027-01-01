/* CFLAGS: -O1,p */
#include "types.h"

s32 func_0016F3D0();
s32 func_00175C40();
extern char D_005B4C10[];
extern long long D_005BA370;
extern s16 D_005BA3F0;

void func_0016F380(void) {
    *(__int128 *)&D_005BA370 = 0;
    func_0016F3D0(D_005BA3F0);
    func_00175C40(D_005B4C10, 0x3F800000, 0x200);
}
