/* CC: ee-gcc -O2 -G0 */
/* fflush (newlib): named after the public library source */
#include "types.h"
#include "newlib/stdio_local.h"

/* newlib reent.h / stdio.h (layout as used by this executable) */

extern struct _reent *D_003AE98C; /* _impure_ptr */
void __sinit(struct _reent *); /* __sinit */
s32 _fwalk(struct _reent *, s32 (*)(FILE *)); /* _fwalk */

/* newlib fflush (fflush.c) */
s32 fflush(register FILE *fp)
{
  register u8 *p;
  register s32 n, t;

  if (fp == NULL)
    return (_fwalk (_REENT, fflush));

  CHECK_INIT (fp);

  t = fp->_flags;
  if ((t & __SWR) == 0 || (p = fp->_bf._base) == NULL)
    return 0;
  n = fp->_p - p;		/* write this much */

  /*
   * Set these immediately to avoid problems with longjmp
   * and to allow exchange buffering (via setvbuf) in user
   * write function.
   */
  fp->_p = p;
  fp->_w = t & (__SLBF | __SNBF) ? 0 : fp->_bf._size;

  while (n > 0)
    {
      t = (*fp->_write) (fp->_cookie, (char *) p, n);
      if (t <= 0)
        {
          fp->_flags |= __SERR;
          return EOF;
        }
      p += t;
      n -= t;
    }
  return 0;
}
