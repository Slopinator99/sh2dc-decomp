/* CC: ee-gcc -O2 -G0 */
/* __multadd (newlib): named after the public library source */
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

/* newlib __multadd (mprec.c) */
_Bigint *__multadd(struct _reent *ptr, _Bigint *b, s32 m, s32 a)
{
  s32 i, wds;
  u32 *x, y;
  u32 xi, z;
  _Bigint *b1;

  wds = b->_wds;
  x = b->_x;
  i = 0;
  do
    {
      xi = *x;
      y = (xi & 0xffff) * m + a;
      z = (xi >> 16) * m + (y >> 16);
      a = (s32) (z >> 16);
      *x++ = (z << 16) + (y & 0xffff);
    }
  while (++i < wds);
  if (a)
    {
      if (wds >= b->_maxwds)
        {
          b1 = Balloc (ptr, b->_k + 1);
          Bcopy (b1, b);
          Bfree (ptr, b);
          b = b1;
        }
      b->_x[wds++] = a;
      b->_wds = wds;
    }
  return b;
}
