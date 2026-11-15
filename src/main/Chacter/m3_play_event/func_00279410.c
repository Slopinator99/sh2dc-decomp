/* PlayerEventAnimeSuccessFrame (src/Chacter/m3_play_event.c, beta debug symbols, exact) */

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
s64 func_00120B10();
s8 *func_00120DE0(s32, M2C_UNK);
extern s32 D_003FF780;
s32 func_00279410(void)
{
  s64 temp_v0;
  s8 temp_v1;
  s8 *temp_s0;
  temp_s0 = func_00120DE0(D_003FF780, 1);
  temp_v0 = (func_00120B10(D_003FF780, 1) << 0x30) >> 0x30;
  temp_v1 = *((s8 *) (((s8 *) temp_s0) + ((long long) 0xB)));
  if ((temp_v1 != (temp_v0 * 0)) && (((temp_v0 << 0x30) >> 0x30) >= temp_v1))
  {
    return 1;
  }
  return 0;
}
