/* PlayerSearchVIewButtonCheck (src/Chacter/m3_play.c, beta debug symbols, align) */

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
extern s8 *D_003FF780;
extern u8 D_003FF7FD;
extern u8 D_003FFAB3;
extern u8 D_01236260;
u8 func_001137E0(void)
{
  s32 temp_v1;
  temp_v1 = *((s32 *) (((s8 *) D_003FF780) + 4));
  if ((!(temp_v1 & 0x2000)) && (!(temp_v1 & 0x4000)))
  {
    switch (D_01236260)
    {
 do { case 0: return D_003FFAB3; case 1: return temp_v1 = D_003FF7FD; } while (0);
    }

  }
  else
  {
  }
  return 0;
}
