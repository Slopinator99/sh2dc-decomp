/* CC: ee-gcc -O2 -G0 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64;
#define MAXEXP 308
#define to_char(n) ((n) + '0')

/* newlib vfprintf.c exponent */
s32 func_0029EA20(char *p0, s32 exp, s32 fmtch)
{
  register char *p, *t;
  char expbuf[MAXEXP];

  p = p0;
  *p++ = fmtch;
  if (exp < 0)
    {
      exp = -exp;
      *p++ = '-';
    }
  else
    *p++ = '+';
  t = expbuf + MAXEXP;
  if (exp > 9)
    {
      do
        {
          *--t = to_char (exp % 10);
        }
      while ((exp /= 10) > 9);
      *--t = to_char (exp);
      for (; t < expbuf + MAXEXP; *p++ = *t++);
    }
  else
    {
      *p++ = '0';
      *p++ = to_char (exp);
    }
  return (p - p0);
}
