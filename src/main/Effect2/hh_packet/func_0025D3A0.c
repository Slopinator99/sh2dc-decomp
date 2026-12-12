/* CFLAGS: -O2,p */
typedef struct {
    unsigned int *pCurrent;
} Vif1Packet;
extern Vif1Packet D_0120D450;
extern unsigned long long D_0039DEA0[2];
void func_0025D4E0(void);
__int128 *func_0025B7D0(void);
void func_002BCCB8(Vif1Packet *p, __int128 tag);
void func_002BCCD0(Vif1Packet *p);
void func_002BCED0(Vif1Packet *p, int addr, unsigned long long data);
void HH_Vif1PacketBuffer_Suffix_GifTag_Open(void) {
    func_002BCCD0(&D_0120D450);
    func_002BCCB8(&D_0120D450, *(__int128 *)D_0039DEA0);
    func_002BCED0(&D_0120D450, 0x47, 0x50003);
    *(__int128 *)D_0120D450.pCurrent = *func_0025B7D0();
    D_0120D450.pCurrent += 4;
    func_002BCED0(&D_0120D450, 0x4E, 0xA0001C0);
    func_002BCED0(&D_0120D450, 8, 5);
    func_002BCCD0(&D_0120D450);
    func_0025D4E0();
}
