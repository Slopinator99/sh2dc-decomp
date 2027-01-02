/* CC: ee-gcc -O2 -G0 --orig-nops -Wa,-mips4 */
/* acosf (libm): named after the public library source */
#include "types.h"

typedef u32 Q __attribute__((mode(TI)));
typedef struct { s32 type; char *name; f64 a1, a2, r; s32 err; } Ex;
extern const s32 D_003CB310; extern const f64 D_003CB3E0, D_003CB3B0, D_003CB388;
s32 *__errno(void); s32 matherr(Ex *); s32 isnanf(f32); f32 func_002A4278(f32);
f32 __ieee754_acosf(f32);
f32 func_002A4580(f32 x) { f32 z; Ex e; z = __ieee754_acosf(x); if (D_003CB310 == -1 || isnanf(x)) return z; if (func_002A4278(x) > 1.0f) { e.type = 1; e.name = "acosf"; e.err = 0; e.a1 = e.a2 = (f64)x; e.r = 0.0; if (D_003CB310 == 2) *__errno() = 33; else if (!matherr(&e)) *__errno() = 33; if (e.err != 0) *__errno() = e.err; return (f32)e.r; } else return z; }
