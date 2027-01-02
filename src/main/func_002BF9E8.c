/* CC: ee-gcc -O2 -G0 */
/* __muldi3 (libgcc): named after the public library source */

#include "libgcc/di.h"

/* libgcc2.c __muldi3 */
DItype __muldi3(DItype u, DItype v)
{
  DIunion w;
  DIunion uu, vv;

  uu.ll = u,
  vv.ll = v;

  w.ll = __umulsidi3 (uu.s.low, vv.s.low);
  w.s.high += ((USItype) uu.s.low * (USItype) vv.s.high
	       + (USItype) uu.s.high * (USItype) vv.s.low);

  return w.ll;
}
