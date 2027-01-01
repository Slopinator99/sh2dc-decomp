/* HH_Effect_Object_MemoryBlock_Allocate (src/Effect2/hh_effect_object_def.c, beta debug symbols, exact) */
#include "types.h"
#include "version.h"

s32 MemoryPool_Controller();
s32 Effect_Object_Initialize();
extern s32 D_0039CDE0;
extern s32 D_011F6950;

s32 HH_Effect_Object_MemoryBlock_Allocate(void) {
    s32 var_s0;

    var_s0 = 0;
    if (MemoryPool_Controller(&D_011F6950, &D_0039CDE0, V2001(0x39, 0x38)) != 0) {
        Effect_Object_Initialize();
        var_s0 = 1;
    }
    return var_s0;
}
