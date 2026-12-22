/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p0[0x20]; f32 unk20, unk24, unk28; s8 p2C[8]; f32 unk34; s8 p38[0x74]; f32 unkAC, unkB0, unkB4, unkB8; s8 pBC[0x24]; f32 unkE0, unkE4, unkE8; } O;
extern u8 D_003FF7F9;
extern u8 D_01236268;
f32 func_00206960(void);
void func_00201B40(O *o) {
    switch (D_003FF7F9) {
    case 0xC:
    case 0xD:
    case 0xE:
    case 0xF:
    case 0x10:
        o->unkAC -= 20.0f * func_00206960();
        break;
    default:
        o->unkAC -= 10.0f * func_00206960();
        break;
    }
    o->unkB0 = o->unkAC = o->unkAC > 0.0f ? o->unkAC : 0.0f;
    if (D_01236268 == 0 && o->unkAC == 0.0f) {
        o->unkB8 = 0.0f;
    }
}
