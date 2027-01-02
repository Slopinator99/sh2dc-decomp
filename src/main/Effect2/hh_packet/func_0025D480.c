/* HH_Vif1PacketBuffer_GifTag_Open (src/Effect2/hh_packet.c, beta debug symbols, fill) */

int effectPacketGetRest(void);
int wrapPrintf(char *, ...);

void HH_Vif1PacketBuffer_GifTag_Open(void) {
    if (effectPacketGetRest() < 0) {
        wrapPrintf("over size = %d\n", effectPacketGetRest());
        wrapPrintf("%s:%d:packet over!!\n", "hh_packet.c", 0x207);
    }
}
