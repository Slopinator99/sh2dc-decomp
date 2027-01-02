/* CC: ee-gcc -O2 -G0 */
/* __s2b (newlib): named after the public library source */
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

/* newlib __s2b (mprec.c) */
_Bigint *__s2b(struct _reent *ptr, const char *s, s32 nd0, s32 nd, u32 y9)
{
  _Bigint *b;
  s32 i, k;
  s32 x, y;

  x = (nd + 8) / 9;
  for (k = 0, y = 1; x > y; y <<= 1, k++);
  b = Balloc (ptr, k);
  b->_x[0] = y9;
  b->_wds = 1;

  i = 9;
  if (9 < nd0)
    {
      s += 9;
      do
        b = multadd (ptr, b, 10, *s++ - '0');
      while (++i < nd0);
      s++;
    }
  else
    s += 10;
  for (; i < nd; i++)
    b = multadd (ptr, b, 10, *s++ - '0');
  return b;
}
