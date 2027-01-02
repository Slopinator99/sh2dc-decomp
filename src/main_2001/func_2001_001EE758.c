/* CC: ee-gcc -O2 -G0 */
/* 2001 releases only. newlib vfiprintf.c __sbprintf: a second copy of __sbprintf */
#include "types.h"
#include "newlib/stdio_local.h"

/* newlib reent.h / stdio.h (layout as used by this executable) */

extern struct _reent *D_003AE98C; /* _impure_ptr */
void func_002968A0(struct _reent *); /* __sinit */
#define CHECK_INIT(fp) \
  do { \
    if ((fp)->_data == 0) \
      (fp)->_data = _REENT; \
    if (!(fp)->_data->__sdidinit) \
      func_002968A0 ((fp)->_data); \
  } while (0)
s32 func_2001_001EE810(FILE *, const char *, va_list); /* vfprintf */
s32 fflush(FILE *);                        /* fflush */

/* newlib vfprintf.c __sbprintf */
s32 func_2001_001EE758(register FILE *fp, const char *fmt, va_list ap)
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
  ret = func_2001_001EE810 (&fake, fmt, ap);
  if (ret >= 0 && fflush (&fake))
    ret = EOF;
  if (fake._flags & __SERR)
    fp->_flags |= __SERR;
  return (ret);
}
