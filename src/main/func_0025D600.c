/* CFLAGS: -O2,p */
/* effectPacketOpenGifTag: a name of ours, the original name is not known */
/* The GIF tag is passed by value (lq into a1). The callee is called without a prototype: with one, mwcc
   computes the packet address before the tag's. */
typedef unsigned int u128 __attribute__((mode(TI)));
extern struct { unsigned int w[4]; } D_0039DEB0;
extern char pQueue;
void sceVif1PkOpenGifTag();

void effectPacketOpenGifTag(void) {
    sceVif1PkOpenGifTag(&pQueue, *(u128 *)&D_0039DEB0);
}
