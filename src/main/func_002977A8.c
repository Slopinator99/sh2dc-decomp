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
#define __SMBF 0x0080
#define __SOPT 0x0400
#define __SNPT 0x0800
#define BUFSIZ 1024
#define S_IFMT  0170000
#define S_IFCHR 0020000
#define S_IFREG 0100000
struct stat { s16 st_dev; u16 st_ino; u32 st_mode; u8 pad8[0x70 - 8]; };
s32 func_00296F18(struct _reent *, s32, struct stat *); /* _fstat_r */
void *func_00297B88(struct _reent *, u32);             /* _malloc_r */
s32 func_0029B0F0(void *, s32, s32);                   /* __sseek */
void func_00296880(struct _reent *);                   /* _cleanup_r */
s32 func_002A97D0(s32);                                /* isatty */

/* newlib __smakebuf (makebuf.c), without HAVE_BLKSIZE */
void func_002977A8(register FILE *fp)
{
  register u32 size, couldbetty;
  register void *p;
  struct stat st;

  if (fp->_flags & __SNBF)
    {
      fp->_bf._base = fp->_p = fp->_nbuf;
      fp->_bf._size = 1;
      return;
    }
  if (fp->_file < 0 || func_00296F18 (fp->_data, fp->_file, &st) < 0)
    {
      couldbetty = 0;
      size = BUFSIZ;
      /* do not try to optimise fseek() */
      fp->_flags |= __SNPT;
    }
  else
    {
      couldbetty = (st.st_mode & S_IFMT) == S_IFCHR;
      size = BUFSIZ;
      /*
       * Optimize fseek() only if it is a regular file.
       * (The test for __sseek is mainly paranoia.)
       */
      if ((st.st_mode & S_IFMT) == S_IFREG && fp->_seek == func_0029B0F0)
        {
          fp->_flags |= __SOPT;
          fp->_blksize = 1024;
        }
      else
        fp->_flags |= __SNPT;
    }
  if ((p = func_00297B88 (fp->_data, size)) == NULL)
    {
      fp->_flags |= __SNBF;
      fp->_bf._base = fp->_p = fp->_nbuf;
      fp->_bf._size = 1;
    }
  else
    {
      fp->_data->__cleanup = func_00296880;
      fp->_flags |= __SMBF;
      fp->_bf._base = fp->_p = (u8 *) p;
      fp->_bf._size = size;
      if (couldbetty && func_002A97D0 (fp->_file))
        fp->_flags |= __SLBF;
    }
}
