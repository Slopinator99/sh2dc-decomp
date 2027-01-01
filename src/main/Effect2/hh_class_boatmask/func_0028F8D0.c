/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
u128 *func_0025B7B0(void);
u128 **HH_Vif1Packet_Current_Get(void);
void HH_Vif1PacketBuffer_GifTag_Open(void);
void HH_Vif1PacketBuffer_GifTag_Close(void);
void func_0025D600(void);
void func_002BCED0();

s32 HH_Class_Suffix_Boat_Mask(void) {
    u128 **p;

    p = HH_Vif1Packet_Current_Get();
    HH_Vif1PacketBuffer_GifTag_Open();
    func_0025D600();
    **p = *func_0025B7B0();
    *p += 1;
    func_002BCED0(p, 0x47, 0x50003);
    HH_Vif1PacketBuffer_GifTag_Close();
    return 1;
}
