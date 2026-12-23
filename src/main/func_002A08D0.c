/* CC: ee-gcc -O2 -G0 --orig-nops -Wa,-mips4 */
/* RODATA: 0x3CACF8 */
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
/* Sony's ee-gcc emitted float division as `nop; nop; div.s` (an R5900 workaround) and never put it in a delay
   slot; written as inline asm, gcc counts it as three instructions and keeps it out of delay slots too. */
#define FDIV(a,b) ({ float __q; __asm__ ("nop
	nop
	div.s	%0,%1,%2" : "=f" (__q) : "f" (a), "f" (b)); __q; })
#define tiny 1.0e-30f
#define zero 0.0f
#define pi_o_4 7.8539818525e-01f
#define pi_o_2 1.5707963705e+00f
#define pi 3.1415925026e+00f
#define pi_lo 1.5099578832e-07f
/* newlib __ieee754_atan2f (ef_atan2.c) */
float func_002A08D0(float y, float x)
{
	float z;
	__int32_t k,m,hx,hy,ix,iy;
	GET_FLOAT_WORD(hx,x);
	ix = hx&0x7fffffff;
	GET_FLOAT_WORD(hy,y);
	iy = hy&0x7fffffff;
	if((ix>0x7f800000)|| (iy>0x7f800000)) return x+y;
	if(hx==0x3f800000) return atanf(y);
	m = ((hy>>31)&1)|((hx>>30)&2);
	if(iy==0) {
	    switch(m) {
		case 0:
		case 1: return y;
		case 2: return  pi+tiny;
		case 3: return -pi-tiny;
	    }
	}
	if(ix==0) return (hy<0)?  -pi_o_2-tiny: pi_o_2+tiny;
	if(ix==0x7f800000) {
	    if(iy==0x7f800000) {
		switch(m) {
		    case 0: return  pi_o_4+tiny;
		    case 1: return -pi_o_4-tiny;
		    case 2: return  (float)3.0*pi_o_4+tiny;
		    case 3: return (float)-3.0*pi_o_4-tiny;
		}
	    } else {
		switch(m) {
		    case 0: return  zero;
		    case 1: return -zero;
		    case 2: return  pi+tiny;
		    case 3: return -pi-tiny;
		}
	    }
	}
	if(iy==0x7f800000) return (hy<0)? -pi_o_2-tiny: pi_o_2+tiny;
	k = (iy-ix)>>23;
	if(k > 60) z=pi_o_2+(float)0.5*pi_lo;
	else if(hx<0&&k<-60) z=0.0f;
	else z=atanf(fabsf(FDIV(y,x)));
	switch (m) {
	    case 0: return       z  ;
	    case 1: {
		__uint32_t zh;
		GET_FLOAT_WORD(zh,z);
		SET_FLOAT_WORD(z,zh ^ 0x80000000);
	    }
	    return       z  ;
	    case 2: return  pi-(z-pi_lo);
	    default: return  (z-pi_lo)-pi;
	}
}
