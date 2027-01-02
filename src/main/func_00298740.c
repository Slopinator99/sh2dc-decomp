/* CC: ee-gcc -O2 -G0 */
/* _Balloc (newlib): named after the public library source */
#include "types.h"

typedef struct _Bigint { struct _Bigint *_next; s32 _k, _maxwds, _sign, _wds; u32 _x[1]; } _Bigint;
struct _reent { u8 pad0[0x4C]; struct _Bigint **_freelist; };
void *_calloc_r(struct _reent *ptr, u32 n, u32 size); /* _calloc_r */

/* newlib _Balloc (mprec.c) */
_Bigint *_Balloc(struct _reent *ptr, s32 k)
{
  s32 x;
  _Bigint *rv;

  if (ptr->_freelist == 0)
    {
      ptr->_freelist = (struct _Bigint **)_calloc_r(ptr, sizeof(struct _Bigint *), 15 + 1);
      if (ptr->_freelist == 0)
        return 0;
    }
  if ((rv = ptr->_freelist[k]) != 0)
    {
      ptr->_freelist[k] = rv->_next;
    }
  else
    {
      x = 1 << k;
      rv = (_Bigint *)_calloc_r(ptr, 1, sizeof(_Bigint) + (x - 1) * sizeof(s32));
      if (rv == 0)
        return 0;
      rv->_k = k;
      rv->_maxwds = x;
    }
  rv->_sign = rv->_wds = 0;
  return rv;
}
