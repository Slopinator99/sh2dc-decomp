/* CC: ee-gcc -O2 -G0 */
/* __sread (newlib): named after the public library source */
#include "types.h"
#include "newlib/stdio_local.h"

/* newlib reent.h / stdio.h (layout as used by this executable) */

extern struct _reent *D_003AE98C; /* _impure_ptr */
void __sinit(struct _reent *); /* __sinit */
#define __SOFF 0x1000
long _read_r(struct _reent *, s32, char *, s32); /* _read_r */

/* newlib __sread (stdio.c) */
s32 __sread(void *cookie, char *buf, s32 n)
{
  register FILE *fp = (FILE *) cookie;
  register s32 ret;

  ret = _read_r (fp->_data, fp->_file, buf, n);

  /* If the read succeeded, update the current offset.  */

  if (ret >= 0)
    fp->_offset += ret;
  else
    fp->_flags &= ~__SOFF;	/* paranoia */
  return ret;
}
