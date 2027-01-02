/* CC: ee-gcc -O2 -G0 */
/* _mbtowc_r (newlib): named after the public library source */
#include "types.h"

/* newlib _mbtowc_r (single-byte locale) */
s32 _mbtowc_r(void *r, s32 *pwc, const char *s, u32 n, s32 *state)
{
  s32 dummy;
  const u8 *t = (const u8 *)s;

  if (pwc == 0)
    pwc = &dummy;
  if (s != 0 && n == 0)
    return -1;
  if (s == 0)
    return 0;
  *pwc = (s32)*t;
  return (*t != '\0');
}
