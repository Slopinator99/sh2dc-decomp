/* HH_Vif1PacketBuffer_GifTag_Close (src/Effect2/hh_packet.c, beta debug symbols, fill) */
extern char D_003C9180[];
extern char D_003C9190[];
extern char D_003C91A8[];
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
    c3 = func_001EA410(D_003C9180, c2);
    c4 = func_001EA410(D_003C9190, D_003C91A8, 0x22f);
L0025D530:
    return;
}
