/* RoomEffect14_CloseGifTag: a name of ours, the original name is not known */
extern int HH_Vif1Packet_Current_Get();
extern void HH_Vif1PacketBuffer_GifTag_Open();
extern void sceVif1PkCloseGifTag(int);
extern void HH_Vif1PacketBuffer_GifTag_Close();

int RoomEffect14_CloseGifTag(void) {
    int t0;
    t0 = HH_Vif1Packet_Current_Get();
    HH_Vif1PacketBuffer_GifTag_Open();
    sceVif1PkCloseGifTag(t0);
    HH_Vif1PacketBuffer_GifTag_Close();
    return 0x1;
}
