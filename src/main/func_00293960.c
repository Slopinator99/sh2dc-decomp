extern int HH_Vif1Packet_Current_Get();
extern void HH_Vif1PacketBuffer_GifTag_Open();
extern void func_002BCCD0(int);
extern void HH_Vif1PacketBuffer_GifTag_Close();

int func_00293960(void) {
    int t0;
    t0 = HH_Vif1Packet_Current_Get();
    HH_Vif1PacketBuffer_GifTag_Open();
    func_002BCCD0(t0);
    HH_Vif1PacketBuffer_GifTag_Close();
    return 0x1;
}
