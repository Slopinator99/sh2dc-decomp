/* CC: ee-gcc -O2 -G0 */
/* sqrt (libm): named after the public library source */
#include "types.h"

typedef u32 Q __attribute__((mode(TI)));
typedef struct { s32 type; char *name; f64 a1, a2, r; s32 err; } Ex;
extern const s32 D_003CB310; extern const f64 D_003CB3E0, D_003CB3B0, D_003CB388;
s32 *__errno(void); s32 matherr(Ex *); s32 isnanf(f32); f32 fabsf(f32);
f64 __ieee754_sqrt(f64); s32 isnan(f64);
f64 func_002A4470(f64 x) { f64 z; Ex e; z = __ieee754_sqrt(x); if (D_003CB310 == -1 || isnan(x)) return z; if (x < 0.0) { e.type = 1; e.name = "sqrt"; e.err = 0; e.a1 = e.a2 = x; if (D_003CB310 == 0) e.r = 0.0; else e.r = D_003CB388; if (D_003CB310 == 2) *__errno() = 33; else if (!matherr(&e)) *__errno() = 33; if (e.err != 0) *__errno() = e.err; return e.r; } else return z; }
