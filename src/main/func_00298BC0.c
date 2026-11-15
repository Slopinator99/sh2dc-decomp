/* CC: ee-gcc -O2 -G0 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64;
typedef struct _Bigint { struct _Bigint *_next; s32 _k, _maxwds, _sign, _wds; u32 _x[1]; } _Bigint;
struct _reent { u8 pad0[0x4C]; struct _Bigint **_freelist; };
_Bigint *func_00298740(struct _reent *ptr, s32 k); /* _Balloc */

/* newlib __i2b (mprec.c) */
_Bigint *func_00298BC0(struct _reent *ptr, s32 i)
{
  _Bigint *b;

  b = func_00298740(ptr, 1);
  b->_x[0] = i;
  b->_wds = 1;
  return b;
}
