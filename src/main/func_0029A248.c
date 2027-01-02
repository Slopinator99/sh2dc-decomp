/* CC: ee-gcc -O2 -G0 */
/* rand (newlib): named after the public library source */
#include "types.h"
#include "newlib/stdio_local.h"

/* newlib reent.h / stdio.h (layout as used by this executable) */

extern struct _reent *D_003AE98C; /* _impure_ptr */
void __sinit(struct _reent *); /* __sinit */
struct _reent_rand { u8 pad0[0x58]; u32 _next; };
#define RAND_MAX 0x7fffffff

/* newlib rand */
s32 rand(void)
{
  ((struct _reent_rand *)_REENT)->_next = ((struct _reent_rand *)_REENT)->_next * 1103515245 + 12345;
  return (((struct _reent_rand *)_REENT)->_next & RAND_MAX);
}
