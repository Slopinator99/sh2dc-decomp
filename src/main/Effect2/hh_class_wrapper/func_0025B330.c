/* HH_ClassWrapper_FogParameter_A_Get (src/Effect2/hh_class_wrapper.c, beta debug symbols, exact) */
#include "types.h"

#pragma usefloatacc on
extern f32 D_002D6E10;
extern f32 D_002D6E14;
extern f32 D_002D6E18;
extern f32 D_002D6E1C;

f32 HH_ClassWrapper_FogParameter_A_Get(void) {
    return (D_002D6E10 * D_002D6E18 - D_002D6E14 * D_002D6E1C) / (D_002D6E10 - D_002D6E14);
}
