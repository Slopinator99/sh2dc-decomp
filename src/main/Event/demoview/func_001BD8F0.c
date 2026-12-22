/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 unk0, unk4, unk8; s16 unkC, unkE, unk10, unk12; s8 p14[0x18]; s8 unk2C, unk2D, unk2E, unk2F, unk30, unk31, unk32, unk33, unk34, unk35, unk36, unk37, unk38, unk39, unk3A, unk3B, unk3C, unk3D; s8 p3E[2]; s16 unk40; s16 unk42; } Sp;
void func_00175B70(void *, s32);
void func_001B8070(Sp *);
s32 func_001817E0(void);
void func_001BD8F0(void) {
    Sp s __attribute__((aligned(16)));
    if (func_001817E0() == 0) {
        func_00175B70(&s, 0x44);
        s.unk2C = 0;
        s.unk2D = 0;
        s.unk2E = 0;
        s.unk42 |= 0x10;
        s.unk35 = 0;
        s.unk36 = 0;
        s.unk37 = 0;
        s.unk38 = 0;
        s.unk39 = 0;
        s.unk3A = 0;
        s.unk3B = 1;
        s.unk3C = 1;
        s.unk42 |= 0x40;
        s.unkC = -0x1000;
        s.unkE = -0x1000;
        s.unk10 = 0x1000;
        s.unk12 = -0xC00;
        s.unk42 |= 2;
        func_001B8070(&s);
        s.unkC = -0x1000;
        s.unkE = 0xC00;
        s.unk10 = 0x1000;
        s.unk12 = 0x1000;
        s.unk42 |= 2;
        s.unk3D = 0;
        s.unk42 |= 0x100;
        func_001B8070(&s);
    }
}
