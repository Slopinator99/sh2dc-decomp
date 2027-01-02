/* CC: ee-gcc -O2 -G0 */
/* sscanf (newlib): named after the public library source */
#include "types.h"
#include "newlib/stdio_local.h"

/* newlib reent.h / stdio.h (layout as used by this executable) */

extern struct _reent *D_003AE98C; /* _impure_ptr */
void __sinit(struct _reent *); /* __sinit */
u32 strlen(const char *);                     /* strlen */
s32 libcMatherrStub(void *, char *, s32);              /* eofread */
s32 __svfscanf(FILE *, const char *, va_list);    /* __svfscanf */
/* gcc EE varargs: unnamed arg registers are spilled below __builtin_next_arg; args_info(1) = named int arg regs */
#define va_start(ap, last) ((ap) = (va_list)__builtin_next_arg(last) - (8 - __builtin_args_info(1)) * 8)
#define va_end(ap)

/* newlib sscanf */
s32 sscanf(const char *str, const char *fmt, ...)
{
  s32 ret;
  va_list ap;
  FILE f;

  f._flags = __SRD;
  f._bf._base = f._p = (u8 *) str;
  f._bf._size = f._r = strlen (str);
  f._read = libcMatherrStub;
  f._ub._base = NULL;
  f._lb._base = NULL;
  f._data = _REENT;
  va_start (ap, fmt);
  ret = __svfscanf (&f, fmt, ap);
  va_end (ap);
  return ret;
}
