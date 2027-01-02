/* CFLAGS: -O2,p */
#include "types.h"

s32 HH_Effect_Object_Texture_GS_Register_Tex0_Get();
s32 HH_Vif1Packet_Current_Get();
s32 HH_Vif1PacketBuffer_GifTag_Open();
s32 HH_Vif1PacketBuffer_GifTag_Close();
s32 sceVif1PkAddGsAD();

s32 HH_Class_Prefix_Water_30(void) {
    s32 temp_s0;

    temp_s0 = HH_Vif1Packet_Current_Get();
    HH_Vif1PacketBuffer_GifTag_Open();
    sceVif1PkAddGsAD(temp_s0, 6, HH_Effect_Object_Texture_GS_Register_Tex0_Get(0xB, 0));
    sceVif1PkAddGsAD(temp_s0, 8, 0x1FF001FFFULL);
    sceVif1PkAddGsAD(temp_s0, 0x4E, 0x0A0001C0);
    sceVif1PkAddGsAD(temp_s0, 0x42, 0x8000000044ULL);
    HH_Vif1PacketBuffer_GifTag_Close();
    return 1;
}
