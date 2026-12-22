/* CFLAGS: -O2,p */
/* DATA: 0x00373FA0 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p0[0xC]; s16 unkC, unkE, unk10, unk12; s8 p14[8]; s32 unk1C, unk20, unk24, unk28; u8 unk2C, unk2D, unk2E; s8 p2F[0x11]; s16 unk40; s16 unk42; } Sp;
extern Sp D_011C1720;
void func_001B8070(Sp *);
void func_001FF1C0(s32 n, s32 x, s32 y) {
    u8 t[15][2] = {
        { 1, 2 },
        { 67, 2 },
        { 131, 2 },
        { 194, 2 },
        { 3, 69 },
        { 68, 69 },
        { 131, 69 },
        { 197, 69 },
        { 3, 132 },
        { 68, 132 },
        { 129, 132 },
        { 195, 132 },
        { 2, 201 },
        { 66, 201 },
        { 131, 196 },
    };
    s32 u, v;
    D_011C1720.unkC = (x - 0x100) << 4;
    D_011C1720.unkE = (y - 0x100) << 4;
    D_011C1720.unk10 = (x - 0xE8) << 4;
    D_011C1720.unk12 = (y - 0xE8) << 4;
    D_011C1720.unk42 |= 2;
    u = t[n][0] << 4;
    D_011C1720.unk1C = u;
    v = t[n][1] << 4;
    D_011C1720.unk20 = v;
    D_011C1720.unk24 = u + 0x3C0;
    D_011C1720.unk28 = v + 0x3C0;
    D_011C1720.unk42 |= 4;
    D_011C1720.unk2C = 0x80;
    D_011C1720.unk2D = 0x80;
    D_011C1720.unk2E = 0x80;
    D_011C1720.unk42 |= 0x10;
    D_011C1720.unk40 = 1;
    func_001B8070(&D_011C1720);
}
