/* CFLAGS: -O2,p */
#include "types.h"

void func_001BA7B0(u16 *, s32);
void func_00244200(s32, u16, s32);
void func_00267350(s32);

void func_00244540(s32 arg0, s32 arg1) {
    u16 sp40[8];
    u16 v;

    func_001BA7B0(sp40, arg0);
    v = sp40[0];
    func_00267350(arg1);
    func_00244200(arg0, v, arg1);
}
