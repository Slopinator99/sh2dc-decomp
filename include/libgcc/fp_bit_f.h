/* libgcc fp-bit.c, single precision: the types and constants all its functions share */
/* for files built with ee-gcc */
#ifndef LIBGCC_FP_BIT_F_H
#define LIBGCC_FP_BIT_F_H

#include "types.h"

#define NO_DENORMALS
#define V_QNAN1
#define FLOAT
typedef u32 USItype;
typedef s32 SItype;
typedef u64 UDItype;
typedef s64 DItype;
typedef USItype fractype;
typedef u16 halffractype;
typedef f32 FLO_type;
typedef f32 SFtype;
typedef f64 DFtype;
typedef s32 CMPtype;
#define NGARDS 7L
#define FRACBITS 23
#define EXPBITS 8
#define EXPBIAS 127
#define EXPMAX (0xff)
#define IMPLICIT_1 ((fractype)1 << (FRACBITS + NGARDS))
#define QUIET_NAN 0x100000L
#define FRAC_NBITS 32
#define GARDMASK 0x7f
#define GARDMSB 0x40
#define GARDROUND 0x3f
#define IMPLICIT_2 ((fractype)1 << (FRACBITS + 1 + NGARDS))
#define NORMAL_EXPMIN (-(EXPBIAS)+1)
#define FRACHIGH 0x80000000L
#define F_D_BITOFF (52+8-(23+7))
#define MAX_SI_INT ((SItype) ((unsigned) (~0)>>1))
#define MAX_USI_INT ((USItype) ~0)
typedef SItype intfrac;
#define LSHIFT(a) { a = (a & 1) | (a >> 1); }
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
#ifdef V_RAW
  fractype value_raw;
#endif
  struct { fractype fraction:FRACBITS __attribute__ ((packed)); unsigned int exp:EXPBITS __attribute__ ((packed)); unsigned int sign:1 __attribute__ ((packed)); } bits;
} FLO_union_type;
typedef FLO_union_type FLO_union_bits;
#define INLINE __inline__
#define unpack_d __unpack_f
#define pack_d __pack_f
#define _fpadd_parts _fpadd_parts_f
#define __fpcmp_parts __fpcmp_parts_f

#endif
