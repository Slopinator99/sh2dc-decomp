/* HH_Effect_Object_Texture_DesignateEntryLevel_Initialize (src/Effect2/hh_effect_object_texture.c, beta debug symbols, exact) */
#include "types.h"

s32 func_0025C3B0();
s32 func_0025C6E0();
s32 func_0025C880();
s32 func_00288790();
s32 func_00288850();

s32 func_0025CD00(s32 arg0) {
    s32 var_s0;

    var_s0 = 0;
    if (func_00288790(2) != 0) {
        func_0025C880(arg0);
        func_0025C3B0(arg0);
        func_0025C6E0(arg0);
        var_s0 = 1;
    } else if (func_00288850() != 0) {
        func_0025C3B0(2);
        func_0025C6E0(2);
        func_0025C3B0(3);
        func_0025C6E0(3);
    }
    return var_s0;
}
