/* CC: ee-gcc -O2 -G0 */
/* litodp (libgcc): named after the public library source */
#include "types.h"
#include "libgcc/fp_bit_d.h"

/* gcc 2.9 libgcc fp-bit.c, double precision, NO_DENORMALS (EE soft double) */
INLINE static int isnan (fp_number_type * x) { return x->class == CLASS_SNAN || x->class == CLASS_QNAN; }
INLINE static int isinf (fp_number_type * x) { return x->class == CLASS_INFINITY; }
INLINE static int iszero (fp_number_type * x) { return x->class == CLASS_ZERO; }
void __unpack_d(FLO_union_type *src, fp_number_type *dst);           /* __unpack_d */
FLO_type __pack_d(fp_number_type *src);                            /* __pack_d */
fp_number_type *_fpadd_parts_d(fp_number_type *, fp_number_type *, fp_number_type *); /* _fpadd_parts */
CMPtype __fpcmp_parts_d(fp_number_type *a, fp_number_type *b);            /* __fpcmp_parts */

/* older fp-bit.c: pack_d stores through bitfields */
extern const fp_number_type D_01F25400; /* __thenan_df */
INLINE static fp_number_type * nan (void) { return (fp_number_type *) (& D_01F25400); }

/* fp-bit.c si_to_float */
FLO_type litodp(SItype arg_a)
{
  fp_number_type in;

  in.class = CLASS_NUMBER;
  in.sign = arg_a < 0;
  if (!arg_a)
    {
      in.class = CLASS_ZERO;
    }
  else
    {
      in.normal_exp = FRACBITS + NGARDS;
      if (in.sign)
	{
	  /* Special case for minint, since there is no +ve integer
	     representation for it */
	  if (arg_a == (SItype) 0x80000000)
	    {
	      return -2147483648.0;
	    }
	  in.fraction.ll = (-arg_a);
	}
      else
	in.fraction.ll = arg_a;

      while (in.fraction.ll < (1LL << (FRACBITS + NGARDS)))
	{
	  in.fraction.ll <<= 1;
	  in.normal_exp -= 1;
	}
    }
  return pack_d (&in);
}
