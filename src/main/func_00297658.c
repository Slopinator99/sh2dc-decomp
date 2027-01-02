/* CC: ee-gcc -O2 -G0 */
/* _setlocale_r (newlib): named after the public library source */
#include "types.h"
#include "newlib/stdio_local.h"

/* newlib reent.h / stdio.h (layout as used by this executable) */

extern struct _reent *D_003AE98C; /* _impure_ptr */
void __sinit(struct _reent *); /* __sinit */
struct _reent_loc { u8 pad0[0x30]; s32 _current_category; const char *_current_locale; };
s32 strcmp(const char *, const char *); /* strcmp */
                /* "C" */
extern const char D_003CA1C0[];                /* "" */

/* newlib _setlocale_r (locale.c, "C" only) */
char *_setlocale_r(struct _reent *p, s32 category, const char *locale)
{
  if (locale)
    {
      if (strcmp (locale, "C") && strcmp (locale, D_003CA1C0))
        return 0;
      ((struct _reent_loc *)p)->_current_category = category;
      ((struct _reent_loc *)p)->_current_locale = locale;
    }
  return (char *)"C";
}
