/* CC: ee-gcc -O2 -G0 */
/* __smakebuf (newlib): named after the public library source */
#include "types.h"
#include "newlib/stdio_local.h"

/* newlib reent.h / stdio.h (layout as used by this executable) */

extern struct _reent *D_003AE98C; /* _impure_ptr */
void __sinit(struct _reent *); /* __sinit */
#define __SMBF 0x0080
#define __SOPT 0x0400
#define __SNPT 0x0800
#define S_IFMT  0170000
#define S_IFCHR 0020000
#define S_IFREG 0100000
struct stat { s16 st_dev; u16 st_ino; u32 st_mode; u8 pad8[0x70 - 8]; };
s32 _fstat_r(struct _reent *, s32, struct stat *); /* _fstat_r */
void *_malloc_r(struct _reent *, u32);             /* _malloc_r */
s32 __sseek(void *, s32, s32);                   /* __sseek */
void _cleanup_r(struct _reent *);                   /* _cleanup_r */
s32 isatty(s32);                                /* isatty */

/* newlib __smakebuf (makebuf.c), without HAVE_BLKSIZE */
void __smakebuf(register FILE *fp)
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
  if (fp->_file < 0 || _fstat_r (fp->_data, fp->_file, &st) < 0)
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
      if ((st.st_mode & S_IFMT) == S_IFREG && fp->_seek == __sseek)
        {
          fp->_flags |= __SOPT;
          fp->_blksize = 1024;
        }
      else
        fp->_flags |= __SNPT;
    }
  if ((p = _malloc_r (fp->_data, size)) == NULL)
    {
      fp->_flags |= __SNBF;
      fp->_bf._base = fp->_p = fp->_nbuf;
      fp->_bf._size = 1;
    }
  else
    {
      fp->_data->__cleanup = _cleanup_r;
      fp->_flags |= __SMBF;
      fp->_bf._base = fp->_p = (u8 *) p;
      fp->_bf._size = size;
      if (couldbetty && isatty (fp->_file))
        fp->_flags |= __SLBF;
    }
}
