/* CC: ee-gcc -O2 -G0 */
/* fread (newlib): named after the public library source */
#include "types.h"
#include "newlib/stdio_local.h"

/* newlib reent.h / stdio.h (layout as used by this executable) */

extern struct _reent *D_003AE98C; /* _impure_ptr */
void __sinit(struct _reent *); /* __sinit */
void *func_002984B8(void *, const void *, u32); /* memcpy */
s32 __srefill(FILE *);                      /* __srefill */

/* newlib fread */
u32 fread(void *buf, u32 size, u32 count, FILE *fp)
{
  register u32 resid;
  register char *p;
  register s32 r;
  u32 total;

  if ((resid = count * size) == 0)
    return 0;
  if (fp->_r < 0)
    fp->_r = 0;
  total = resid;
  p = buf;
  while (resid > (r = fp->_r))
    {
      (void) func_002984B8 ((void *) p, (void *) fp->_p, (u32) r);
      fp->_p += r;
      /* fp->_r = 0 ... done in __srefill */
      p += r;
      resid -= r;
      if (__srefill (fp))
        {
          /* no more input: return partial result */
          return (total - resid) / size;
        }
    }
  (void) func_002984B8 ((void *) p, (void *) fp->_p, resid);
  fp->_r -= resid;
  fp->_p += resid;
  return count;
}
