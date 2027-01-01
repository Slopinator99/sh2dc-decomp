/* HH_Vif1PacketBuffer_GifTag_Close (src/Effect2/hh_packet.c, beta debug symbols, fill) */
int func_001EA410();
int func_0025D5C0();

void HH_Vif1PacketBuffer_GifTag_Close(void) {
    int c1;
    int c2;
    int c3;
    int c4;
    c1 = func_0025D5C0();
    if (c1 >= 0) goto L0025D530;
    c2 = func_0025D5C0();
    c3 = func_001EA410("over size = %d\n", c2);
    c4 = func_001EA410("%s:%d:packet over!!\n", "hh_packet.c", 0x22f);
L0025D530:
    return;
}
