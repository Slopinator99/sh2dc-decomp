/* CC: ee-gcc -O2 -G0 */
/* __fixdfdi (libgcc): named after the public library source */

#include "libgcc/di.h"
typedef float SFtype __attribute__ ((mode (SF)));
typedef float DFtype __attribute__ ((mode (DF)));
#define BITS_PER_UNIT 8
#define WORD_SIZE (sizeof (SItype) * BITS_PER_UNIT)
#define HIGH_WORD_COEFF (((UDItype) 1) << WORD_SIZE)
#define HIGH_HALFWORD_COEFF (((UDItype) 1) << (WORD_SIZE / 2))
#define DI_SIZE (sizeof (DItype) * BITS_PER_UNIT)
#define DF_SIZE 53
#define SF_SIZE 24
UDItype __fixunsdfdi (DFtype a);
UDItype __fixunssfdi (SFtype a);

/* libgcc2.c __fixdfdi */
DItype __fixdfdi(DFtype a)
{
  if (a < 0)
    return - __fixunsdfdi (-a);
  return __fixunsdfdi (a);
}
