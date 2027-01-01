/* CC: ee-gcc -O2 -G0 -Wa,-mips4 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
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

/* macros, not constants: the original has no such table in its data */
#define huge ((float)1.0e30)

/* newlib floorf (sf_floor.c, older fdlibm form) */
float func_002A4298(float x)
{
	__int32_t i0,j0;
	__uint32_t i;
	GET_FLOAT_WORD(i0,x);
	j0 = ((i0>>23)&0xff)-0x7f;
	if(j0<23) {
	    if(j0<0) { 	/* raise inexact if x != 0 */
		if(huge+x>(float)0.0) {/* return 0*sign(x) if |x|<1 */
		    if(i0>=0) {i0=0;}
		    else if((i0&0x7fffffff)!=0)
			{ i0=0xbf800000;}
		}
	    } else {
		i = (0x007fffff)>>j0;
		if((i0&i)==0) return x; /* x is integral */
		if(huge+x>(float)0.0) {	/* raise inexact flag */
		    if(i0<0) i0 += (0x00800000)>>j0;
		    i0 &= (~i);
		}
	    }
	} else {
	    if(j0==0x80) return x+x;	/* inf or NaN */
	    else return x;		/* x is integral */
	}
	SET_FLOAT_WORD(x,i0);
	return x;
}
