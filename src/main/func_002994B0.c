/* CC: ee-gcc -O2 -G0 */
/* __d2b (newlib): named after the public library source */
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

/* newlib __d2b (mprec.c) */
_Bigint *__d2b(struct _reent *ptr, f64 _d, s32 *e, s32 *bits)
{
  union double_union d;
  _Bigint *b;
  s32 de, i, k;
  u32 *x, y, z;

  d.d = _d;
  b = Balloc (ptr, 1);
  x = b->_x;

  z = word0 (d) & 0xfffff;
  word0 (d) &= 0x7fffffff;	/* clear sign bit, which we ignore */
  if ((de = (s32) (word0 (d) >> 20)) != 0)
    z |= 0x100000;
  if ((y = word1 (d)) != 0)
    {
      if ((k = lo0bits (&y)) != 0)
        {
          x[0] = y | z << (32 - k);
          z >>= k;
        }
      else
        x[0] = y;
      i = b->_wds = (x[1] = z) ? 2 : 1;
    }
  else
    {
      k = lo0bits (&z);
      x[0] = z;
      i = b->_wds = 1;
      k += 32;
    }
  if (de)
    {
      *e = de - 1023 - (53 - 1) + k;
      *bits = 53 - k;
    }
  else
    {
      *e = de - 1023 - (53 - 1) + 1 + k;
      *bits = 32 * i - hi0bits (x[i - 1]);
    }
  return b;
}
