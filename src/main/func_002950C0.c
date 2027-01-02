/* CC: ee-gcc -O2 -G0 */
/* _calloc_r (newlib): named after the public library source */
#include "types.h"

void *_malloc_r(void *ptr, u32 bytes); /* _malloc_r */
void *memset(void *s, s32 c, u32 n); /* memset */

#define MALLOC_ZERO(charp, nbytes)                                            do {                                                                            u32 mzsz = (nbytes);                                                          if(mzsz <= 9*sizeof(mzsz)) {                                                    u32* mz = (u32*) (charp);                                                     if(mzsz >= 5*sizeof(mzsz)) {     *mz++ = 0;                                                                    *mz++ = 0;                                     if(mzsz >= 7*sizeof(mzsz)) {   *mz++ = 0;                                                                    *mz++ = 0;                                       if(mzsz >= 9*sizeof(mzsz)) { *mz++ = 0;                                                                    *mz++ = 0; }}}                                                                *mz++ = 0;                                                                    *mz++ = 0;                                                                    *mz   = 0;                                 } else memset((charp), 0, mzsz);                                     } while(0)

/* newlib _calloc_r (mallocr.c cALLOc) */
void *_calloc_r(void *reent_ptr, u32 n, u32 elem_size)
{
  u32 *p;
  u32 csz;
  u32 sz = n * elem_size;
  void *mem = _malloc_r(reent_ptr, sz);

  if (mem == 0)
    return 0;
  else
    {
      p = (u32 *)((char *)mem - 8);
      csz = p[1] & ~3;
      MALLOC_ZERO(mem, csz - 4);
      return mem;
    }
}
