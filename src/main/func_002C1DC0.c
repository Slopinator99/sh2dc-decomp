/* CC: ee-gcc -O2 -G0 */
/* __make_fp: a name of ours, the original name is not known */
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
/* fp-bit.c __make_dp */
FLO_type __make_fp(fp_class_type class, unsigned int sign, int exp, USItype frac)
{
  fp_number_type in;

  in.class = class;
  in.sign = sign;
  in.normal_exp = exp;
  in.fraction.ll = frac;
  return pack_d (&in);
}
