/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct { u8 p0[3]; u8 unk3; s8 p4[0x2C]; s32 unk30, unk34, unk38; } O;
extern s32 D_0104C950;
void func_0018E6B0(u32, s32, s32, s32, s16, s16, s32, s32);
void func_0018E7E0(u32, u32);
s32 func_0018DA40(O *o) {
    if (o->unk3 == 0) {
        return 0;
    }
    func_0018E6B0(0x70000000, 0x3800, 8, 0x3A, (o->unk30 >> 4) - 0x700, (o->unk34 >> 4) - 0x700, 1, 0x40);
    func_0018E7E0(0x70000000, 0x70002000);
    if (*(u16 *)0x70002000 <= o->unk38) {
        if (D_0104C950 > 3) {
            return 1;
        }
        D_0104C950++;
        return 0;
    }
    D_0104C950 = 0;
    return 0;
}
