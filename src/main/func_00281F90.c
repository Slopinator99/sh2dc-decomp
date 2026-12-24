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
