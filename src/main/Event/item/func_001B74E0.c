/* CFLAGS: -O2,p */
/* RODATA: 0x3C3B50 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
extern s32 D_01137C60[]; extern u16 D_01137C6C[]; extern u8 D_01236265;
void func_00286FE0(s32); void func_00286840(void);
static inline s32 lim(s32 v) {
    s32 hi = 999;
    asm {
        slt t7, hi, v
        movn v, hi, t7
    }
    return v;
}
void func_001B74E0(s32 kind) {
    s32 n;
    D_01137C60[kind >> 5] |= 1 << (kind & 0x1F);
    switch (kind) {
    case 0x14:
    case 0x15:
        break;
    case 0x10:
        func_00286FE0(1);
        break;
    case 0xC:
        func_00286FE0(2);
        break;
    case 0x19:
        func_00286FE0(4);
        break;
    case 0x4A:
        func_00286FE0(8);
        break;
    case 0x4B:
        func_00286FE0(0x10);
        break;
    case 0x4C:
        func_00286FE0(0x20);
        break;
    case 0x4D:
        func_00286FE0(0x40);
        break;
    case 0x4E:
        func_00286FE0(0x80);
        break;
    default:
        func_00286840();
        break;
    }
    switch (kind) {
    case 4:
    case 5:
        n = 10;
        break;
    case 6:
    case 7:
        n = 6;
        break;
    case 8:
    case 9:
        n = 4;
        break;
    case 10:
        n = 1;
        break;
    case 11:
        n = 10;
        break;
    case 12:
        n = 8;
        break;
    case 1:
    case 2:
    case 3:
        n = 1;
        break;
    default:
        return;
    }
    switch (kind) {
    case 5:
    case 7:
    case 9:
    case 11:
        n *= D_01236265;
        break;
    }
    D_01137C6C[kind] = lim(D_01137C6C[kind] - -n);
}
