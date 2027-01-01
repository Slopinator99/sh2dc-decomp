/* CFLAGS: -O2,p */
#include "types.h"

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
