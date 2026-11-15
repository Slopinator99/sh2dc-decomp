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

/* newlib ungetc.c __submore */
s32 func_0029CF68(register FILE *fp)
{
  register s32 i;
  register u8 *p;

  if (fp->_ub._base == fp->_ubuf)
    {
      /*
       * Get a new buffer (rather than expanding the old one).
       */
      if ((p = (u8 *) func_00297B88 (fp->_data, (u32) BUFSIZ)) == NULL)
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
  p = (u8 *) func_0029A2D8 (fp->_data, (void *) (fp->_ub._base), i << 1);
  if (p == NULL)
    return EOF;
  (void) func_002984B8 ((void *) (p + i), (void *) p, (u32) i);
  fp->_p = p + i;
  fp->_ub._base = p;
  fp->_ub._size = i << 1;
  return 0;
}
