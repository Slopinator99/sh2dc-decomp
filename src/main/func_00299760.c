/* CC: ee-gcc -O2 -G0 */
/* _puts_r (newlib): named after the public library source */
#include "types.h"
#include "newlib/stdio_local.h"

/* newlib reent.h / stdio.h (layout as used by this executable) */

extern struct _reent *D_003AE98C; /* _impure_ptr */
void __sinit(struct _reent *); /* __sinit */
struct __siov { const void *iov_base; u32 iov_len; };
struct _reent_std { s32 _errno; FILE *_stdin, *_stdout, *_stderr; };
s32 __sfvwrite(FILE *, struct __suio *); /* __sfvwrite */
u32 strlen(const char *);            /* strlen */
             /* "\n" */
#define _stdout_r(x) (((struct _reent_std *)(x))->_stdout)

/* newlib _puts_r (puts.c) */
s32 _puts_r(struct _reent *ptr, const char *s)
{
  u32 c = strlen (s);
  struct __suio uio;
  struct __siov iov[2];

  iov[0].iov_base = s;
  iov[0].iov_len = c;
  iov[1].iov_base = "\n";
  iov[1].iov_len = 1;
  uio.uio_resid = c + 1;
  uio.uio_iov = &iov[0];
  uio.uio_iovcnt = 2;
  return (__sfvwrite (_stdout_r (ptr), &uio) ? EOF : '\n');
}
