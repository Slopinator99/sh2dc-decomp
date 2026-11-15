/* CC: ee-gcc -O2 -G0 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64;
void *func_00297B88(void *ptr, u32 bytes); /* _malloc_r */
void *func_00298670(void *s, s32 c, u32 n); /* memset */

#define MALLOC_ZERO(charp, nbytes)                                            do {                                                                            u32 mzsz = (nbytes);                                                          if(mzsz <= 9*sizeof(mzsz)) {                                                    u32* mz = (u32*) (charp);                                                     if(mzsz >= 5*sizeof(mzsz)) {     *mz++ = 0;                                                                    *mz++ = 0;                                     if(mzsz >= 7*sizeof(mzsz)) {   *mz++ = 0;                                                                    *mz++ = 0;                                       if(mzsz >= 9*sizeof(mzsz)) { *mz++ = 0;                                                                    *mz++ = 0; }}}                                                                *mz++ = 0;                                                                    *mz++ = 0;                                                                    *mz   = 0;                                 } else func_00298670((charp), 0, mzsz);                                     } while(0)

/* newlib _calloc_r (mallocr.c cALLOc) */
void *func_002950C0(void *reent_ptr, u32 n, u32 elem_size)
{
  u32 *p;
  u32 csz;
  u32 sz = n * elem_size;
  void *mem = func_00297B88(reent_ptr, sz);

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
