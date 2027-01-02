/* CC: ee-gcc -O2 -G0 */
/* __b2d (newlib): named after the public library source */
#include "types.h"

typedef struct _Bigint { struct _Bigint *_next; s32 _k, _maxwds, _sign, _wds; u32 _x[1]; } _Bigint;
struct _reent { u8 pad0[0x48]; struct _Bigint *_p5s; struct _Bigint **_freelist; };
_Bigint *_Balloc(struct _reent *ptr, s32 k);            /* _Balloc */
void _Bfree(struct _reent *ptr, _Bigint *v);           /* _Bfree */
_Bigint *__multadd(struct _reent *, _Bigint *, s32, s32); /* __multadd */
_Bigint *__i2b(struct _reent *, s32);                 /* __i2b */
_Bigint *__multiply(struct _reent *, _Bigint *, _Bigint *); /* __multiply */
s32 __mcmp(_Bigint *a, _Bigint *b);                    /* __mcmp */
s32 __hi0bits(u32);                                       /* __hi0bits */
s32 __lo0bits(u32 *);                                     /* __lo0bits */
void *func_002984B8(void *, const void *, u32);               /* memcpy */
#define Balloc _Balloc
#define Bfree _Bfree
#define multadd __multadd
#define i2b __i2b
#define mult __multiply
#define cmp __mcmp
#define hi0bits __hi0bits
#define lo0bits __lo0bits
#define Bcopy(x,y) func_002984B8((char *)&x->_sign, (char *)&y->_sign, y->_wds*sizeof(s32) + 2*sizeof(s32))
#define Storeinc(a,b,c) (((u16 *)a)[1] = (u16)b, ((u16 *)a)[0] = (u16)c, a++)
#define Sign_Extend(a,b)
union double_union { f64 d; u32 i[2]; };
#define word0(x) (x.i[1])
#define word1(x) (x.i[0])
#define Exp_shift 20
#define Exp_msk1 0x100000
#define Exp_mask 0x7ff00000
#define P_ 53
#define Exp_1 0x3ff00000
#define Ebits 11

/* newlib __b2d (mprec.c) */
f64 __b2d(_Bigint *a, s32 *e)
{
  u32 *xa, *xa0, w, y, z;
  s32 k;
  union double_union d;
#define d0 word0(d)
#define d1 word1(d)

  xa0 = a->_x;
  xa = xa0 + a->_wds;
  y = *--xa;
  k = hi0bits (y);
  *e = 32 - k;
  if (k < Ebits)
    {
      d0 = Exp_1 | y >> (Ebits - k);
      w = xa > xa0 ? *--xa : 0;
      d1 = y << (32 - Ebits + k) | w >> (Ebits - k);
      goto ret_d;
    }
  z = xa > xa0 ? *--xa : 0;
  if (k -= Ebits)
    {
      d0 = Exp_1 | y << k | z >> (32 - k);
      y = xa > xa0 ? *--xa : 0;
      d1 = z << k | y >> (32 - k);
    }
  else
    {
      d0 = Exp_1 | y;
      d1 = z;
    }
ret_d:
#undef d0
#undef d1
  return d.d;
}
