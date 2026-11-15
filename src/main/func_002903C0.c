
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
M2C_UNK func_00195990();
M2C_UNK func_001959E0();
M2C_UNK func_00290FB0();
extern volatile unsigned char D_002D4AA0;
extern s32 D_01F1CCA8;
extern s32 D_01F1CCB8;
void func_002903C0(void)
{
  s32 var_v1;
  if (D_01F1CCA8)
  {
    s32 temp_a0;
    if (D_01F1CCB8 >= 0x1E)
    {
      temp_a0 = D_01F1CCB8 + 1;
      var_v1 = temp_a0 & 0x1F;
      if ((temp_a0 < 0) && (var_v1 != 0))
      {
        var_v1 -= 0x20;
      }
      if (var_v1 == 0)
      {
        func_00195990(&D_002D4AA0);
        func_00290FB0();
        func_001959E0(&D_002D4AA0);
      }
    }
    D_01F1CCB8 += 1;
  }
  else
  {
    D_01F1CCB8 = 0;
  }
  D_01F1CCA8 = 0;
}
