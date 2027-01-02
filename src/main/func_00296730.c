/* CC: ee-gcc -O2 -G0 */
/* __sfmoreglue (newlib): named after the public library source */
#include "types.h"
#include "newlib/stdio_local.h"

/* newlib reent.h / stdio.h (layout as used by this executable) */

extern struct _reent *D_003AE98C; /* _impure_ptr */
void __sinit(struct _reent *); /* __sinit */
#define NDYNAMIC 4
#define ENOMEM 12
struct _glue { struct _glue *_next; s32 _niobs; FILE *_iobs; };
struct _reent_g { s32 _errno; u8 pad4[0x1D8 - 4]; struct _glue __sglue; };
void *_malloc_r(struct _reent *, u32);    /* _malloc_r */
void *memset(void *, s32, u32);        /* memset */
struct _glue *__sfmoreglue(struct _reent *, s32); /* __sfmoreglue */

/* newlib __sfmoreglue (findfp.c) */
struct _glue *__sfmoreglue(struct _reent *d, register s32 n)
{
  struct _glue *g;
  FILE *p;

  g = (struct _glue *) _malloc_r (d, sizeof (*g) + n * sizeof (FILE));
  if (g == NULL)
    return NULL;
  p = (FILE *) (g + 1);
  g->_next = NULL;
  g->_niobs = n;
  g->_iobs = p;
  memset (p, 0, n * sizeof (FILE));
  return g;
}
