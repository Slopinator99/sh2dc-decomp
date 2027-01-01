/* CFLAGS: -O2,p */
#include "types.h"

typedef struct 
{
  u8 data[0x50000];
  s32 put;
  s32 count;
  s32 size;
} Rb;
s32 func_00281F90(Rb *rb, u8 **get)
{
  s32 n = rb->count;
  s32 put = rb->put;
  if (n)
  {
    *get = rb->data + ((rb->size + (put - n)) % rb->size);
  }
  return rb->count;
}
