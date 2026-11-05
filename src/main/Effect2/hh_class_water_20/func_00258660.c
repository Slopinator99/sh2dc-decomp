/* HH_Class_Suffix_Water_20 (src/Effect2/hh_class_water_20.c, beta debug symbols, exact) */
extern int HH_Vif1Packet_Current_Get();
extern void HH_Vif1PacketBuffer_GifTag_Open();
extern void func_0025D600();
extern void func_002BCED0(int, int, int);
extern void HH_Vif1PacketBuffer_GifTag_Close();

int HH_Class_Suffix_Water_20(void) {
    int t0;
    t0 = HH_Vif1Packet_Current_Get();
    HH_Vif1PacketBuffer_GifTag_Open();
    func_0025D600();
    func_002BCED0(t0, 0x8, 0x5);
    HH_Vif1PacketBuffer_GifTag_Close();
    return 0x1;
}
