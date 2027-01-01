#include "types.h"
#include "version.h"

s32 RoomNameJms();
s32 shSdCall();
s32 shSdStat();
void func_01F25E20(void)
{
  s32 temp_s0;
  u32 temp_a0;
  u32 temp_a0_2;
 do { temp_s0 = RoomNameJms(); if (!(shSdStat() & 0xFF)) { if (temp_s0 == 0x8F) { temp_a0 = *((volatile s32 *) 0x011377DC); if (((temp_a0 >> 0x17) & 1) && (!((temp_a0 >> 0x18) & 1))) { shSdCall(0x3F4, 0, 0, 0); shSdCall(V2001(0xEA9B, 0xEA94), 0, 0, 0); } } if (temp_s0 == 0x90) { temp_a0_2 = *((volatile s32 *) 0x011377DC); if (((temp_a0_2 >> 0x19) & 1) && (!((temp_a0_2 >> 0x1A) & 1))) { shSdCall(0x3F4, 0, 0, 0); shSdCall(V2001(0xEA9D, 0xEA96), 0, 0, 0); } } } } while (0);
}
