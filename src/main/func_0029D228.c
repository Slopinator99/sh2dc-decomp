/* CC: ee-gcc -O2 -G0 */
/* __sbprintf (newlib): named after the public library source */
#include "types.h"
#include "newlib/stdio_local.h"

/* newlib reent.h / stdio.h (layout as used by this executable) */

extern struct _reent *D_003AE98C; /* _impure_ptr */
void __sinit(struct _reent *); /* __sinit */
s32 vfprintf(FILE *, const char *, va_list); /* vfprintf */
s32 fflush(FILE *);                        /* fflush */

/* newlib vfprintf.c __sbprintf */
s32 __sbprintf(register FILE *fp, const char *fmt, va_list ap)
{
  s32 ret;
  FILE fake;
  u8 buf[BUFSIZ];

  /* copy the important variables */
  fake._data = fp->_data;
  fake._flags = fp->_flags & ~__SNBF;
  fake._file = fp->_file;
  fake._cookie = fp->_cookie;
  fake._write = fp->_write;

  /* set up the buffer */
  fake._bf._base = fake._p = buf;
  fake._bf._size = fake._w = sizeof (buf);
  fake._lbfsize = 0;		/* not actually used, but Just In Case */

  /* do the work, then copy any error status */
  ret = vfprintf (&fake, fmt, ap);
  if (ret >= 0 && fflush (&fake))
    ret = EOF;
  if (fake._flags & __SERR)
    fp->_flags |= __SERR;
  return (ret);
}
