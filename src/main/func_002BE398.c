/* CC: ee-gcc -O2 -G0 --orig-nops --orig-fdiv -Wa,-mips4 */
/* sceVu0ViewScreenMatrix (libvu0): named after the public Sony SDK function that does the same */
#include "types.h"
#include "vector_types.h"
#include "newlib/fdlibm_types.h"

#define GET_HIGH_WORD(i,d) do { ieee_double_shape_type gh_u; gh_u.value = (d); (i) = gh_u.parts.msw; } while (0)
#define SET_HIGH_WORD(d,v) do { ieee_double_shape_type sh_u; sh_u.value = (d); sh_u.parts.msw = (v); (d) = sh_u.value; } while (0)
#define GET_FLOAT_WORD(i,d) do { ieee_float_shape_type gf_u; gf_u.value = (d); (i) = gf_u.word; } while (0)
#define SET_FLOAT_WORD(d,i) do { ieee_float_shape_type sf_u; sf_u.word = (i); (d) = sf_u.value; } while (0)
#define FLT_UWORD_IS_FINITE(x) ((x)<0x7f800000L)
#define FLT_UWORD_IS_NAN(x) ((x)>0x7f800000L)
#define FLT_UWORD_IS_INFINITE(x) ((x)==0x7f800000L)
#define FLT_UWORD_IS_ZERO(x) ((x)==0)
#define FLT_UWORD_IS_SUBNORMAL(x) ((x)<0x00800000L)
f32 __ieee754_sqrtf(f32);  /* __ieee754_sqrtf */
s32 __ieee754_rem_pio2f(f32, f32 *);  /* __ieee754_rem_pio2f */
f32 __kernel_cosf(f32, f32);  /* __kernel_cosf */
s32 __kernel_rem_pio2f(f32 *, f32 *, s32, s32, s32, const s32 *);  /* __kernel_rem_pio2f */
f32 __kernel_sinf(f32, f32, s32);  /* __kernel_sinf */
f32 atanf(f32);  /* atanf */
f32 fabsf(f32);  /* fabsf */
f32 floorf(f32);  /* floorf */
f32 scalbnf(f32, s32);  /* scalbnf */
#define FDIV(a,b) ((a)/(b))
void sceVu0UnitMatrix(FloatArray44); void sceVu0MulMatrix(FloatArray44, FloatArray44, FloatArray44);
void sceVu0ViewScreenMatrix(FloatArray44 m, float scrz, float ax, float ay, float cx, float cy, float zmin, float zmax, float nearz, float farz) { FloatArray44 mt; float az, cz; cz = FDIV(-zmax * nearz + zmin * farz, -nearz + farz); az = FDIV(farz * nearz * (-zmin + zmax), -nearz + farz); sceVu0UnitMatrix(m); m[0][0] = scrz; m[1][1] = scrz; m[2][2] = 0.0f; m[3][3] = 0.0f; m[3][2] = 1.0f; m[2][3] = 1.0f; sceVu0UnitMatrix(mt); mt[0][0] = ax; mt[1][1] = ay; mt[2][2] = az; mt[3][0] = cx; mt[3][1] = cy; mt[3][2] = cz; sceVu0MulMatrix(m, mt, m); }
