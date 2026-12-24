/* CFLAGS: -O2,p */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef struct 
{
  f32 v;
} El;
typedef struct 
{
  u32 put;
  u32 get;
  u32 n;
  u32 max;
  El e[1];
} Qu;
u32 func_0025D0D0(Qu *pQueue, El *pElement)
{
  u32 result = 0;
  if (pQueue->n < pQueue->max)
  {
    pQueue->e[pQueue->put++] = *pElement;
    pQueue->put %= pQueue->max;
    pQueue->n++;
    result = 1;
  }
  return result;
}
