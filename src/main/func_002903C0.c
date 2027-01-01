#include "types.h"

s32 sh2gfw_InclimentLoopCounter();
s32 sh2gfw_DeclimentLoopCounter();
s32 func_00290FB0();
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
        sh2gfw_InclimentLoopCounter(&D_002D4AA0);
        func_00290FB0();
        sh2gfw_DeclimentLoopCounter(&D_002D4AA0);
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
