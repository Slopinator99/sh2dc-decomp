/* CC: ee-gcc -O2 -G0 */
/* 2001 releases only. newlib vfiprintf: a second copy of func_0029D2E0 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64;
/* newlib vfprintf */
typedef char *va_list;
struct _reent { u8 pad0[0x38]; s32 __sdidinit; };
typedef struct { u8 pad0[0x54]; struct _reent *_data; } FILE;
extern struct _reent *D_003AE98C; /* _impure_ptr */
void func_002968A0(struct _reent *); /* __sinit */
s32 func_2001_001EE888(struct _reent *, FILE *, const char *, va_list); /* _vfprintf_r */

s32 func_2001_001EE810(FILE *fp, const char *fmt0, va_list ap)
{
  do {
    if ((fp)->_data == 0)
      (fp)->_data = D_003AE98C;
    if (!(fp)->_data->__sdidinit)
      func_002968A0((fp)->_data);
  } while (0);
  return func_2001_001EE888(fp->_data, fp, fmt0, ap);
}
