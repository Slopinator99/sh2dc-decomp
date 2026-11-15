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
extern const s32 D_003CA1D8[3]; /* p05 = {5, 25, 125} */

/* newlib __pow5mult (mprec.c) */
_Bigint *func_00298E28(struct _reent *ptr, _Bigint *b, s32 k)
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
