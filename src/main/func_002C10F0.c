/* CC: ee-gcc -O2 -G0 */
/* dptoul (libgcc): named after the public library source */
#include "types.h"

#define NO_DENORMALS
#define V_QNAN1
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
#define INLINE __inline__
INLINE static int isnan (fp_number_type * x) { return x->class == CLASS_SNAN || x->class == CLASS_QNAN; }
INLINE static int isinf (fp_number_type * x) { return x->class == CLASS_INFINITY; }
INLINE static int iszero (fp_number_type * x) { return x->class == CLASS_ZERO; }
void __unpack_d(FLO_union_type *src, fp_number_type *dst);           /* __unpack_d */
FLO_type __pack_d(fp_number_type *src);                            /* __pack_d */
fp_number_type *_fpadd_parts_d(fp_number_type *, fp_number_type *, fp_number_type *); /* _fpadd_parts */
CMPtype __fpcmp_parts_d(fp_number_type *a, fp_number_type *b);            /* __fpcmp_parts */
#define unpack_d __unpack_d
#define pack_d __pack_d
#define _fpadd_parts _fpadd_parts_d
#define __fpcmp_parts __fpcmp_parts_d

#define FRAC_NBITS 64
#define GARDMASK 0xff
#define GARDMSB 0x80
#define GARDROUND 0x7f
#define IMPLICIT_2 ((fractype)1 << (FRACBITS + 1 + NGARDS))
#define NORMAL_EXPMIN (-(EXPBIAS)+1)
typedef s64 intfrac;
/* older fp-bit.c: pack_d stores through bitfields */
typedef union { FLO_type value; struct { fractype fraction:FRACBITS; unsigned int exp:EXPBITS; unsigned int sign:1; } bits; } FLO_union_bits;
#define LSHIFT(a) { a = (a & 1) | (a >> 1); }
extern const fp_number_type D_01F25400; /* __thenan_df */
INLINE static fp_number_type * nan (void) { return (fp_number_type *) (& D_01F25400); }

#define FRACHIGH ((fractype)0x8000000000000000LL)
typedef u64 UDItype;
typedef u32 USItype;
typedef s32 SItype;
typedef s64 DItype;
#define MAX_SI_INT ((SItype) ((unsigned) (~0)>>1))

#define MAX_USI_INT ((USItype) ~0)

/* fp-bit.c float_to_usi */
USItype dptoul(FLO_type arg_a)
{
  fp_number_type a;
  FLO_union_type au;

  au.value = arg_a;
  unpack_d (&au, &a);

  if (iszero (&a))
    return 0;
  if (isnan (&a))
    return 0;
  /* it is a negative number */
  if (a.sign)
    return 0;
  /* get reasonable MAX_USI_INT... */
  if (isinf (&a))
    return MAX_USI_INT;
  /* it is a number, but a small one */
  if (a.normal_exp < 0)
    return 0;
  if (a.normal_exp > 31)
    return MAX_USI_INT;
  else if (a.normal_exp > (FRACBITS + NGARDS))
    return a.fraction.ll << (a.normal_exp - (FRACBITS + NGARDS));
  else
    return a.fraction.ll >> ((FRACBITS + NGARDS) - a.normal_exp);
}
