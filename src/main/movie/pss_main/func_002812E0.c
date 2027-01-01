/* pssMpegFinish (src/movie/pss_main.c, beta debug symbols, exact) */
#include "types.h"

s32 func_00175EB0();
s32 func_001BE010();
s32 func_0027DE60();
s32 func_00280550();
s32 func_00281460();
s32 func_00283500();
extern s32 D_003A7E80;
extern s32 D_01223380;

void func_002812E0(s32 arg0) {
    if (D_003A7E80 != 0) {
        func_0027DE60(&D_01223380);
    }
    while (func_00283500(arg0) == 0) {
        func_00281460();
    }
    func_00175EB0();
    func_001BE010();
    func_00280550();
}
