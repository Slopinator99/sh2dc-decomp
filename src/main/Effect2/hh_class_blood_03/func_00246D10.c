/* HH_Class_Suffix_Blood_03 (src/Effect2/hh_class_blood_03.c, beta debug symbols, exact) */
extern int HH_Vif1Packet_Current_Get();
extern void HH_Vif1PacketBuffer_GifTag_Open();
extern void effectPacketOpenGifTag();
extern void sceVif1PkAddGsAD(int, int, int);
extern void HH_Vif1PacketBuffer_GifTag_Close();

int HH_Class_Suffix_Blood_03(void) {
    int t0;
    t0 = HH_Vif1Packet_Current_Get();
    HH_Vif1PacketBuffer_GifTag_Open();
    effectPacketOpenGifTag();
    sceVif1PkAddGsAD(t0, 0x8, 0x5);
    HH_Vif1PacketBuffer_GifTag_Close();
    return 0x1;
}
