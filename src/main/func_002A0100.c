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
#define one 1.0f
#define pi 3.1415925026e+00f
#define pio2_hi 1.5707962513e+00f
#define pio2_lo 7.5497894159e-08f
#define pio4_hi 7.8539818525e-01f
#define huge 1.0e30f
#define pS0 1.6666667163e-01f
#define pS1 -3.2556581497e-01f
#define pS2 2.0121252537e-01f
#define pS3 -4.0055535734e-02f
#define pS4 7.9153501429e-04f
#define pS5 3.4793309169e-05f
#define qS1 -2.4033949375e+00f
#define qS2 2.0209457874e+00f
#define qS3 -6.8828397989e-01f
#define qS4 7.7038154006e-02f
#define PP(z) z*(pS0+z*(pS1+z*(pS2+z*(pS3+z*(pS4+z*pS5)))))
#define QQ(z) one+z*(qS1+z*(qS2+z*(qS3+z*qS4)))
/* newlib __ieee754_acosf (ef_acos.c) */
float func_002A0100(float x)
{
	float z,p,q,r,w,s,c,df;
	__int32_t hx,ix;
	GET_FLOAT_WORD(hx,x);
	ix = hx&0x7fffffff;
	if(ix==0x3f800000) {
	    if(hx>0) return 0.0f;
	    else return pi+(float)2.0*pio2_lo;
	} else if(ix>0x3f800000) {
	    return FDIV(x-x,x-x);
	}
	if(ix<0x3f000000) {
	    if(ix<=0x23000000) return pio2_hi+pio2_lo;
	    z = x*x;
	    p =  PP(z);
	    q =  QQ(z);
	    r = FDIV(p,q);
	    return pio2_hi - (x - (pio2_lo-x*r));
	} else if (hx<0) {
	    z = (one+x)*(float)0.5;
	    p =  PP(z);
	    q =  QQ(z);
	    s = __ieee754_sqrtf(z);
	    r = FDIV(p,q);
	    w = r*s-pio2_lo;
	    return pi - (float)2.0*(s+w);
	} else {
	    __int32_t idf;
	    z = (one-x)*(float)0.5;
	    s = __ieee754_sqrtf(z);
	    df = s;
	    GET_FLOAT_WORD(idf,df);
	    SET_FLOAT_WORD(df,idf&0xfffff000);
	    c  = FDIV(z-df*df,s+df);
	    p =  PP(z);
	    q =  QQ(z);
	    r = FDIV(p,q);
	    w = r*s+c;
	    return (float)2.0*(df+w);
	}
}
