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
#define BUFSIZ 1024
#define HASUB(fp) ((fp)->_ub._base != NULL)
void *func_00297B88(struct _reent *, u32);          /* _malloc_r */
void *func_0029A2D8(struct _reent *, void *, u32);  /* _realloc_r */
void *func_002984B8(void *, const void *, u32);     /* memcpy */
s32 func_0029CF68(FILE *);                          /* __submore */
s32 func_002965D0(FILE *);                          /* fflush */

/* newlib ungetc */
s32 func_0029D058(s32 c, register FILE *fp)
{
  if (c == EOF)
    return (EOF);

  /* Ensure stdio has been initialized.
     ??? Might be able to remove this as some other stdio routine should
     have already been called to get the char we are un-getting.  */

  CHECK_INIT (fp);

  /* After ungetc, we won't be at eof anymore */
  fp->_flags &= ~__SEOF;

  if ((fp->_flags & __SRD) == 0)
    {
      /*
       * Not already reading: no good unless reading-and-writing.
       * Otherwise, flush any current write stuff.
       */
      if ((fp->_flags & __SRW) == 0)
        return EOF;
      if (fp->_flags & __SWR)
        {
          if (func_002965D0 (fp))
            return EOF;
          fp->_flags &= ~__SWR;
          fp->_w = 0;
          fp->_lbfsize = 0;
        }
      fp->_flags |= __SRD;
    }
  c = (u8) c;

  /*
   * If we are in the middle of ungetc'ing, just continue.
   * This may require expanding the current ungetc buffer.
   */

  if (HASUB (fp))
    {
      if (fp->_r >= fp->_ub._size && func_0029CF68 (fp))
        return EOF;
      *--fp->_p = c;
      fp->_r++;
      return c;
    }

  /*
   * If we can handle this by simply backing up, do so,
   * but never replace the original character.
   * (This makes sscanf() work when scanning `const' data.)
   */

  if (fp->_bf._base != NULL && fp->_p > fp->_bf._base && fp->_p[-1] == c)
    {
      fp->_p--;
      fp->_r++;
      return c;
    }

  /*
   * Create an ungetc buffer.
   * Initially, we will use the `reserve' buffer.
   */

  fp->_ur = fp->_r;
  fp->_up = fp->_p;
  fp->_ub._base = fp->_ubuf;
  fp->_ub._size = sizeof (fp->_ubuf);
  fp->_ubuf[sizeof (fp->_ubuf) - 1] = c;
  fp->_p = &fp->_ubuf[sizeof (fp->_ubuf) - 1];
  fp->_r = 1;
  return c;
}
