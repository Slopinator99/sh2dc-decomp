/* Blood02_SetGsRegisters: a name of ours, the original name is not known */
#include "types.h"

s32 sh2_SpecularMappingTEX0();
s32 Blood02_SetRoomColor();
s32 HH_Vif1Packet_Current_Get();
s32 HH_Vif1PacketBuffer_GifTag_Open();
s32 HH_Vif1PacketBuffer_GifTag_Close();
s32 sceVif1PkCloseGifTag();
s32 sceVif1PkAddGsAD();
extern s32 D_011F6590;
s32 Blood02_SetGsRegisters(void)
{
  s32 temp_s0;
  temp_s0 = HH_Vif1Packet_Current_Get();
  Blood02_SetRoomColor(D_011F6590);
  HH_Vif1PacketBuffer_GifTag_Open();
  sceVif1PkAddGsAD(temp_s0, 6, sh2_SpecularMappingTEX0());
  sceVif1PkAddGsAD(temp_s0, 0x42, (((unsigned long) 0x80) << 0x20) | 0x42);
  sceVif1PkCloseGifTag(temp_s0);
  HH_Vif1PacketBuffer_GifTag_Close();
  return 1;
}
