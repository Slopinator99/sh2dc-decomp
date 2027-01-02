/* HH_Vif1PacketBuffer_GifTag_Close (src/Effect2/hh_packet.c, beta debug symbols, fill) */

int HH_Vif1Packet_FreePacketSize_Get(void);
int wrapPrintf(char *, ...);

void HH_Vif1PacketBuffer_GifTag_Close(void) {
    if (HH_Vif1Packet_FreePacketSize_Get() < 0) {
        wrapPrintf("over size = %d\n", HH_Vif1Packet_FreePacketSize_Get());
        wrapPrintf("%s:%d:packet over!!\n", "hh_packet.c", 0x22f);
    }
}
