/* CFLAGS: -O2,p */
typedef struct {
    unsigned int *pCurrent;
} Vif1Packet;
extern Vif1Packet pQueue;
extern unsigned long long D_0039DEA0[2];
void HH_Vif1PacketBuffer_GifTag_Close(void);
__int128 *effectGetLoopEnvA(void);
void sceVif1PkOpenGifTag(Vif1Packet *p, __int128 tag);
void sceVif1PkCloseGifTag(Vif1Packet *p);
void sceVif1PkAddGsAD(Vif1Packet *p, int addr, unsigned long long data);
void HH_Vif1PacketBuffer_Suffix_GifTag_Open(void) {
    sceVif1PkCloseGifTag(&pQueue);
    sceVif1PkOpenGifTag(&pQueue, *(__int128 *)D_0039DEA0);
    sceVif1PkAddGsAD(&pQueue, 0x47, 0x50003);
    *(__int128 *)pQueue.pCurrent = *effectGetLoopEnvA();
    pQueue.pCurrent += 4;
    sceVif1PkAddGsAD(&pQueue, 0x4E, 0xA0001C0);
    sceVif1PkAddGsAD(&pQueue, 8, 5);
    sceVif1PkCloseGifTag(&pQueue);
    HH_Vif1PacketBuffer_GifTag_Close();
}
