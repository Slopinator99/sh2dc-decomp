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
union double_union { f64 d; u32 i[2]; };
#define word0(x) (x.i[1])
#define word1(x) (x.i[0])

/* newlib __d2b (mprec.c) */
_Bigint *func_002994B0(struct _reent *ptr, f64 _d, s32 *e, s32 *bits)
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
