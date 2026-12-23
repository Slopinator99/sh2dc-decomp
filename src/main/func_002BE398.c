/* CC: ee-gcc -O2 -G0 --orig-nops --orig-fdiv -Wa,-mips4 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef union { f64 value; struct { u32 lsw; u32 msw; } parts; } ieee_double_shape_type;
typedef union { f32 value; u32 word; } ieee_float_shape_type;
#define GET_HIGH_WORD(i,d) do { ieee_double_shape_type gh_u; gh_u.value = (d); (i) = gh_u.parts.msw; } while (0)
#define SET_HIGH_WORD(d,v) do { ieee_double_shape_type sh_u; sh_u.value = (d); sh_u.parts.msw = (v); (d) = sh_u.value; } while (0)
#define GET_FLOAT_WORD(i,d) do { ieee_float_shape_type gf_u; gf_u.value = (d); (i) = gf_u.word; } while (0)
#define SET_FLOAT_WORD(d,i) do { ieee_float_shape_type sf_u; sf_u.word = (i); (d) = sf_u.value; } while (0)
typedef s32 __int32_t; typedef u32 __uint32_t;
#define FLT_UWORD_IS_FINITE(x) ((x)<0x7f800000L)
#define FLT_UWORD_IS_NAN(x) ((x)>0x7f800000L)
#define FLT_UWORD_IS_INFINITE(x) ((x)==0x7f800000L)
#define FLT_UWORD_IS_ZERO(x) ((x)==0)
#define FLT_UWORD_IS_SUBNORMAL(x) ((x)<0x00800000L)
f32 func_002A1A78(f32);  /* __ieee754_sqrtf */
s32 func_002A1698(f32, f32 *);  /* __ieee754_rem_pio2f */
f32 func_002A2B40(f32, f32);  /* __kernel_cosf */
s32 func_002A2C98(f32 *, f32 *, s32, s32, s32, const s32 *);  /* __kernel_rem_pio2f */
f32 func_002A35E8(f32, f32, s32);  /* __kernel_sinf */
f32 func_002A3EE8(f32);  /* atanf */
f32 func_002A4278(f32);  /* fabsf */
f32 func_002A4298(f32);  /* floorf */
f32 func_0029AD40(f32, s32);  /* scalbnf */
#define __ieee754_sqrtf func_002A1A78
#define __ieee754_rem_pio2f func_002A1698
#define __kernel_cosf func_002A2B40
#define __kernel_rem_pio2f func_002A2C98
#define __kernel_sinf func_002A35E8
#define atanf func_002A3EE8
#define fabsf func_002A4278
#define floorf func_002A4298
#define scalbnf func_0029AD40
#define FDIV(a,b) ((a)/(b))
typedef float FM[4][4]; void func_002BDEB0(FM); void func_002BDBB8(FM, FM, FM);
void func_002BE398(FM m, float scrz, float ax, float ay, float cx, float cy, float zmin, float zmax, float nearz, float farz) { FM mt; float az, cz; cz = FDIV(-zmax * nearz + zmin * farz, -nearz + farz); az = FDIV(farz * nearz * (-zmin + zmax), -nearz + farz); func_002BDEB0(m); m[0][0] = scrz; m[1][1] = scrz; m[2][2] = 0.0f; m[3][3] = 0.0f; m[3][2] = 1.0f; m[2][3] = 1.0f; func_002BDEB0(mt); mt[0][0] = ax; mt[1][1] = ay; mt[2][2] = az; mt[3][0] = cx; mt[3][1] = cy; mt[3][2] = cz; func_002BDBB8(m, mt, m); }
