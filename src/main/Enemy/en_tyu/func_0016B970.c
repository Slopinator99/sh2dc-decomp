/* CFLAGS: -O1,p */
#include "types.h"
#include "jp_as_eu.h"
#include "version.h"
/* enTYUCtrlAttack (src/Enemy/en_tyu.c, beta debug symbols, fill) */

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_001451B0();
s32 func_00145690();
s32 func_001456D0();
s32 func_00146C30();
s32 func_0016D390();
s32 func_0016D4A0();

V2001S(, , f32 func_001757A0(void); s32 func_0016D260();)
void func_0016B970(s8 *arg0) {
    if (func_001451B0() != 0) {
        M2C_FIELD(arg0, s8 *, 2) = 7;
        M2C_FIELD(arg0, s8 *, 3) = 0;
        return;
    }
    if (M2C_FIELD(arg0, s8 *, 3) == 0) {
        func_0016D4A0(arg0);
        func_00145690(arg0);
        M2C_FIELD(arg0, s8 *, 3) = M2C_FIELD(arg0, s8 *, 3) + 1;
    }
    func_001456D0(arg0, V2001(0x39, 0x33));
    if (func_00146C30(arg0) <= 0) {
#if defined(VERSION_2001) && !defined(VERSION_PAL)
        s32 one;
        s32 k = func_0016D260(arg0);
        if (k == 2) {
            if (func_001757A0() < 0.1f) {
                M2C_FIELD(arg0, s8 *, 3) = 0;
            } else {
                M2C_FIELD(arg0, s8 *, 2) = 3;
                M2C_FIELD(arg0, s8 *, 3) = 0;
            }
        } else if (k == (one = 1)) {
            M2C_FIELD(arg0, s8 *, 2) = one;
            M2C_FIELD(arg0, s8 *, 3) = 0;
        } else {
            M2C_FIELD(arg0, s8 *, 2) = 0;
            M2C_FIELD(arg0, s8 *, 3) = 0;
            asm { nop }
        }
#else
        M2C_FIELD(arg0, s8 *, 2) = 3;
        M2C_FIELD(arg0, s8 *, 3) = 0;
        asm { nop }
#endif
    }
    func_0016D390(arg0);
}
