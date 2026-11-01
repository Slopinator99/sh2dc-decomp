/* CC: ee-gcc -O2 -G8 */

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
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
M2C_UNK func_002B1AE0();
M2C_UNK func_002B1B28();
void *func_002AC670(void *arg0)
{
  void *temp_s1;
  func_002B1AE0();
  temp_s1 = *((void **) (((s8 *) arg0) + 0xC));
  if (!(temp_s1 != ((void *) 0)))
  {
    *((s32 *) (((s8 *) arg0) + 4)) = 0;
  }
  else
  {
    *((s32 *) (((s8 *) arg0) + 4)) = 1;
    *((void **) (((s8 *) arg0) + 0xC)) = *((void **) (((s8 *) temp_s1) + 0x3C));
  }
  func_002B1B28();
  return temp_s1;
}
