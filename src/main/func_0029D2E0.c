/* CC: ee-gcc -O2 -G0 */
/* vfprintf (newlib): named after the public library source */
#include "types.h"

/* newlib vfprintf */
typedef char *va_list;
struct _reent { u8 pad0[0x38]; s32 __sdidinit; };
typedef struct { u8 pad0[0x54]; struct _reent *_data; } FILE;
extern struct _reent *D_003AE98C; /* _impure_ptr */
void __sinit(struct _reent *); /* __sinit */
s32 _vfprintf_r(struct _reent *, FILE *, const char *, va_list); /* _vfprintf_r */

s32 vfprintf(FILE *fp, const char *fmt0, va_list ap)
{
  do {
    if ((fp)->_data == 0)
      (fp)->_data = D_003AE98C;
    if (!(fp)->_data->__sdidinit)
      __sinit((fp)->_data);
  } while (0);
  return _vfprintf_r(fp->_data, fp, fmt0, ap);
}
