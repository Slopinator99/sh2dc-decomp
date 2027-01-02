/* CC: ee-gcc -O2 -G0 */
/* __make_dp: a name of ours, the original name is not known */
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

/* fp-bit.c __make_dp */
FLO_type __make_dp(fp_class_type class, unsigned int sign, int exp, UDItype frac)
{
  fp_number_type in;

  in.class = class;
  in.sign = sign;
  in.normal_exp = exp;
  in.fraction.ll = frac;
  return pack_d (&in);
}
