/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
s8 *func_0011ED60(u16, s16);
s32 func_00279C70(void);
void func_00121BB0(s8 *, s16);
void func_0011FDD0(s8 *dp) {
    s8 *p;

    p = func_0011ED60(M2C_FIELD(dp, s16 *, 0x10) - 0x20, -1);
    M2C_FIELD(dp, s32 *, 0x280) = M2C_FIELD(p, s32 *, 0x280);
    M2C_FIELD(dp, s32 *, 0x310) = M2C_FIELD(p, s32 *, 0x310);
    switch (M2C_FIELD(dp, s16 *, 0x10)) {
    case 0x121:
    case 0x120:

#ifndef VERSION_2001
    case 0x12E:
#endif
        if ((p = func_0011ED60((u8)func_00279C70() + 0x820, -1)) != NULL) {
            func_00121BB0(p, M2C_FIELD(dp, s16 *, 0x10));
        }
        break;
    }
    switch (M2C_FIELD(dp, s16 *, 0x10)) {
    case 0x121:
    case 0x120:
    case 0x123:
    case 0x122:
        break;
    }
}
