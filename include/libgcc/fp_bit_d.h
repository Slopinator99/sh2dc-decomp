/* libgcc fp-bit.c, double precision: the types and constants all its functions share */
/* for files built with ee-gcc */
#ifndef LIBGCC_FP_BIT_D_H
#define LIBGCC_FP_BIT_D_H

#include "types.h"

#define NO_DENORMALS
#define V_QNAN1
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
typedef union { FLO_type value; struct { fractype fraction:FRACBITS; unsigned int exp:EXPBITS; unsigned int sign:1; } bits; } FLO_union_bits;
#define LSHIFT(a) { a = (a & 1) | (a >> 1); }
#define FRACHIGH ((fractype)0x8000000000000000LL)
typedef u64 UDItype;
typedef u32 USItype;
typedef s32 SItype;
typedef s64 DItype;
#define MAX_SI_INT ((SItype) ((unsigned) (~0)>>1))

#endif
