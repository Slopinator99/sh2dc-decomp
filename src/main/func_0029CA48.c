/* CC: ee-gcc -O2 -G0 */
/* strtod (newlib): named after the public library source */
#include "types.h"
#include "newlib/stdio_local.h"

/* newlib reent.h / stdio.h (layout as used by this executable) */

extern struct _reent *D_003AE98C; /* _impure_ptr */
void __sinit(struct _reent *); /* __sinit */
f64 _strtod_r(struct _reent *, const char *, char **); /* _strtod_r */

/* newlib strtod */
f64 strtod(const char *s00, char **se)
{
  return _strtod_r (_REENT, s00, se);
}
