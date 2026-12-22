/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
extern struct { s8 p0[0x200AC]; s32 unk200AC; s8 p1[0x14]; s16 unk200C4; s8 p2[0x96A]; s16 unk20A30; s8 p3[0x522]; s32 unk20F54, unk20F58, unk20F5C; } D_01148FC0;
void func_001C4140(void);
void func_001C4060(s32 a) {
    if (a == 0) {
        D_01148FC0.unk20F54 = 0;
        return;
    }
    D_01148FC0.unk20F58 = a;
    D_01148FC0.unk200AC &= ~1;
    func_001C4140();
    if (D_01148FC0.unk20A30 == 0 && D_01148FC0.unk200C4 > 0 && D_01148FC0.unk200C4 <= 7) {
        D_01148FC0.unk20F5C = D_01148FC0.unk20F58;
        D_01148FC0.unk20A30 = 1;
        D_01148FC0.unk200AC &= ~0x40;
    }
}
