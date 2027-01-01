/* sh2gde_Get_InnerVectorJmsCam (src/GFW/sh2_get_drawenv.c, beta debug symbols, exact) */
#include "types.h"

extern f32 D_0064DD60[4];
extern f32 D_0064DD70[4];

f32 sh2gde_Get_InnerVectorJmsCam(void) {
    register f32 *a;
    register f32 *b;
    register f32 r;

    a = D_0064DD60;
    b = D_0064DD70;
    asm {
        lwc1 r, 0(a)
        lwc1 f8, 0(b)
        lwc1 f9, 4(a)
        lwc1 f10, 4(b)
        mula.s r, f8
        lwc1 r, 8(a)
        lwc1 f8, 8(b)
        madda.s f9, f10
        madd.s r, r, f8
    }
    return r;
}
