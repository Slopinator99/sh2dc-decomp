/* CC: ee-gcc -O2 -G8 */
/* sceSifCheckStatRpc (libsifrpc): named after the public Sony SDK function that does the same */

typedef struct {
    int head[4];
    unsigned int mode; /* 0x10: bit 0 = in use */
    int pkt;
    int id;            /* 0x18 */
} SifRpcPacket; /* partial; names of ours */

typedef struct {
    SifRpcPacket *pkt;
    int id;
} SifRpcHead;

int sceSifCheckStatRpc(SifRpcHead *rd) {
    SifRpcPacket *pkt = rd->pkt;

    if (pkt == 0 || rd->id != pkt->id || !(pkt->mode & 1)) {
        return 0;
    }
    return 1;
}
