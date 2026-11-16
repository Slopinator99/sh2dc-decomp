/* CC: ee-gcc -O2 -G0 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64;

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
void func_002C0688(FLO_union_type *src, fp_number_type *dst);           /* __unpack_d */
FLO_type func_002C0558(fp_number_type *src);                            /* __pack_d */
fp_number_type *func_002C0728(fp_number_type *, fp_number_type *, fp_number_type *); /* _fpadd_parts */
CMPtype func_002C0E38(fp_number_type *a, fp_number_type *b);            /* __fpcmp_parts */
#define unpack_d func_002C0688
#define pack_d func_002C0558
#define _fpadd_parts func_002C0728
#define __fpcmp_parts func_002C0E38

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

/* fp-bit.c si_to_float */
FLO_type func_002C0FA0(SItype arg_a)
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
