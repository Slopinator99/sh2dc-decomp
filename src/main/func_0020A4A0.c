/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p0[0x20]; f32 unk20, unk24, unk28; s8 p2C[8]; f32 unk34; s8 p38[0x74]; f32 unkAC, unkB0, unkB4, unkB8; s8 pBC[0x24]; f32 unkE0, unkE4, unkE8; } O;
extern u8 D_011C1A38;
extern s16 D_011C1A34;
extern s32 D_011C1A3C;
f32 func_00175220(f32, f32);
f32 func_001751B0(f32);
void func_0020A1A0(void *, s32);
static inline f32 absf(register f32 x) {
    asm { abs.s x, x }
    return x;
}
void func_0020A4A0(O *o) {
    if (D_011C1A38 == 7) {
        return;
    }
    if (o->unkAC) {
        D_011C1A34 = 0;
    } else if (o->unk20 == o->unkE0 && o->unk28 == o->unkE8) {
        D_011C1A34 = 0;
    } else {
        if (absf(func_001751B0(o->unk34 - func_00175220(o->unk28 - o->unkE8, o->unk20 - o->unkE0))) < 1.5707964f) {
            D_011C1A34 = 1;
        } else {
            D_011C1A34 = -1;
        }
        func_0020A1A0(&D_011C1A3C, 0x20);
    }
}
