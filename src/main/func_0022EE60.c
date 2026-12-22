/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p0[4]; u8 unk4, unk5, unk6, unk7; s8 p8[0x8C]; } G;
typedef struct { s8 p0[0x1C]; u32 unk1C; s8 p20[0x1A4]; G unk1C4; u64 unk258; G unk260; s8 unk2F4[0x60]; } S;
extern G D_012361E0;
extern S *D_011F3300;
extern u32 D_011F3310;
extern s8 D_01180070[];
void func_002984B8(void *, void *, s32);
u64 func_0022E7B0(void);
void func_0022EF90(void);
void func_0022EE60(void) {
    G *g = &D_012361E0;
    D_012361E0.unk7 = 0xFF;
    func_002984B8(&D_011F3300->unk260, &D_012361E0, 0x94);
    func_002984B8(D_011F3300->unk2F4, D_01180070, 0x60);
    func_002984B8(&D_011F3300->unk1C4, &D_012361E0, 0x94);
    D_011F3300->unk258 = func_0022E7B0();
    D_011F3310 &= ~0x4000;
    if (D_011F3300->unk1C != 0x7B93CE88) {
        if (g->unk4 & 0x10) {
            D_011F3300->unk1C = 0x7B93CE88;
            D_011F3310 |= 0x4000;
        } else if (g->unk5 != 0) {
            D_011F3300->unk1C = 0x4E9E7E70;
        }
    }
    func_0022EF90();
}
