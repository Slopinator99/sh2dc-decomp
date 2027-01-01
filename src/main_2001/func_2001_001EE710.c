/* CC: ee-gcc -O2 -G0 */
/* 2001 releases only. newlib vfiprintf.c __sprint: a second copy of func_0029D1E0 */
#include "types.h"

/* newlib vfprintf.c __sprint */
struct __siov { void *iov_base; u32 iov_len; };
struct __suio { struct __siov *uio_iov; s32 uio_iovcnt; s32 uio_resid; };
s32 func_00296F78(void *fp, struct __suio *uio); /* __sfvwrite */

s32 func_2001_001EE710(void *fp, struct __suio *uio)
{
  s32 err;

  if (uio->uio_resid == 0)
    {
      uio->uio_iovcnt = 0;
      return 0;
    }
  err = func_00296F78(fp, uio);
  uio->uio_resid = 0;
  uio->uio_iovcnt = 0;
  return err;
}
