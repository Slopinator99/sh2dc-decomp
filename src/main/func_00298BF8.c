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

/* newlib __multiply (mprec.c) */
_Bigint *func_00298BF8(struct _reent *ptr, _Bigint *a, _Bigint *b)
{
  _Bigint *c;
  s32 k, wa, wb, wc;
  u32 carry, y, z;
  u32 *x, *xa, *xae, *xb, *xbe, *xc, *xc0;
  u32 z2;

  if (a->_wds < b->_wds)
    {
      c = a;
      a = b;
      b = c;
    }
  k = a->_k;
  wa = a->_wds;
  wb = b->_wds;
  wc = wa + wb;
  if (wc > a->_maxwds)
    k++;
  c = Balloc (ptr, k);
  for (x = c->_x, xa = x + wc; x < xa; x++)
    *x = 0;
  xa = a->_x;
  xae = xa + wa;
  xb = b->_x;
  xbe = xb + wb;
  xc0 = c->_x;
  for (; xb < xbe; xb++, xc0++)
    {
      if ((y = *xb & 0xffff) != 0)
        {
          x = xa;
          xc = xc0;
          carry = 0;
          do
            {
              z = (*x & 0xffff) * y + (*xc & 0xffff) + carry;
              carry = z >> 16;
              z2 = (*x++ >> 16) * y + (*xc >> 16) + carry;
              carry = z2 >> 16;
              Storeinc (xc, z2, z);
            }
          while (x < xae);
          *xc = carry;
        }
      if ((y = *xb >> 16) != 0)
        {
          x = xa;
          xc = xc0;
          carry = 0;
          z2 = *xc;
          do
            {
              z = (*x & 0xffff) * y + (*xc >> 16) + carry;
              carry = z >> 16;
              Storeinc (xc, z, z2);
              z2 = (*x++ >> 16) * y + (*xc & 0xffff) + carry;
              carry = z2 >> 16;
            }
          while (x < xae);
          *xc = z2;
        }
    }
  for (xc0 = c->_x, xc = xc0 + wc; wc > 0 && !*--xc; --wc);
  c->_wds = wc;
  return c;
}
