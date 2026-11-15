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

/* fp-bit.c pack_d */
FLO_type func_002C0558(fp_number_type *  src)
{
  FLO_union_bits dst;
  fractype fraction = src->fraction.ll;	/* wasn't unsigned before? */
  int sign = src->sign;
  int exp = 0;

  if (isnan (src))
    {
      exp = EXPMAX;
#ifdef V_QNAN1
      if (src->class == CLASS_QNAN || 1)
#else
      if (src->class == CLASS_QNAN)
#endif
	{
	  fraction |= QUIET_NAN;
	}
    }
  else if (isinf (src))
    {
      exp = EXPMAX;
      fraction = 0;
    }
  else if (iszero (src))
    {
      exp = 0;
      fraction = 0;
    }
  else if (fraction == 0)
    {
      exp = 0;
    }
  else
    {
      if (src->normal_exp < NORMAL_EXPMIN)
	{
#ifdef V_ND
	  exp = 0;
	  fraction = 0;
#else
	  int shift = NORMAL_EXPMIN - src->normal_exp;

	  exp = 0;

	  if (shift > FRAC_NBITS - NGARDS)
	    {
	      /* No point shifting, since it's more that 64 out.  */
	      fraction = 0;
	    }
	  else
	    {
	      /* Shift by the value */
	      fraction >>= shift;
	    }
	  fraction >>= NGARDS;
#endif
	}
      else if (src->normal_exp > EXPBIAS)
	{
	  exp = EXPMAX;
	  fraction = 0;
	}
      else
	{
	  exp = src->normal_exp + EXPBIAS;
	  if ((fraction & GARDMASK) == GARDMSB)
	    {
	      if (fraction & (1 << NGARDS))
		fraction += GARDROUND + 1;
	    }
	  else
	    {
	      /* Add a one to the guards to round up */
	      fraction += GARDROUND;
	    }
	  if (fraction >= IMPLICIT_2)
	    {
	      fraction >>= 1;
	      exp += 1;
	    }
	  fraction >>= NGARDS;
	}
    }

  dst.bits.fraction = fraction;
  dst.bits.exp = exp;
  dst.bits.sign = sign;
  return dst.value;
}
