/* CC: ee-gcc -O2 -G0 */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_002A93C0(s32);
s32 func_002A93E0(s32 *, s32);
extern s32 D_01F24100;

s32 func_002BD6E0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_s1;

    M2C_FIELD(&D_01F24100, s32 *, 0) = arg0;
    M2C_FIELD(&D_01F24100, s32 *, 4) = arg1;
    M2C_FIELD(&D_01F24100, s32 *, 8) = arg2;
    M2C_FIELD(&D_01F24100, s32 *, 0xC) = 0;
    temp_s1 = func_002A93E0(&D_01F24100, 1);
    if (arg3 == 1) {
        do {

        } while (func_002A93C0(temp_s1) >= 0);
    }
    return (temp_s1 != 0) ? 0 : -1;
}
