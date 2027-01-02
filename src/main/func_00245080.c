/* Blood00_SetGsRegisters: a name of ours, the original name is not known */
#include "types.h"

s32 sh2_SpecularMappingTEX0();
s32 Blood00_SetRoomColor();
s32 HH_Vif1Packet_Current_Get();
s32 HH_Vif1PacketBuffer_GifTag_Open();
s32 HH_Vif1PacketBuffer_GifTag_Close();
s32 sceVif1PkCloseGifTag();
s32 sceVif1PkAddGsAD();
extern s32 D_011F6580;
s32 Blood00_SetGsRegisters(void)
{
  s32 temp_s0;
  temp_s0 = HH_Vif1Packet_Current_Get();
  Blood00_SetRoomColor(D_011F6580);
  HH_Vif1PacketBuffer_GifTag_Open();
  sceVif1PkAddGsAD(temp_s0, 6, sh2_SpecularMappingTEX0());
  sceVif1PkAddGsAD(temp_s0, 0x42, (((unsigned long) 0x80) << 0x20) | 0x42);
  sceVif1PkCloseGifTag(temp_s0);
  HH_Vif1PacketBuffer_GifTag_Close();
  return 1;
}
