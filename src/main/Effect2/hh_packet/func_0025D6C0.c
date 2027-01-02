/* CFLAGS: -O2,p */
/* HH_Vif1Packet_GeneralGifTag_TriangleStrip_Open (src/Effect2/hh_packet.c, beta debug symbols) */
/* The GIF tag is passed by value (lq into a1). The callee is called without a prototype: with one, mwcc
   computes the packet address before the tag's. */
typedef unsigned int u128 __attribute__((mode(TI)));
extern struct { unsigned int w[4]; } D_0039DEE0;
extern char pQueue;
void sceVif1PkOpenGifTag();

void HH_Vif1Packet_GeneralGifTag_TriangleStrip_Open(void) {
    sceVif1PkOpenGifTag(&pQueue, *(u128 *)&D_0039DEE0);
}
