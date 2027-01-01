/* HH_Effect_Object_MemoryBlock_Allocate (src/Effect2/hh_effect_object_def.c, beta debug symbols, exact) */
#include "types.h"
#include "version.h"

s32 func_0025BDC0();
s32 func_0025BE70();
extern s32 D_0039CDE0;
extern s32 D_011F6950;

s32 func_0025C040(void) {
    s32 var_s0;

    var_s0 = 0;
    if (func_0025BDC0(&D_011F6950, &D_0039CDE0, V2001(0x39, 0x38)) != 0) {
        func_0025BE70();
        var_s0 = 1;
    }
    return var_s0;
}
