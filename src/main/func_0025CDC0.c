#include "types.h"

s32 func_0025C3B0();
s32 func_0025C880();
s32 func_00288790();
s32 func_00288850();

s32 func_0025CDC0(s32 arg0) {
    s32 var_s0;

    var_s0 = 0;
    if (func_00288790(2) != 0) {
        func_0025C880(arg0);
        func_0025C3B0(arg0);
        var_s0 = 1;
    } else if (func_00288850() != 0) {
        func_0025C3B0(2);
        func_0025C3B0(3);
    }
    return var_s0;
}
