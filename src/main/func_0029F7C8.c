/* CC: ee-gcc -O2 -G0 */
/* __swsetup (newlib): named after the public library source */
#include "types.h"
#include "newlib/stdio_local.h"

/* newlib reent.h / stdio.h (layout as used by this executable) */

extern struct _reent *D_003AE98C; /* _impure_ptr */
void __sinit(struct _reent *); /* __sinit */
void _free_r(struct _reent *, void *); /* _free_r */
void __smakebuf(FILE *);                  /* __smakebuf */
#define FREEUB(fp) { \
  if ((fp)->_ub._base != (fp)->_ubuf) \
    _free_r ((fp)->_data, (char *) (fp)->_ub._base); \
  (fp)->_ub._base = NULL; \
}

/* newlib __swsetup (wsetup.c) */
s32 __swsetup(FILE *fp)
{
  /* Make sure stdio is set up.  */

  CHECK_INIT (fp);

  /*
   * If we are not writing, we had better be reading and writing.
   */

  if ((fp->_flags & __SWR) == 0)
    {
      if ((fp->_flags & __SRW) == 0)
        return EOF;
      if (fp->_flags & __SRD)
        {
          /* clobber any ungetc data */
          if (HASUB (fp))
            FREEUB (fp);
          fp->_flags &= ~(__SRD | __SEOF);
          fp->_r = 0;
          fp->_p = fp->_bf._base;
        }
      fp->_flags |= __SWR;
    }

  /*
   * Make a buffer if necessary, then set _w.
   */
  if (fp->_bf._base == NULL)
    __smakebuf (fp);
  if (fp->_flags & __SLBF)
    {
      /*
       * It is line buffered, so make _lbfsize be -_bufsize
       * for the putc() macro.  We will change _lbfsize back
       * to 0 whenever we turn off __SWR.
       */
      fp->_w = 0;
      fp->_lbfsize = -fp->_bf._size;
    }
  else
    fp->_w = fp->_flags & __SNBF ? 0 : fp->_bf._size;
  return 0;
}
