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

/* newlib isnanf (sf_isnan.c) */
s32 func_0029AD18(f32 x)
{
  s32 ix;

  GET_FLOAT_WORD (ix, x);
  ix &= 0x7fffffff;
  ix = 0x7f800000 - ix;
  return (s32) (((u32) (ix)) >> 31);
}
