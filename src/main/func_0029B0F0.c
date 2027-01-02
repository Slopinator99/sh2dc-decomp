/* CC: ee-gcc -O2 -G0 */
/* __sseek (newlib): named after the public library source */
#include "types.h"
#include "newlib/stdio_local.h"

/* newlib reent.h / stdio.h (layout as used by this executable) */

extern struct _reent *D_003AE98C; /* _impure_ptr */
void __sinit(struct _reent *); /* __sinit */
#define __SOFF 0x1000
long _lseek_r(struct _reent *, s32, long, s32); /* _lseek_r */

/* newlib __sseek (stdio.c) */
long __sseek(void *cookie, long offset, s32 whence)
{
  register FILE *fp = (FILE *) cookie;
  register long ret;

  ret = _lseek_r (fp->_data, fp->_file, (long) offset, whence);
  if (ret == -1L)
    fp->_flags &= ~__SOFF;
  else
    {
      fp->_flags |= __SOFF;
      fp->_offset = ret;
    }
  return ret;
}
