/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 unk0, unk4; s16 unk8, unkA; s8 unkC, unkD, pE[2]; s32 unk10, unk14; s8 unk18, unk19, unk1A, unk1B, unk1C, unk1D; } A;
typedef struct { s32 unk0, unk4, unk8; s8 unkC, unkD, unkE, unkF; } B;
typedef struct { s32 unk0; u16 unk4; s8 p6[0x2A]; s32 unk30; A *unk34; s32 p38[2]; } C;
extern s8 D_01148FC0[];
extern s8 D_01148FF0[];
extern C D_011802C0;
extern s8 D_00E56400[];
void func_00175B70(void *, s32);
s32 func_00184DB0(void *, A *, B *, C *, s32);
void func_001DA2A0(void) {
    A *a = (A *)D_01148FC0;
    B *b = (B *)D_01148FF0;
    a->unk0 = 0x33333334;
    a->unk8 = 0x200;
    a->unkA = 0x200;
    a->unkC = 4;
    a->unkD = 0x50;
    a->unk18 = 0x14;
    a->unk19 = 0x14;
    a->unk1A = 0;
    a->unk1C = 9;
    a->unk1D = 9;
    a->unk10 = 0x20000;
    b->unk0 = 0x20;
    b->unkC = 1;
    b->unkE = 8;
    b->unkF = 1;
    func_00175B70(&D_011802C0, 0x40);
    D_011802C0.unk34 = a;
    {
        C * h3 = (C *)((s32)&D_011802C0);
        D_011802C0.unk30 = func_00184DB0(D_00E56400, a, b, h3, 0xDD00);
    }
    D_011802C0.unk4 = 0xEF04;
}
