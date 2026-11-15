/* CC: ee-gcc -O2 -G0 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64;
typedef struct _Bigint { struct _Bigint *_next; s32 _k, _maxwds, _sign, _wds; u32 _x[1]; } _Bigint;
struct _reent { u8 pad0[0x48]; struct _Bigint *_p5s; struct _Bigint **_freelist; };
_Bigint *func_00298740(struct _reent *ptr, s32 k);            /* _Balloc */
void func_002987E8(struct _reent *ptr, _Bigint *v);           /* _Bfree */
_Bigint *func_00298818(struct _reent *, _Bigint *, s32, s32); /* __multadd */
_Bigint *func_00298BC0(struct _reent *, s32);                 /* __i2b */
_Bigint *func_00298BF8(struct _reent *, _Bigint *, _Bigint *); /* __multiply */
s32 func_002990A0(_Bigint *a, _Bigint *b);                    /* __mcmp */
s32 func_00298A78(u32);                                       /* __hi0bits */
s32 func_00298B00(u32 *);                                     /* __lo0bits */
void *func_002984B8(void *, const void *, u32);               /* memcpy */
#define Balloc func_00298740
#define Bfree func_002987E8
#define multadd func_00298818
#define i2b func_00298BC0
#define mult func_00298BF8
#define cmp func_002990A0
#define hi0bits func_00298A78
#define lo0bits func_00298B00
#define Bcopy(x,y) func_002984B8((char *)&x->_sign, (char *)&y->_sign, y->_wds*sizeof(s32) + 2*sizeof(s32))
#define Storeinc(a,b,c) (((u16 *)a)[1] = (u16)b, ((u16 *)a)[0] = (u16)c, a++)
#define Sign_Extend(a,b)

/* newlib __mdiff (mprec.c) */
_Bigint *func_00299108(struct _reent *ptr, _Bigint *a, _Bigint *b)
{
  _Bigint *c;
  s32 i, wa, wb;
  s32 borrow, y;
  u32 *xa, *xae, *xb, *xbe, *xc;
  s32 z;

  i = cmp (a, b);
  if (!i)
    {
      c = Balloc (ptr, 0);
      c->_wds = 1;
      c->_x[0] = 0;
      return c;
    }
  if (i < 0)
    {
      c = a;
      a = b;
      b = c;
      i = 1;
    }
  else
    i = 0;
  c = Balloc (ptr, a->_k);
  c->_sign = i;
  wa = a->_wds;
  xa = a->_x;
  xae = xa + wa;
  wb = b->_wds;
  xb = b->_x;
  xbe = xb + wb;
  xc = c->_x;
  borrow = 0;
  do
    {
      y = (*xa & 0xffff) - (*xb & 0xffff) + borrow;
      borrow = y >> 16;
      Sign_Extend (borrow, y);
      z = (*xa++ >> 16) - (*xb++ >> 16) + borrow;
      borrow = z >> 16;
      Sign_Extend (borrow, z);
      Storeinc (xc, z, y);
    }
  while (xb < xbe);
  while (xa < xae)
    {
      y = (*xa & 0xffff) + borrow;
      borrow = y >> 16;
      Sign_Extend (borrow, y);
      z = (*xa++ >> 16) + borrow;
      borrow = z >> 16;
      Sign_Extend (borrow, z);
      Storeinc (xc, z, y);
    }
  while (!*--xc)
    wa--;
  c->_wds = wa;
  return c;
}
