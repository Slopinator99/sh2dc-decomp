/* CFLAGS: -O2,p */
#include "types.h"

s32 func_002823B0();
s32 func_00283490();
s32 func_002834A0();
s32 func_00283680();
s32 func_00283B60();
extern s32 D_01223360;
extern s32 D_01223370;

void func_002835F0(s32 arg0) {
    func_002823B0();
    func_00283B60(&D_01223360);
    func_00283680(arg0);
    while (D_01223370 != 0) {
        if (func_00283490(arg0) == 1) {
            break;
        }
    }
    func_002834A0(arg0, 3);
}
