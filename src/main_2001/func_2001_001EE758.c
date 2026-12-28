/* CC: ee-gcc -O2 -G0 */
/* 2001 releases only. newlib vfiprintf.c __sbprintf: a second copy of func_0029D228 */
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
typedef char *va_list;
#define BUFSIZ 1024
s32 func_2001_001EE810(FILE *, const char *, va_list); /* vfprintf */
s32 func_002965D0(FILE *);                        /* fflush */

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
  if (ret >= 0 && func_002965D0 (&fake))
    ret = EOF;
  if (fake._flags & __SERR)
    fp->_flags |= __SERR;
  return (ret);
}
