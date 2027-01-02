/* CC: ee-gcc -O2 -G0 */
/* __srefill (newlib): named after the public library source */
#include "types.h"
#include "newlib/stdio_local.h"

/* newlib reent.h / stdio.h (layout as used by this executable) */

extern struct _reent *D_003AE98C; /* _impure_ptr */
void __sinit(struct _reent *); /* __sinit */
#define __SMOD 0x2000
void _free_r(struct _reent *, void *); /* _free_r */
#define FREEUB(fp) { \
  if ((fp)->_ub._base != (fp)->_ubuf) \
    _free_r ((fp)->_data, (char *) (fp)->_ub._base); \
  (fp)->_ub._base = NULL; \
}
s32 fflush(FILE *);                                   /* fflush */
void __smakebuf(FILE *);                                  /* __smakebuf */
s32 _fwalk(struct _reent *, s32 (*)(FILE *));         /* _fwalk */
s32 libcLineFlush(FILE *);                                   /* lflush */

/* newlib __srefill (refill.c) */
s32 __srefill(register FILE *fp)
{
  /* make sure stdio is set up */

  CHECK_INIT (fp);

  fp->_r = 0;			/* largely a convenience for callers */

  /* SysV does not make this test; take it out for compatibility */
  if (fp->_flags & __SEOF)
    return EOF;

  /* if not already reading, have to be reading and writing */
  if ((fp->_flags & __SRD) == 0)
    {
      if ((fp->_flags & __SRW) == 0)
        return EOF;
      /* switch to reading */
      if (fp->_flags & __SWR)
        {
          if (fflush (fp))
            return EOF;
          fp->_flags &= ~__SWR;
          fp->_w = 0;
          fp->_lbfsize = 0;
        }
      fp->_flags |= __SRD;
    }
  else
    {
      /*
       * We were reading.  If there is an ungetc buffer,
       * we must have been reading from that.  Drop it,
       * restoring the previous buffer (if any).  If there
       * is anything in that buffer, return.
       */
      if (HASUB (fp))
        {
          FREEUB (fp);
          if ((fp->_r = fp->_ur) != 0)
            {
              fp->_p = fp->_up;
              return 0;
            }
        }
    }

  if (fp->_bf._base == NULL)
    __smakebuf (fp);

  /*
   * Before reading from a line buffered or unbuffered file,
   * flush all line buffered output files, per the ANSI C
   * standard.
   */

  if (fp->_flags & (__SLBF | __SNBF))
    (void) _fwalk (fp->_data, libcLineFlush);
  fp->_p = fp->_bf._base;
  fp->_r = (*fp->_read) (fp->_cookie, (char *) fp->_p, fp->_bf._size);
  fp->_flags &= ~__SMOD;	/* buffer contents are again pristine */
  if (fp->_r <= 0)
    {
      if (fp->_r == 0)
        fp->_flags |= __SEOF;
      else
        {
          fp->_r = 0;
          fp->_flags |= __SERR;
        }
      return EOF;
    }
  return 0;
}
