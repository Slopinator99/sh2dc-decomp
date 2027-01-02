/* CC: ee-gcc -O2 -G0 --orig-nops --orig-fdiv -Wa,-mips4 */
/* powf (libm): named after the public library source */
/* RODATA: 0x3CB3B8 */
#include "types.h"

/* */
struct Exc { s32 type; char *name; double arg1, arg2, retval; s32 err; };
extern const s32 D_003CB310; extern const double D_003CA308[];
float __ieee754_powf(float, float); s32 isnanf(float); s32 finitef(float); s32 matherr(struct Exc *); s32 *__errno(void); double rint(double);
float func_002A49E8(float x, float y) { float z; struct Exc exc; z = __ieee754_powf(x, y);
if (D_003CB310 == -1 || isnanf(y)) return z;
if (isnanf(x)) { if (y == 0.0f) { exc.type = 1; exc.name = "powf"; exc.err = 0; exc.arg1 = (double)x; exc.arg2 = (double)y; exc.retval = x; if (D_003CB310 == -1 || D_003CB310 == 2) exc.retval = 1.0; else if (!matherr(&exc)) { *__errno() = 0x21; } if (exc.err != 0) *__errno() = exc.err; return exc.retval; } else return z; }
if (x == 0.0f) { if (y == 0.0f) { exc.type = 1; exc.name = "powf"; exc.err = 0; exc.arg1 = (double)x; exc.arg2 = (double)y; exc.retval = 0.0; if (D_003CB310 != 0) exc.retval = 1.0; else if (!matherr(&exc)) { *__errno() = 0x21; } if (exc.err != 0) *__errno() = exc.err; return exc.retval; }
if (finitef(y) && y < 0.0f) { exc.type = 1; exc.name = "powf"; exc.err = 0; exc.arg1 = (double)x; exc.arg2 = (double)y; if (D_003CB310 == 0) exc.retval = 0.0; else exc.retval = -D_003CA308[0]; if (D_003CB310 == 2) *__errno() = 0x21; else if (!matherr(&exc)) { *__errno() = 0x21; } if (exc.err != 0) *__errno() = exc.err; return exc.retval; } return z; }
if (!finitef(z)) { if (finitef(x) && finitef(y)) { if (isnanf(z)) { exc.type = 1; exc.name = "powf"; exc.err = 0; exc.arg1 = (double)x; exc.arg2 = (double)y; if (D_003CB310 == 0) exc.retval = 0.0; else exc.retval = 0.0 / 0.0; if (D_003CB310 == 2) *__errno() = 0x21; else if (!matherr(&exc)) { *__errno() = 0x21; } if (exc.err != 0) *__errno() = exc.err; return exc.retval; } else { exc.type = 3; exc.name = "powf"; exc.err = 0; exc.arg1 = (double)x; exc.arg2 = (double)y; if (D_003CB310 == 0) { exc.retval = 3.40282346638528860e+38; y *= 0.5; if (x < 0.0 && rint(y) != y) exc.retval = -3.40282346638528860e+38; } else { exc.retval = D_003CA308[0]; y *= 0.5; if (x < 0.0 && rint(y) != y) exc.retval = -D_003CA308[0]; } if (D_003CB310 == 2) *__errno() = 0x22; else if (!matherr(&exc)) { *__errno() = 0x22; } if (exc.err != 0) *__errno() = exc.err; return exc.retval; } } }
if (z == 0.0f && finitef(x) && finitef(y)) { exc.type = 4; exc.name = "powf"; exc.err = 0; exc.arg1 = (double)x; exc.arg2 = (double)y; exc.retval = 0.0; if (D_003CB310 == 2) *__errno() = 0x22; else if (!matherr(&exc)) { *__errno() = 0x22; } if (exc.err != 0) *__errno() = exc.err; return exc.retval; }
return z; }
