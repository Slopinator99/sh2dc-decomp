/* CC: ee-gcc -O2 -G0 --orig-nops -Wa,-mips4 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef u32 Q __attribute__((mode(TI)));
typedef struct { s32 type; char *name; f64 a1, a2, r; s32 err; } Ex;
extern const s32 D_003CB310; extern char D_003CB390[], D_003CB398[], D_003CB3D8[], D_003CB3A0[], D_003CB3A8[], D_003CB380[]; extern const f64 D_003CB3E0, D_003CB3B0, D_003CB388;
s32 *func_002965C0(void); s32 func_002A3BC8(Ex *); s32 func_0029AD18(f32); f32 func_002A4278(f32);
f32 func_002A0BB8(f32, f32);
f32 func_002A48A8(f32 x, f32 y) { f32 z; Ex e; z = func_002A0BB8(x, y); if (D_003CB310 == -1 || func_0029AD18(y) || func_0029AD18(x)) return z; if (y == 0.0f) { e.type = 1; e.name = D_003CB3A8; e.err = 0; e.a1 = (f64)x; e.a2 = (f64)y; if (D_003CB310 == 0) e.r = (f64)x; else e.r = D_003CB3B0; if (D_003CB310 == 2) *func_002965C0() = 33; else if (!func_002A3BC8(&e)) *func_002965C0() = 33; if (e.err != 0) *func_002965C0() = e.err; return (f32)e.r; } else return z; }
