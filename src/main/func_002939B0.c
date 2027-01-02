/* RoomEffect14_OpenGifTag: a name of ours, the original name is not known */
extern void HH_Vif1Packet_Current_Get();
extern void HH_Vif1PacketBuffer_GifTag_Open();
extern void effectPacketOpenGifTag();
extern void HH_Vif1PacketBuffer_GifTag_Close();

int RoomEffect14_OpenGifTag(void) {
    HH_Vif1Packet_Current_Get();
    HH_Vif1PacketBuffer_GifTag_Open();
    effectPacketOpenGifTag();
    HH_Vif1PacketBuffer_GifTag_Close();
    return 0x1;
}
