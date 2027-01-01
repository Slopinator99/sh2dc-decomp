/* CFLAGS: -O2,p */
/* ktClampFloat (src/Chacter_Draw/light_n.c, beta debug symbols, align) */
#include "types.h"

f32 func_00128150(f32 x, f32 l, f32 h) {
    return (x < l) ? l : ((x > h) ? h : x);
}
