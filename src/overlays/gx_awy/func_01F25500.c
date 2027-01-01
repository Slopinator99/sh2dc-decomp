/* CFLAGS: -O1,p */
#include "types.h"

#pragma usefloatacc off
f32 func_01F25500(f32 a, f32 b, f32 c, f32 d, f32 e) {
    return b + (a - b) * (e - d) / (c - d);
}
