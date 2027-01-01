/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 enReduceHP();
s32 enCheckSpray();
s32 func_00145DC0();

s32 func_001614A0(void *arg0) {
    s32 temp_v0;

    if (enCheckSpray() != 0) {
        enReduceHP(arg0);
        temp_v0 = func_00145DC0();
        switch (temp_v0) {
        case 1:
        case -1:
            M2C_FIELD(arg0, s8 *, 2) = 6;
            M2C_FIELD(arg0, s8 *, 3) = 0;
            return 1;
        case 2:
            M2C_FIELD(arg0, s8 *, 8) = 1;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0x164) = 0;
            M2C_FIELD(arg0, s8 *, 2) = 5;
            M2C_FIELD(arg0, s8 *, 3) = 0;
            return 1;
        }
    } else {
        M2C_FIELD(arg0, s8 *, 2) = 5;
        M2C_FIELD(arg0, s8 *, 3) = 0;
        return 1;
    }
    return 0;
}
