/* CFLAGS: -O2,p */
/* Water04_SpecularRGBA_Calculator: the original name is static and used in several files, so the file stands in front of it */
/* SpecularRGBA_Calculator (src/Effect2/hh_class_water_04.c, beta debug symbols, exact) */
#include "sh_vu_inline2.h"
void Water04_SpecularRGBA_Calculator(int *out, float *base, float *spec, float ratio) {
    vuSpecularAdd(out, base, spec, ratio);
}
