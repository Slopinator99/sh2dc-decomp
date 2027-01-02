/* CFLAGS: -O2,p */
/* HH_Class_Prefix_Water_02 (src/Effect2/hh_class_water_02.c, beta debug symbols) */
extern int D_011F65F0;
extern unsigned int D_011F65F8;
extern unsigned int D_0039B890;
int HH_Vif1Packet_Current_Get(void);
void HH_Vif1PacketBuffer_GifTag_Open(void);
void HH_Vif1PacketBuffer_GifTag_Close(void);
unsigned long long HH_Effect_Object_Texture_GS_Register_Tex0_Get(int a, int b);
void sceVif1PkAddGsAD(int p, int addr, unsigned long long v);
int effectGetPad(int a, int b, int c);

int HH_Class_Prefix_Water_02(void) {
    int p;

    p = HH_Vif1Packet_Current_Get();
    HH_Vif1PacketBuffer_GifTag_Open();
    sceVif1PkAddGsAD(p, 6, HH_Effect_Object_Texture_GS_Register_Tex0_Get(0x10, 0));
    sceVif1PkAddGsAD(p, 8, ((unsigned long long)(D_011F65F0 / 4 * 128) << 14) | 0x7F0007FF |
                            ((unsigned long long)(D_011F65F0 % 4 * 128) << 34));
    if (effectGetPad(1, 0, 0x2000) && D_011F65F8 % D_0039B890 == 0) {
        D_011F65F0++;
        D_011F65F0 = D_011F65F0 % 16;
    }
    D_011F65F8++;
    sceVif1PkAddGsAD(p, 0x42, 0x8000000044ULL);
    HH_Vif1PacketBuffer_GifTag_Close();
    return 1;
}
