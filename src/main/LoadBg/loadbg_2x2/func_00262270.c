/* loadBg2x2_CheckLoadWork (src/LoadBg/loadbg_2x2.c, beta debug symbols, align) */
#include "types.h"

#define NULL ((void *)0)
s32 func_00261F50();
s32 func_00262090();
s32 func_00262120();
s32 func_002621B0();
s32 func_00265AF0();
extern s32 *D_0120D9C0;
extern s32 D_01235700;
extern s32 D_01235C80;
extern s32 D_01235780;

void func_00262270(void) {
    s32 var_s0;
    s32 r;

    for (var_s0 = 2; var_s0 > 0; var_s0--) {
        r = func_00262090();
        if (r != 0) {
            if (D_0120D9C0 == NULL) {
                D_0120D9C0 = &D_01235700;
                func_00265AF0(&D_01235700, 0x18000, 0x50, &D_01235C80, &D_01235780, r);
                func_00261F50();
            }
            break;
        }
        D_0120D9C0 = NULL;
    }
    func_002621B0();
    func_00262120();
}
