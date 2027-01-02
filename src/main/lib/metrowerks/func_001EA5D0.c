/* CFLAGS: -O3,p */
/* */
#include "types.h"
f32 _f_ulltof(u64 x) { if ((s64)x > 0) return (f32)(s64)x; else { f32 r = (f32)(s64)((x >> 1) | (x & 1)); return r + r; } }
