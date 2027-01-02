/* CFLAGS: -O2,p */
/* Water01_SpecularRGBA_Calculator: the original name is static and used in several files, so the file stands in front of it */
/* SpecularRGBA_Calculator (src/Effect2/hh_class_water_01.c, beta debug symbols, exact) */
#include "sh_vu_inline2.h"
void Water01_SpecularRGBA_Calculator(int *out, float *base, float *spec, float ratio) {
    vuSpecularAdd(out, base, spec, ratio);
}
