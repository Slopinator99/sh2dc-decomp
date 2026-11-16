/* CC: ee-gcc -O2 -G0 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64;

#define NO_DENORMALS
#define V_QNAN1
/* gcc 2.9 libgcc fp-bit.c, single precision (FLOAT), NO_DENORMALS */
#define FLOAT
typedef u32 USItype;
typedef s32 SItype;
typedef u64 UDItype;
typedef s64 DItype;
typedef USItype fractype;
typedef u16 halffractype;
typedef f32 FLO_type;
typedef f32 SFtype;
typedef f64 DFtype;
typedef s32 CMPtype;
#define NGARDS 7L
#define FRACBITS 23
#define EXPBITS 8
#define EXPBIAS 127
#define EXPMAX (0xff)
#define IMPLICIT_1 ((fractype)1 << (FRACBITS + NGARDS))
#define QUIET_NAN 0x100000L
#define FRAC_NBITS 32
#define GARDMASK 0x7f
#define GARDMSB 0x40
#define GARDROUND 0x3f
#define IMPLICIT_2 ((fractype)1 << (FRACBITS + 1 + NGARDS))
#define NORMAL_EXPMIN (-(EXPBIAS)+1)
#define FRACHIGH 0x80000000L
#define F_D_BITOFF (52+8-(23+7))
#define MAX_SI_INT ((SItype) ((unsigned) (~0)>>1))
#define MAX_USI_INT ((USItype) ~0)
typedef SItype intfrac;
#define LSHIFT(a) { a = (a & 1) | (a >> 1); }
typedef enum { CLASS_SNAN, CLASS_QNAN, CLASS_ZERO, CLASS_NUMBER, CLASS_INFINITY } fp_class_type;
typedef struct
{
  fp_class_type class;
  unsigned int sign;
  int normal_exp;
  union
    {
      fractype ll;
      halffractype l[2];
    } fraction;
} fp_number_type;
/* older fp-bit.c: the union carries the bitfield view, used by pack/unpack */
typedef union
{
  FLO_type value;
#ifdef V_RAW
  fractype value_raw;
#endif
  struct { fractype fraction:FRACBITS __attribute__ ((packed)); unsigned int exp:EXPBITS __attribute__ ((packed)); unsigned int sign:1 __attribute__ ((packed)); } bits;
} FLO_union_type;
typedef FLO_union_type FLO_union_bits;
#define INLINE __inline__
INLINE static int isnan (fp_number_type * x) { return x->class == CLASS_SNAN || x->class == CLASS_QNAN; }
INLINE static int isinf (fp_number_type * x) { return x->class == CLASS_INFINITY; }
INLINE static int iszero (fp_number_type * x) { return x->class == CLASS_ZERO; }
extern const fp_number_type D_01F25418; /* __thenan_sf */
INLINE static fp_number_type * nan (void) { return (fp_number_type *) (& D_01F25418); }
void func_002C1360(FLO_union_type *src, fp_number_type *dst);           /* __unpack_f */
FLO_type func_002C1250(fp_number_type *src);                            /* __pack_f */
fp_number_type *func_002C13F0(fp_number_type *, fp_number_type *, fp_number_type *); /* _fpadd_parts */
CMPtype func_002C1A40(fp_number_type *a, fp_number_type *b);            /* __fpcmp_parts_f */
DFtype func_002C11C8(fp_class_type class, unsigned int sign, int exp, UDItype frac); /* __make_dp */
#define unpack_d func_002C1360
#define pack_d func_002C1250
#define _fpadd_parts func_002C13F0
#define __fpcmp_parts func_002C1A40
/* fp-bit.c _fpadd_parts */
fp_number_type *func_002C13F0(fp_number_type * a, fp_number_type * b, fp_number_type * tmp)
{
  intfrac tfraction;

  /* Put commonly used fields in local variables.  */
  int a_normal_exp;
  int b_normal_exp;
  fractype a_fraction;
  fractype b_fraction;

  if (isnan (a))
    {
      return a;
    }
  if (isnan (b))
    {
      return b;
    }
  if (isinf (a))
    {
      /* Adding infinities with opposite signs yields a NaN.  */
      if (isinf (b) && a->sign != b->sign)
	return nan ();
      return a;
    }
  if (isinf (b))
    {
      return b;
    }
  if (iszero (b))
    {
      if (iszero (a))
	{
	  *tmp = *a;
	  tmp->sign = a->sign & b->sign;
	  return tmp;
	}
      return a;
    }
  if (iszero (a))
    {
      return b;
    }

  /* Got two numbers. shift the smaller and increment the exponent till
     they're the same */
  {
    int diff;

    a_normal_exp = a->normal_exp;
    b_normal_exp = b->normal_exp;
    a_fraction = a->fraction.ll;
    b_fraction = b->fraction.ll;

    diff = a_normal_exp - b_normal_exp;

    if (diff < 0)
      diff = -diff;
    if (diff < FRAC_NBITS)
      {
	/* ??? This does shifts one bit at a time.  Optimize.  */
	while (a_normal_exp > b_normal_exp)
	  {
	    b_normal_exp++;
	    LSHIFT (b_fraction);
	  }
	while (b_normal_exp > a_normal_exp)
	  {
	    a_normal_exp++;
	    LSHIFT (a_fraction);
	  }
      }
    else
      {
	/* Somethings's up.. choose the biggest */
	if (a_normal_exp > b_normal_exp)
	  {
	    b_normal_exp = a_normal_exp;
	    b_fraction = 0;
	  }
	else
	  {
	    a_normal_exp = b_normal_exp;
	    a_fraction = 0;
	  }
      }
  }

  if (a->sign != b->sign)
    {
      if (a->sign)
	{
	  tfraction = -a_fraction + b_fraction;
	}
      else
	{
	  tfraction = a_fraction - b_fraction;
	}
      if (tfraction >= 0)
	{
	  tmp->sign = 0;
	  tmp->normal_exp = a_normal_exp;
	  tmp->fraction.ll = tfraction;
	}
      else
	{
	  tmp->sign = 1;
	  tmp->normal_exp = a_normal_exp;
	  tmp->fraction.ll = -tfraction;
	}
      /* and renormalize it */

      while (tmp->fraction.ll < IMPLICIT_1 && tmp->fraction.ll)
	{
	  tmp->fraction.ll <<= 1;
	  tmp->normal_exp--;
	}
    }
  else
    {
      tmp->sign = a->sign;
      tmp->normal_exp = a_normal_exp;
      tmp->fraction.ll = a_fraction + b_fraction;
    }
  tmp->class = CLASS_NUMBER;
  /* Now the fraction is added, we have to shift down to renormalize the
     number */

  if (tmp->fraction.ll >= IMPLICIT_2)
    {
      LSHIFT (tmp->fraction.ll);
      tmp->normal_exp++;
    }
  return tmp;

}
