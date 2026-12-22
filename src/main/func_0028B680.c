/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x20]; f32 x, y, z; } P;
extern P *D_003FF780; extern u32 D_011377B4, D_011377C0, D_011377BC, D_011377CC;
void func_001BA7B0(u16 *, s32, f32, f32);
s32 func_0028B680(void) {
    u16 id[8];
    func_001BA7B0(id, 0, D_003FF780->x, D_003FF780->z);
    switch (id[0]) {
    case 0x36: return (D_011377B4 >> 11) & 1;
    case 0x12: return (D_011377B4 >> 15) & 1;
    case 0x2E: return (D_011377C0 >> 21) & 1;
    case 0x43: return (D_011377BC >> 21) & 1;
    case 0x13: case 0x14: case 0x15: case 0x34: return !((D_011377CC >> 27) & 1);
    }
    return 0;
}
