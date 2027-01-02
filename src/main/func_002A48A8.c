/* CC: ee-gcc -O2 -G0 --orig-nops -Wa,-mips4 */
/* fmodf (libm): named after the public library source */
#include "types.h"

typedef u32 Q __attribute__((mode(TI)));
typedef struct { s32 type; char *name; f64 a1, a2, r; s32 err; } Ex;
extern const s32 D_003CB310; extern const f64 D_003CB3E0, D_003CB3B0, D_003CB388;
s32 *__errno(void); s32 matherr(Ex *); s32 isnanf(f32); f32 fabsf(f32);
f32 __ieee754_fmodf(f32, f32);
f32 func_002A48A8(f32 x, f32 y) { f32 z; Ex e; z = __ieee754_fmodf(x, y); if (D_003CB310 == -1 || isnanf(y) || isnanf(x)) return z; if (y == 0.0f) { e.type = 1; e.name = "fmodf"; e.err = 0; e.a1 = (f64)x; e.a2 = (f64)y; if (D_003CB310 == 0) e.r = (f64)x; else e.r = D_003CB3B0; if (D_003CB310 == 2) *__errno() = 33; else if (!matherr(&e)) *__errno() = 33; if (e.err != 0) *__errno() = e.err; return (f32)e.r; } else return z; }
