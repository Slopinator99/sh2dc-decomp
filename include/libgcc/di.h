/* 64-bit arithmetic of libgcc: what all its functions share, as in the public source */
#ifndef LIBGCC_DI_H
#define LIBGCC_DI_H

/* gcc 2.9 libgcc2.c with 32-bit words (W_TYPE_SIZE 32): DImode in two SImode halves */
typedef int SItype __attribute__ ((mode (SI)));
typedef unsigned int USItype __attribute__ ((mode (SI)));
typedef int DItype __attribute__ ((mode (DI)));
typedef unsigned int UDItype __attribute__ ((mode (DI)));
#define W_TYPE_SIZE 32
#define SI_TYPE_SIZE 32
struct DIstruct {SItype low, high;};
typedef union
{
  struct DIstruct s;
  DItype ll;
} DIunion;

/* longlong.h, MIPS */
#define umul_ppmm(w1, w0, u, v) \
  __asm__ ("multu %2,%3"						\
	   : "=l" ((USItype) (w0)),					\
	     "=h" ((USItype) (w1))					\
	   : "d" ((USItype) (u)),					\
	     "d" ((USItype) (v)))
#define __umulsidi3(u, v) \
  ({DIunion __w;							\
    umul_ppmm (__w.s.high, __w.s.low, u, v);				\
    __w.ll; })

#endif
