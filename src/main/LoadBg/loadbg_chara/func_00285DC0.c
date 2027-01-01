/* LoadBgCharaIsLoad (src/LoadBg/loadbg_chara.c, beta debug symbols, align) */
#include "types.h"

s32 func_00265CB0();
s32 func_00265D20();
s32 func_00265FC0();
s32 func_00266080();
extern s32 D_003A8240;
extern s32 D_003A82A0;

s32 func_00285DC0(void) {
    s32 var_v0;

    func_00265CB0(D_003A82A0);
    func_00265D20(D_003A82A0, &D_003A8240);
    func_00265FC0(D_003A82A0);
    var_v0 = !func_00266080(D_003A82A0, 0);
    if (var_v0 == 0) {
        var_v0 = !D_003A82A0;
    }
    return var_v0;
}
