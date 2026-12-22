/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 unk0, unk4, unk8; s16 unkC, unkE, unk10, unk12; s8 p14[0x18]; s8 unk2C, unk2D, unk2E, unk2F, unk30, unk31, unk32, unk33; u8 unk34; s8 unk35, unk36, unk37, unk38, unk39, unk3A, unk3B, unk3C, unk3D; s8 p3E[2]; s16 unk40; s16 unk42; } Sp;
void func_00175B70(void *, s32);
void func_001B8070(Sp *);
extern s32 D_011444C0;
void func_001B8BE0(s32, s32, s32, s32);
void func_001B6840(s32 a, s32 b, s32 c, s32 d, s32 e) {
    Sp s __attribute__((aligned(16)));
    func_001B8BE0(D_011444C0, 2, -1, -1);
    func_00175B70(&s, 0x44);
    s.unk0 = D_011444C0;
    s.unk4 = -1;
    s.unk8 = -1;
    s.unk42 |= 1;
    s.unk40 = 3;
    s.unkC = a;
    s.unkE = b;
    s.unk10 = c;
    s.unk12 = d;
    s.unk42 |= 2;
    s.unk2F = e;
    s.unk30 = 0;
    s.unk31 = 1;
    s.unk32 = 0;
    s.unk33 = 1;
    s.unk34 = 0x80;
    s.unk42 |= 0x20;
    func_001B8070(&s);
}
