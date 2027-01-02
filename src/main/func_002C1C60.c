/* CC: ee-gcc -O2 -G0 */
/* fptosi (libgcc): named after the public library source */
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
/* fp-bit.c float_to_si */
SItype fptosi(FLO_type arg_a)
{
  fp_number_type a;
  SItype tmp;

  unpack_d ((FLO_union_type *) & arg_a, &a);

  if (iszero (&a))
    return 0;
  if (isnan (&a))
    return 0;
  /* get reasonable MAX_SI_INT... */
  if (isinf (&a))
    return a.sign ? (-MAX_SI_INT)-1 : MAX_SI_INT;
  /* it is a number, but a small one */
  if (a.normal_exp < 0)
    return 0;
  if (a.normal_exp > 30)
    return a.sign ? (-MAX_SI_INT)-1 : MAX_SI_INT;
  tmp = a.fraction.ll >> ((FRACBITS + NGARDS) - a.normal_exp);
  return a.sign ? (-tmp) : (tmp);
}
