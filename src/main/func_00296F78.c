/* CC: ee-gcc -O2 -G0 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64;

/* newlib reent.h / stdio.h (layout as used by this executable) */
struct _reent { u8 pad0[0x38]; s32 __sdidinit; void (*__cleanup)(struct _reent *); };
struct __sbuf { u8 *_base; s32 _size; };
typedef struct __sFILE {
  u8 *_p;                       /* 0x00 */
  s32 _r;                       /* 0x04 */
  s32 _w;                       /* 0x08 */
  s16 _flags;                   /* 0x0C */
  s16 _file;                    /* 0x0E */
  struct __sbuf _bf;            /* 0x10 */
  s32 _lbfsize;                 /* 0x18 */
  void *_cookie;                /* 0x1C */
  s32 (*_read)(void *, char *, s32);        /* 0x20 */
  s32 (*_write)(void *, const char *, s32); /* 0x24 */
  s32 (*_seek)(void *, s32, s32);           /* 0x28 */
  s32 (*_close)(void *);                    /* 0x2C */
  struct __sbuf _ub;            /* 0x30 */
  u8 *_up;                      /* 0x38 */
  s32 _ur;                      /* 0x3C */
  u8 _ubuf[3];                  /* 0x40 */
  u8 _nbuf[1];                  /* 0x43 */
  struct __sbuf _lb;            /* 0x44 */
  s32 _blksize;                 /* 0x4C */
  s32 _offset;                  /* 0x50 */
  struct _reent *_data;         /* 0x54 */
} FILE;

#define __SLBF 0x0001
#define __SNBF 0x0002
#define __SRD  0x0004
#define __SWR  0x0008
#define __SRW  0x0010
#define __SEOF 0x0020
#define __SERR 0x0040
#define EOF (-1)
#define NULL 0

extern struct _reent *D_003AE98C; /* _impure_ptr */
#define _REENT D_003AE98C
void func_002968A0(struct _reent *); /* __sinit */
#define CHECK_INIT(fp) \
  do { \
    if ((fp)->_data == 0) \
      (fp)->_data = _REENT; \
    if (!(fp)->_data->__sdidinit) \
      func_002968A0 ((fp)->_data); \
  } while (0)
#define __SSTR 0x0200
#define BUFSIZ 1024
struct __siov { const void *iov_base; u32 iov_len; };
struct __suio { struct __siov *uio_iov; s32 uio_iovcnt; s32 uio_resid; };
s32 func_002965D0(FILE *);                    /* fflush */
void *func_00298340(const void *, s32, u32);  /* memchr */
void *func_00298568(void *, const void *, u32); /* memmove */
s32 func_0029F7C8(FILE *);                    /* __swsetup */
#define fflush func_002965D0
#define memchr func_00298340
#define memmove func_00298568
#define __swsetup func_0029F7C8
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
s32 func_00296F78(register FILE *fp, register struct __suio *uio)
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
