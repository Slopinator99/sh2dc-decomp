/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef union { u32 w[4]; u64 d[2]; } Q;
extern Q D_0064EE30[];
void func_0018EF10(void *);
void func_00181A00(s32 x, s32 y, s32 w, s32 h) {
    D_0064EE30[0].w[0] = 0x10000006;
    D_0064EE30[0].w[1] = 0;
    D_0064EE30[0].w[2] = 0;
    D_0064EE30[0].w[3] = 0x50000006;
    D_0064EE30[1].w[3] = 0;
    D_0064EE30[1].w[2] = 0xE;
    D_0064EE30[1].w[1] = 0x10000000;
    D_0064EE30[1].w[0] = 0x8001;
    D_0064EE30[2].d[1] = 0x47;
    D_0064EE30[2].d[0] = 0x3001D;
    D_0064EE30[3].d[0] = 0x3003400000008001ULL;
    D_0064EE30[3].d[1] = 0x551;
    D_0064EE30[4].w[0] = 0;
    D_0064EE30[4].w[1] = 0;
    D_0064EE30[4].w[2] = 0;
    D_0064EE30[4].w[3] = 2;
    x += 0x700;
    y += 0x700;
    D_0064EE30[5].d[0] = (x << 4) | ((u64)(y << 4) << 32);
    D_0064EE30[5].d[1] = 0x10;
    D_0064EE30[6].d[0] = ((x + w) << 4) | ((u64)((y + h) << 4) << 32);
    D_0064EE30[6].d[1] = 0x10;
    func_0018EF10(D_0064EE30);
}
