/* HH_Vif1PacketBuffer_GifTag_Close (src/Effect2/hh_packet.c, beta debug symbols, fill) */
int wrapPrintf();
int effectPacketGetRest();

void HH_Vif1PacketBuffer_GifTag_Close(void) {
    int c1;
    int c2;
    int c3;
    int c4;
    c1 = effectPacketGetRest();
    if (c1 >= 0) goto L0025D530;
    c2 = effectPacketGetRest();
    c3 = wrapPrintf("over size = %d\n", c2);
    c4 = wrapPrintf("%s:%d:packet over!!\n", "hh_packet.c", 0x22f);
L0025D530:
    return;
}
