/* CC: ee-gcc -O2 -G0 */
/* __i2b (newlib): named after the public library source */
#include "types.h"
#include "newlib/bigint_types.h"

struct _reent { u8 pad0[0x4C]; _Bigint **_freelist; };
_Bigint *_Balloc(struct _reent *ptr, s32 k); /* _Balloc */

/* newlib __i2b (mprec.c) */
_Bigint *__i2b(struct _reent *ptr, s32 i)
{
  _Bigint *b;

  b = _Balloc(ptr, 1);
  b->_x[0] = i;
  b->_wds = 1;
  return b;
}
