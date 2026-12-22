/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef union { u32 u[4]; u64 d[2]; u128 q; } Q; extern s8 D_002D48F0[], D_0036FC00[], D_0036EC00[]; void func_002A9BC0(s32); void func_002A92A0(s32); void func_002A81D8(s32, s32); void func_002A9C28(s32);
#define BLK(b, bb, w, h, n, qn, ad) \
    qwd[b].u[0] = 0x10000006; qwd[b].u[1] = 0; qwd[b].u[2] = 0; qwd[b].u[3] = 0x50000006; \
    qwd[b + 1].u[3] = 0; qwd[b + 1].u[2] = 0xE; qwd[b + 1].u[1] = 0x10000000; qwd[b + 1].u[0] = 0x8004; \
    qwd[b + 2].d[1] = 0x50; qwd[b + 2].d[0] = bb; \
    qwd[b + 3].d[1] = 0x51; qwd[b + 3].d[0] = 0; \
    qwd[b + 4].d[1] = 0x52; qwd[b + 4].u[0] = w; qwd[b + 4].u[1] = h; \
    qwd[b + 5].d[1] = 0x53; qwd[b + 5].d[0] = 0; \
    qwd[b + 6].u[3] = 0; qwd[b + 6].u[2] = 0; qwd[b + 6].u[1] = 0x8000000; qwd[b + 6].u[0] = 0x8000 | n; \
    qwd[b + 7].u[0] = 0x30000000 | qn; qwd[b + 7].u[1] = (u32)ad & 0x7FFFFFFF; qwd[b + 7].u[2] = 0; qwd[b + 7].u[3] = 0; qwd[b + 7].u[3] = 0x50000000 | qn;
void func_00178B00(void) {
    Q qwd[48];
    BLK(0, 0x137C000010000, 16, 16, 0x40, 0x40, D_002D48F0)
    BLK(8, 0x137C400010000, 8, 2, 4, 4, D_002D48F0)
    BLK(16, 0x137CC00010000, 8, 2, 4, 4, D_0036FC00)
    BLK(24, 0x140237D014020000, 128, 64, 0x100, 0x100, D_0036EC00)
    qwd[32].q = 0;
    qwd[32].u[0] = 0x70000000;
    func_002A9BC0(1);
    func_002A92A0(0);
    func_002A81D8(0, 0);
    *(volatile u32 *)0x10009020 = 0;
    *(volatile u32 *)0x10009030 = (u32)qwd;
    *(volatile u32 *)0x10009000 = 0x145;
    func_002A81D8(0, 0);
    *(volatile u32 *)0x1000E010 = 2;
    func_002A9C28(1);
}
