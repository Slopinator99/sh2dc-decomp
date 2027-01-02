/* CC: ee-gcc -O2 -G0 */
/* cvt (newlib): named after the public library source */
#include "types.h"

union double_union { f64 d; u32 i[2]; };
#define word0(x) (x.i[1])
#define Sign_bit 0x80000000
#define ALT 0x001
char *_dtoa_r(void *, f64, s32, s32, s32 *, s32 *, char **); /* _dtoa_r */

/* newlib vfprintf.c cvt */
char *cvt(void *data, f64 value, s32 ndigits, s32 flags, char *sign, s32 *decpt, s32 ch, s32 *length)
{
  s32 mode, dsgn;
  char *digits, *bp, *rve;
  union double_union tmp;

  if (ch == 'f')
    {
      mode = 3;		/* ndigits after the decimal point */
    }
  else
    {
      /* To obtain ndigits after the decimal point for the 'e'
       * and 'E' formats, round to ndigits + 1 significant
       * figures.
       */
      if (ch == 'e' || ch == 'E')
        {
          ndigits++;
        }
      mode = 2;		/* ndigits significant digits */
    }

  tmp.d = value;
  if (word0 (tmp) & Sign_bit)
    {				/* this will check for < 0 and -0.0 */
      value = -value;
      *sign = '-';
    }
  else
    *sign = '\000';
  digits = _dtoa_r (data, value, mode, ndigits, decpt, &dsgn, &rve);
  if ((ch != 'g' && ch != 'G') || flags & ALT)
    {				/* Print trailing zeros */
      bp = digits + ndigits;
      if (ch == 'f')
        {
          if (*digits == '0' && value)
            *decpt = -ndigits + 1;
          bp += *decpt;
        }
      if (value == 0)		/* kludge for __dtoa irregularity */
        rve = bp;
      while (rve < bp)
        *rve++ = '0';
    }
  *length = rve - digits;
  return (digits);
}
