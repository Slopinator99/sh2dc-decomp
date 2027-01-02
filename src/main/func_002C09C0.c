/* CC: ee-gcc -O2 -G0 */
/* dpsub (libgcc): named after the public library source */
#include "types.h"

/* gcc 2.9 libgcc fp-bit.c, double precision, NO_DENORMALS (EE soft double) */
typedef u64 fractype;
typedef u32 halffractype;
typedef f64 FLO_type;
typedef s32 CMPtype;
#define NGARDS 8L
#define FRACBITS 52
#define EXPBITS 11
#define EXPBIAS 1023
#define EXPMAX (0x7ff)
#define IMPLICIT_1 ((fractype)1 << (FRACBITS + NGARDS))
#define QUIET_NAN ((fractype)0x8000000000000LL)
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
typedef union
{
  FLO_type value;
  fractype value_raw;
} FLO_union_type;
#define isnan(x) ((x)->class == CLASS_QNAN || (x)->class == CLASS_SNAN)
#define isinf(x) ((x)->class == CLASS_INFINITY)
#define iszero(x) ((x)->class == CLASS_ZERO)
void __unpack_d(FLO_union_type *src, fp_number_type *dst);           /* __unpack_d */
FLO_type __pack_d(fp_number_type *src);                            /* __pack_d */
fp_number_type *_fpadd_parts_d(fp_number_type *, fp_number_type *, fp_number_type *); /* _fpadd_parts */
CMPtype __fpcmp_parts_d(fp_number_type *a, fp_number_type *b);            /* __fpcmp_parts */
#define unpack_d __unpack_d
#define pack_d __pack_d
#define _fpadd_parts _fpadd_parts_d
#define __fpcmp_parts __fpcmp_parts_d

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
