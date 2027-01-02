/* CC: ee-gcc -O2 -G0 */
/* dpsub (libgcc): named after the public library source */
#include "types.h"
#include "libgcc/fp_bit_d.h"

/* gcc 2.9 libgcc fp-bit.c, double precision, NO_DENORMALS (EE soft double) */
void __unpack_d(FLO_union_type *src, fp_number_type *dst);           /* __unpack_d */
FLO_type __pack_d(fp_number_type *src);                            /* __pack_d */
fp_number_type *_fpadd_parts_d(fp_number_type *, fp_number_type *, fp_number_type *); /* _fpadd_parts */
CMPtype __fpcmp_parts_d(fp_number_type *a, fp_number_type *b);            /* __fpcmp_parts */

/* fp-bit.c sub */
FLO_type dpsub(FLO_type arg_a, FLO_type arg_b)
{
  fp_number_type a;
  fp_number_type b;
  fp_number_type tmp;
  fp_number_type *res;
  FLO_union_type au, bu;

  au.value = arg_a;
  bu.value = arg_b;

  unpack_d (&au, &a);
  unpack_d (&bu, &b);

  b.sign ^= 1;

  res = _fpadd_parts (&a, &b, &tmp);

  return pack_d (res);
}
