/* CC: ee-gcc -O2 -G0 */
/* __negsf2: a name of ours, the original name is not known */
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
INLINE static void flip_sign ( fp_number_type *  x) { x->sign = !x->sign; }

/* fp-bit.c negate */
FLO_type __negsf2(FLO_type arg_a)
{
  fp_number_type a;

  unpack_d ((FLO_union_type *) & arg_a, &a);

  flip_sign (&a);
  return pack_d (&a);
}
