/* CC: ee-gcc -O2 -G0 */
/* sdCallTransfer: a name of ours, the original name is not known */
#include "types.h"

s32 sceSifDmaStat(s32);
s32 sceSifSetDma(s32 *, s32);
extern s32 D_01F24100;

s32 sdCallTransfer(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_s1;

    ((s32 *)&D_01F24100)[0] = arg0;
    ((s32 *)&D_01F24100)[1] = arg1;
    ((s32 *)&D_01F24100)[2] = arg2;
    ((s32 *)&D_01F24100)[3] = 0;
    temp_s1 = sceSifSetDma(&D_01F24100, 1);
    if (arg3 == 1) {
        do {

        } while (sceSifDmaStat(temp_s1) >= 0);
    }
    return (temp_s1 != 0) ? 0 : -1;
}
