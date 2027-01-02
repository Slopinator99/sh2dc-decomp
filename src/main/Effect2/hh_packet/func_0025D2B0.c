/* CFLAGS: -O2,p */
typedef struct {
    unsigned int *pCurrent;
} Vif1Packet;
extern Vif1Packet pQueue;
extern unsigned long long D_0039DE90[2];
void HH_Vif1PacketBuffer_GifTag_Open(void);
__int128 *effectGetLoopEnvB(void);
void sceVif1PkOpenGifTag(Vif1Packet *p, __int128 tag);
void sceVif1PkAddGsAD(Vif1Packet *p, int addr, unsigned long long data);
void HH_Vif1PacketBuffer_Prefix_GifTag_Open(void) {
    HH_Vif1PacketBuffer_GifTag_Open();
    sceVif1PkOpenGifTag(&pQueue, *(__int128 *)D_0039DE90);
    *(__int128 *)pQueue.pCurrent = *effectGetLoopEnvB();
    pQueue.pCurrent += 4;
    sceVif1PkAddGsAD(&pQueue, 0x4E, 0x10A0001C0ULL);
    sceVif1PkAddGsAD(&pQueue, 0x47, 0x50003);
    sceVif1PkAddGsAD(&pQueue, 8, 5);
    sceVif1PkAddGsAD(&pQueue, 0x14, 0x1000180160ULL);
}
