extern void HH_Vif1Packet_Current_Get();
extern void HH_Vif1PacketBuffer_GifTag_Open();
extern void func_0025D600();
extern void HH_Vif1PacketBuffer_GifTag_Close();

int func_002939B0(void) {
    HH_Vif1Packet_Current_Get();
    HH_Vif1PacketBuffer_GifTag_Open();
    func_0025D600();
    HH_Vif1PacketBuffer_GifTag_Close();
    return 0x1;
}
