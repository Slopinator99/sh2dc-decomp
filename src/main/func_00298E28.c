/* CC: ee-gcc -O2 -G0 */
/* __pow5mult (newlib): named after the public library source */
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
extern const s32 D_003CA1D8[3]; /* p05 = {5, 25, 125} */

/* newlib __pow5mult (mprec.c) */
_Bigint *__pow5mult(struct _reent *ptr, _Bigint *b, s32 k)
{
  _Bigint *b1, *p5, *p51;
  s32 i;

  if ((i = k & 3) != 0)
    b = multadd (ptr, b, D_003CA1D8[i - 1], 0);
  if (!(k >>= 2))
    return b;
  if (!(p5 = ptr->_p5s))
    {
      /* first time */
      p5 = ptr->_p5s = i2b (ptr, 625);
      p5->_next = 0;
    }
  for (;;)
    {
      if (k & 1)
        {
          b1 = mult (ptr, b, p5);
          Bfree (ptr, b);
          b = b1;
        }
      if (!(k >>= 1))
        break;
      if (!(p51 = p5->_next))
        {
          p51 = p5->_next = mult (ptr, p5, p5);
          p51->_next = 0;
        }
      p5 = p51;
    }
  return b;
}
