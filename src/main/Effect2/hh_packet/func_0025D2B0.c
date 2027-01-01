/* CFLAGS: -O2,p */
typedef struct {
    unsigned int *pCurrent;
} Vif1Packet;
extern Vif1Packet pQueue;
extern unsigned long long D_0039DE90[2];
void HH_Vif1PacketBuffer_GifTag_Open(void);
__int128 *func_0025B7B0(void);
void func_002BCCB8(Vif1Packet *p, __int128 tag);
void func_002BCED0(Vif1Packet *p, int addr, unsigned long long data);
void HH_Vif1PacketBuffer_Prefix_GifTag_Open(void) {
    HH_Vif1PacketBuffer_GifTag_Open();
    func_002BCCB8(&pQueue, *(__int128 *)D_0039DE90);
    *(__int128 *)pQueue.pCurrent = *func_0025B7B0();
    pQueue.pCurrent += 4;
    func_002BCED0(&pQueue, 0x4E, 0x10A0001C0ULL);
    func_002BCED0(&pQueue, 0x47, 0x50003);
    func_002BCED0(&pQueue, 8, 5);
    func_002BCED0(&pQueue, 0x14, 0x1000180160ULL);
}
