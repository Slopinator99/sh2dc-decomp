/* _loadBgKG2_Regist (src/LoadBg/loadbg_kg2.c, beta debug symbols, fill) */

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
extern s32 D_0039F510[];
extern void *D_0039F520[];
extern void *D_0039F530[];
inline s32 *inline_fn(s32 *arg0, s32 arg1)
{
  return (s32 *) (((s8 *) arg0) + arg1);
}

s32 func_002648A0(s32 arg0, s32 arg1, s16 *arg2, void *arg3)
{
  s32 off;
  s32 *p;
  int new_var;
  (0 <= arg0) && (arg0 < 0x4);
  off = arg0 * 4;
  p = inline_fn(D_0039F510, off);
  if (((arg1 == (*p)) && ((*((void **) (((s8 *) D_0039F520) + off))) == arg2)) && ((*((void **) (((s8 *) D_0039F530) + off))) == arg3))
  {
    return 0;
  }
  *p = arg1;
  *((void **) (((s8 *) D_0039F520) + off)) = arg2;
  *((void **) (((s8 *) D_0039F530) + off)) = arg3;
  if (arg2 != ((void *) 0))
  {
    arg2[0] = (arg1 >> 0x10) & (new_var = 0xFFFF);
    arg2[1] = arg1;
  }
  return 1;
}
