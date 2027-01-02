/* CC: ee-gcc -O2 -G0 */
/* __unpack_f: a name of ours, the original name is not known */
#include "types.h"
#include "libgcc/fp_bit_f.h"

/* gcc 2.9 libgcc fp-bit.c, single precision (FLOAT), NO_DENORMALS */
/* older fp-bit.c: the union carries the bitfield view, used by pack/unpack */
INLINE static int isnan (fp_number_type * x) { return x->class == CLASS_SNAN || x->class == CLASS_QNAN; }
INLINE static int isinf (fp_number_type * x) { return x->class == CLASS_INFINITY; }
INLINE static int iszero (fp_number_type * x) { return x->class == CLASS_ZERO; }
extern const fp_number_type D_01F25418; /* __thenan_sf */
INLINE static fp_number_type * nan (void) { return (fp_number_type *) (& D_01F25418); }
void __unpack_f(FLO_union_type *src, fp_number_type *dst);           /* __unpack_f */
FLO_type __pack_f(fp_number_type *src);                            /* __pack_f */
fp_number_type *_fpadd_parts_f(fp_number_type *, fp_number_type *, fp_number_type *); /* _fpadd_parts */
CMPtype __fpcmp_parts_f(fp_number_type *a, fp_number_type *b);            /* __fpcmp_parts_f */
DFtype __make_dp(fp_class_type class, unsigned int sign, int exp, UDItype frac); /* __make_dp */
/* fp-bit.c unpack_d */
void __unpack_f(FLO_union_type * src, fp_number_type * dst)
{
  fractype fraction;
  int exp;
  int sign;

  fraction = src->bits.fraction;
  exp = src->bits.exp;
  sign = src->bits.sign;

  dst->sign = sign;
  if (exp == 0)
    {
      /* Hmm.  Looks like 0 */
      if (fraction == 0
#ifdef NO_DENORMALS
	  || 1
#endif
	  )
	{
	  /* tastes like zero */
	  dst->class = CLASS_ZERO;
	}
      else
	{
	  dst->normal_exp = exp - EXPBIAS + 1;
	  fraction <<= NGARDS;

	  dst->class = CLASS_NUMBER;
	  while (fraction < IMPLICIT_1)
	    {
	      fraction <<= 1;
	      dst->normal_exp--;
	    }
	  dst->fraction.ll = fraction;
	}
    }
  else if (exp == EXPMAX)
    {
      /* Huge exponent*/
      if (fraction == 0)
	{
	  /* Attached to a zero fraction - means infinity */
	  dst->class = CLASS_INFINITY;
	}
      else
	{
	  /* Non zero fraction, means nan */
	  if (fraction & QUIET_NAN)
	    {
	      dst->class = CLASS_QNAN;
	    }
	  else
	    {
	      dst->class = CLASS_SNAN;
	    }
	  /* Keep the fraction part as the nan number */
	  dst->fraction.ll = fraction;
	}
    }
  else
    {
      /* Nothing strange about this number */
      dst->normal_exp = exp - EXPBIAS;
      dst->class = CLASS_NUMBER;
      dst->fraction.ll = (fraction << NGARDS) | IMPLICIT_1;
    }
}
