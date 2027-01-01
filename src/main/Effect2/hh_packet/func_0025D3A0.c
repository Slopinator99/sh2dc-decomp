/* CFLAGS: -O2,p */
typedef struct {
    unsigned int *pCurrent;
} Vif1Packet;
extern Vif1Packet pQueue;
extern unsigned long long D_0039DEA0[2];
void HH_Vif1PacketBuffer_GifTag_Close(void);
__int128 *func_0025B7D0(void);
void func_002BCCB8(Vif1Packet *p, __int128 tag);
void func_002BCCD0(Vif1Packet *p);
void func_002BCED0(Vif1Packet *p, int addr, unsigned long long data);
void HH_Vif1PacketBuffer_Suffix_GifTag_Open(void) {
    func_002BCCD0(&pQueue);
    func_002BCCB8(&pQueue, *(__int128 *)D_0039DEA0);
    func_002BCED0(&pQueue, 0x47, 0x50003);
    *(__int128 *)pQueue.pCurrent = *func_0025B7D0();
    pQueue.pCurrent += 4;
    func_002BCED0(&pQueue, 0x4E, 0xA0001C0);
    func_002BCED0(&pQueue, 8, 5);
    func_002BCCD0(&pQueue);
    HH_Vif1PacketBuffer_GifTag_Close();
}
