/* CFLAGS: -O2,p */
#include "types.h"

s32 HH_Vif1Packet_Current_Get();
s32 HH_Vif1PacketBuffer_GifTag_Open();
s32 HH_Vif1PacketBuffer_GifTag_Close();
void sceVif1PkAddGsAD(s32, s32, u64);

s32 HH_Class_Suffix_Water_80(void) {
    s32 temp_s0;
    temp_s0 = HH_Vif1Packet_Current_Get();
    HH_Vif1PacketBuffer_GifTag_Open();
    sceVif1PkAddGsAD(temp_s0, 0x4E, 0x10A0001C0ULL);
    sceVif1PkAddGsAD(temp_s0, 0x47, 0x50003ULL);
    HH_Vif1PacketBuffer_GifTag_Close();
    return 1;
}
