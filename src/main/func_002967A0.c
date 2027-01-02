/* CC: ee-gcc -O2 -G0 */
/* __sfp (newlib): named after the public library source */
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

/* newlib __sfp (findfp.c) */
FILE *__sfp(struct _reent *d)
{
  FILE *fp;
  s32 n;
  struct _glue *g;

  if (!d->__sdidinit)
    __sinit (d);
  for (g = &((struct _reent_g *)d)->__sglue;; g = g->_next)
    {
      for (fp = g->_iobs, n = g->_niobs; --n >= 0; fp++)
        if (fp->_flags == 0)
          goto found;
      if (g->_next == NULL &&
          (g->_next = __sfmoreglue (d, NDYNAMIC)) == NULL)
        break;
    }
  ((struct _reent_g *)d)->_errno = ENOMEM;
  return NULL;

found:
  fp->_flags = 1;		/* reserve this slot; caller sets real flags */
  fp->_p = NULL;		/* no current pointer */
  fp->_w = 0;			/* nothing to read or write */
  fp->_r = 0;
  fp->_bf._base = NULL;		/* no buffer */
  fp->_bf._size = 0;
  fp->_lbfsize = 0;		/* not line buffered */
  fp->_file = -1;		/* no file */
  /* fp->_cookie = <any>; */	/* caller sets cookie, _read/_write etc */
  fp->_ub._base = NULL;		/* no ungetc buffer */
  fp->_ub._size = 0;
  fp->_lb._base = NULL;		/* no line buffer */
  fp->_lb._size = 0;
  fp->_data = d;
  return fp;
}
