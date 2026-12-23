/* CC: ee-gcc -O2 -G0 --orig-nops --orig-fdiv -Wa,-mips4 */
/* RODATA: 0x3CB3B8 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
struct Exc { s32 type; char *name; double arg1, arg2, retval; s32 err; };
extern const s32 D_003CB310; extern const double D_003CA308[];
float func_002A0E08(float, float); s32 func_0029AD18(float); s32 func_0029ACF0(float); s32 func_002A3BC8(struct Exc *); s32 *func_002965C0(void); double func_002A3BF0(double);
float func_002A49E8(float x, float y) { float z; struct Exc exc; z = func_002A0E08(x, y);
if (D_003CB310 == -1 || func_0029AD18(y)) return z;
if (func_0029AD18(x)) { if (y == 0.0f) { exc.type = 1; exc.name = "powf"; exc.err = 0; exc.arg1 = (double)x; exc.arg2 = (double)y; exc.retval = x; if (D_003CB310 == -1 || D_003CB310 == 2) exc.retval = 1.0; else if (!func_002A3BC8(&exc)) { *func_002965C0() = 0x21; } if (exc.err != 0) *func_002965C0() = exc.err; return exc.retval; } else return z; }
if (x == 0.0f) { if (y == 0.0f) { exc.type = 1; exc.name = "powf"; exc.err = 0; exc.arg1 = (double)x; exc.arg2 = (double)y; exc.retval = 0.0; if (D_003CB310 != 0) exc.retval = 1.0; else if (!func_002A3BC8(&exc)) { *func_002965C0() = 0x21; } if (exc.err != 0) *func_002965C0() = exc.err; return exc.retval; }
if (func_0029ACF0(y) && y < 0.0f) { exc.type = 1; exc.name = "powf"; exc.err = 0; exc.arg1 = (double)x; exc.arg2 = (double)y; if (D_003CB310 == 0) exc.retval = 0.0; else exc.retval = -D_003CA308[0]; if (D_003CB310 == 2) *func_002965C0() = 0x21; else if (!func_002A3BC8(&exc)) { *func_002965C0() = 0x21; } if (exc.err != 0) *func_002965C0() = exc.err; return exc.retval; } return z; }
if (!func_0029ACF0(z)) { if (func_0029ACF0(x) && func_0029ACF0(y)) { if (func_0029AD18(z)) { exc.type = 1; exc.name = "powf"; exc.err = 0; exc.arg1 = (double)x; exc.arg2 = (double)y; if (D_003CB310 == 0) exc.retval = 0.0; else exc.retval = 0.0 / 0.0; if (D_003CB310 == 2) *func_002965C0() = 0x21; else if (!func_002A3BC8(&exc)) { *func_002965C0() = 0x21; } if (exc.err != 0) *func_002965C0() = exc.err; return exc.retval; } else { exc.type = 3; exc.name = "powf"; exc.err = 0; exc.arg1 = (double)x; exc.arg2 = (double)y; if (D_003CB310 == 0) { exc.retval = 3.40282346638528860e+38; y *= 0.5; if (x < 0.0 && func_002A3BF0(y) != y) exc.retval = -3.40282346638528860e+38; } else { exc.retval = D_003CA308[0]; y *= 0.5; if (x < 0.0 && func_002A3BF0(y) != y) exc.retval = -D_003CA308[0]; } if (D_003CB310 == 2) *func_002965C0() = 0x22; else if (!func_002A3BC8(&exc)) { *func_002965C0() = 0x22; } if (exc.err != 0) *func_002965C0() = exc.err; return exc.retval; } } }
if (z == 0.0f && func_0029ACF0(x) && func_0029ACF0(y)) { exc.type = 4; exc.name = "powf"; exc.err = 0; exc.arg1 = (double)x; exc.arg2 = (double)y; exc.retval = 0.0; if (D_003CB310 == 2) *func_002965C0() = 0x22; else if (!func_002A3BC8(&exc)) { *func_002965C0() = 0x22; } if (exc.err != 0) *func_002965C0() = exc.err; return exc.retval; }
return z; }
