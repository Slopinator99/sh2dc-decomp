#include "types.h"
#include "version.h"

s32 func_1B8E10();
s32 func_287220();
s32 func_287330();
void func_01F25E20(void)
{
  s32 temp_s0;
  u32 temp_a0;
  u32 temp_a0_2;
 do { temp_s0 = func_1B8E10(); if (!(func_287330() & 0xFF)) { if (temp_s0 == 0x8F) { temp_a0 = *((volatile s32 *) 0x011377DC); if (((temp_a0 >> 0x17) & 1) && (!((temp_a0 >> 0x18) & 1))) { func_287220(0x3F4, 0, 0, 0); func_287220(V2001(0xEA9B, 0xEA94), 0, 0, 0); } } if (temp_s0 == 0x90) { temp_a0_2 = *((volatile s32 *) 0x011377DC); if (((temp_a0_2 >> 0x19) & 1) && (!((temp_a0_2 >> 0x1A) & 1))) { func_287220(0x3F4, 0, 0, 0); func_287220(V2001(0xEA9D, 0xEA96), 0, 0, 0); } } } } while (0);
}
