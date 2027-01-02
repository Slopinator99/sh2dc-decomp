/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
u128 *effectGetLoopEnvB(void);
u128 **HH_Vif1Packet_Current_Get(void);
void HH_Vif1PacketBuffer_GifTag_Open(void);
void HH_Vif1PacketBuffer_GifTag_Close(void);
void effectPacketOpenGifTag(void);
void sceVif1PkAddGsAD();

s32 HH_Class_Suffix_Boat_Mask(void) {
    u128 **p;

    p = HH_Vif1Packet_Current_Get();
    HH_Vif1PacketBuffer_GifTag_Open();
    effectPacketOpenGifTag();
    **p = *effectGetLoopEnvB();
    *p += 1;
    sceVif1PkAddGsAD(p, 0x47, 0x50003);
    HH_Vif1PacketBuffer_GifTag_Close();
    return 1;
}
