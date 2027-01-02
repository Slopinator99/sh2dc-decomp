/* CC: ee-gcc -O2 -G0 */
/* setlocale (newlib): named after the public library source */
#include "types.h"
#include "newlib/stdio_local.h"

/* newlib reent.h / stdio.h (layout as used by this executable) */

extern struct _reent *D_003AE98C; /* _impure_ptr */
void __sinit(struct _reent *); /* __sinit */
char *_setlocale_r(struct _reent *, s32, const char *); /* _setlocale_r */

/* newlib setlocale */
char *setlocale(s32 category, const char *locale)
{
  return _setlocale_r (_REENT, category, locale);
}
