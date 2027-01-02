/* CC: ee-gcc -O2 -G0 */
/* __sfvwrite (newlib): named after the public library source */
#include "types.h"
#include "newlib/stdio_local.h"

/* newlib reent.h / stdio.h (layout as used by this executable) */

extern struct _reent *D_003AE98C; /* _impure_ptr */
void __sinit(struct _reent *); /* __sinit */
#define __SSTR 0x0200
struct __siov { const void *iov_base; u32 iov_len; };
s32 fflush(FILE *);                    /* fflush */
void *memchr(const void *, s32, u32);  /* memchr */
void *memmove(void *, const void *, u32); /* memmove */
s32 __swsetup(FILE *);                    /* __swsetup */
#define fflush fflush
#define memchr memchr
#define __swsetup __swsetup
#define cantwrite(fp) \
  ((((fp)->_flags & __SWR) == 0 || (fp)->_bf._base == NULL) && \
   __swsetup(fp))

#define	MIN(a, b) ((a) < (b) ? (a) : (b))
#define	COPY(n)	  (void) memmove((void *) fp->_p, (void *) p, (u32) (n))

#define GETIOV(extra_work) \
  while (len == 0) \
    { \
      extra_work; \
      p = iov->iov_base; \
      len = iov->iov_len; \
      iov++; \
    }

/* newlib __sfvwrite (fvwrite.c) */
s32 __sfvwrite(register FILE *fp, register struct __suio *uio)
{
  register u32 len;
  register const char *p;
  register struct __siov *iov;
  register s32 w, s;
  char *nl;
  s32 nlknown, nldist;

  if ((len = uio->uio_resid) == 0)
    return 0;

  /* make sure we can write */
  if (cantwrite (fp))
    return EOF;

  iov = uio->uio_iov;
  len = 0;
  if (fp->_flags & __SNBF)
    {
      /*
       * Unbuffered: write up to BUFSIZ bytes at a time.
       */
      do
        {
          GETIOV (;);
          w = (*fp->_write) (fp->_cookie, p, MIN (len, BUFSIZ));
          if (w <= 0)
            goto err;
          p += w;
          len -= w;
        }
      while ((uio->uio_resid -= w) != 0);
    }
  else if ((fp->_flags & __SLBF) == 0)
    {
      do
        {
          GETIOV (;);
          w = fp->_w;
          if (fp->_flags & __SSTR)
            {
              if (len < w)
                w = len;
              COPY (w);		/* copy MIN(fp->_w,len), */
              fp->_w -= w;
              fp->_p += w;
              w = len;		/* but pretend copied all */
            }
          else if (fp->_p > fp->_bf._base && len > w)
            {
              /* fill and flush */
              COPY (w);
              /* fp->_w -= w; *//* unneeded */
              fp->_p += w;
              if (fflush (fp))
                goto err;
            }
          else if (len >= (w = fp->_bf._size))
            {
              /* write directly */
              w = (*fp->_write) (fp->_cookie, p, w);
              if (w <= 0)
                goto err;
            }
          else
            {
              /* fill and done */
              w = len;
              COPY (w);
              fp->_w -= w;
              fp->_p += w;
            }
          p += w;
          len -= w;
        }
      while ((uio->uio_resid -= w) != 0);
    }
  else
    {
      nlknown = 0;
      do
        {
          GETIOV (nlknown = 0);
          if (!nlknown)
            {
              nl = memchr ((void *) p, '\n', len);
              nldist = nl ? nl + 1 - p : len + 1;
              nlknown = 1;
            }
          s = MIN (len, nldist);
          w = fp->_w + fp->_bf._size;
          if (fp->_p > fp->_bf._base && s > w)
            {
              COPY (w);
              /* fp->_w -= w; */
              fp->_p += w;
              if (fflush (fp))
                goto err;
            }
          else if (s >= (w = fp->_bf._size))
            {
              w = (*fp->_write) (fp->_cookie, p, w);
              if (w <= 0)
                goto err;
            }
          else
            {
              w = s;
              COPY (w);
              fp->_w -= w;
              fp->_p += w;
            }
          if ((nldist -= w) == 0)
            {
              /* copied the newline: flush and forget */
              if (fflush (fp))
                goto err;
              nlknown = 0;
            }
          p += w;
          len -= w;
        }
      while ((uio->uio_resid -= w) != 0);
    }
  return 0;

err:
  fp->_flags |= __SERR;
  return EOF;
}
