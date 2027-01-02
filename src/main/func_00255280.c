/* Water13_SetClampRegister: a name of ours, the original name is not known */
extern int HH_Vif1Packet_Current_Get();
extern void HH_Vif1PacketBuffer_GifTag_Open();
extern void sceVif1PkAddGsAD(int, int, int);
extern void HH_Vif1PacketBuffer_GifTag_Close();

int Water13_SetClampRegister(void) {
    int t0;
    t0 = HH_Vif1Packet_Current_Get();
    HH_Vif1PacketBuffer_GifTag_Open();
    sceVif1PkAddGsAD(t0, 0x8, 0x5);
    HH_Vif1PacketBuffer_GifTag_Close();
    return 0x1;
}
