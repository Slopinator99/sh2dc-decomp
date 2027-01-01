/* CFLAGS: -O2,p */
/* HH_ClassWrapper_SpecularRGBA_Add_BaseRGBA (src/Effect2/hh_class_wrapper.c, beta debug symbols, exact) */
#include "sh_vu_inline2.h"
void HH_ClassWrapper_SpecularRGBA_Add_BaseRGBA(int *out, float *base, float *spec, float ratio) {
    vuSpecularAdd(out, base, spec, ratio);
}
