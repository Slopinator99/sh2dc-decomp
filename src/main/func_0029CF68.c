/* CC: ee-gcc -O2 -G0 */
/* __submore (newlib): named after the public library source */
#include "types.h"
#include "newlib/stdio_local.h"

/* newlib reent.h / stdio.h (layout as used by this executable) */

extern struct _reent *D_003AE98C; /* _impure_ptr */
void __sinit(struct _reent *); /* __sinit */
void *_malloc_r(struct _reent *, u32);          /* _malloc_r */
void *_realloc_r(struct _reent *, void *, u32);  /* _realloc_r */
void *func_002984B8(void *, const void *, u32);     /* memcpy */
s32 __submore(FILE *);                          /* __submore */
s32 fflush(FILE *);                          /* fflush */

/* newlib ungetc.c __submore */
s32 __submore(register FILE *fp)
{
  register s32 i;
  register u8 *p;

  if (fp->_ub._base == fp->_ubuf)
    {
      /*
       * Get a new buffer (rather than expanding the old one).
       */
      if ((p = (u8 *) _malloc_r (fp->_data, (u32) BUFSIZ)) == NULL)
        return EOF;
      fp->_ub._base = p;
      fp->_ub._size = BUFSIZ;
      p += BUFSIZ - sizeof (fp->_ubuf);
      for (i = sizeof (fp->_ubuf); --i >= 0;)
        p[i] = fp->_ubuf[i];
      fp->_p = p;
      return 0;
    }
  i = fp->_ub._size;
  p = (u8 *) _realloc_r (fp->_data, (void *) (fp->_ub._base), i << 1);
  if (p == NULL)
    return EOF;
  (void) func_002984B8 ((void *) (p + i), (void *) p, (u32) i);
  fp->_p = p + i;
  fp->_ub._base = p;
  fp->_ub._size = i << 1;
  return 0;
}
