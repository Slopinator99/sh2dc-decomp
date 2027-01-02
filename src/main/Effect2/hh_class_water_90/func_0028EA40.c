/* CFLAGS: -O2,p */
/* HH_Class_Prefix_Water_90 (src/Effect2/hh_class_water_90.c, beta debug symbols) */
extern int D_01F1CAE0;
extern unsigned int D_01F1CAE8;
extern unsigned int D_003AA3E0;
int HH_Vif1Packet_Current_Get(void);
void HH_Vif1PacketBuffer_GifTag_Open(void);
void HH_Vif1PacketBuffer_GifTag_Close(void);
unsigned long long HH_Effect_Object_Texture_GS_Register_Tex0_Get(int a, int b);
void sceVif1PkAddGsAD(int p, int addr, unsigned long long v);
int effectGetPad(int a, int b, int c);

int HH_Class_Prefix_Water_90(void) {
    int p;

    p = HH_Vif1Packet_Current_Get();
    HH_Vif1PacketBuffer_GifTag_Open();
    sceVif1PkAddGsAD(p, 0x4E, 0xA0001C0);
    sceVif1PkAddGsAD(p, 6, HH_Effect_Object_Texture_GS_Register_Tex0_Get(0xD, 0));
    sceVif1PkAddGsAD(p, 8, ((unsigned long long)(D_01F1CAE0 / 4 * 128) << 14) | 0x7F0007FF |
                            ((unsigned long long)(D_01F1CAE0 % 4 * 128) << 34));
    if (effectGetPad(1, 0, 0x2000) && D_01F1CAE8 % D_003AA3E0 == 0) {
        D_01F1CAE0++;
        D_01F1CAE0 = D_01F1CAE0 % 16;
    }
    D_01F1CAE8++;
    sceVif1PkAddGsAD(p, 0x42, 0x8000000044ULL);
    HH_Vif1PacketBuffer_GifTag_Close();
    return 1;
}
