/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef union { u32 w[4]; u128 q; } Q;
extern Q D_011C1610[];
extern s32 D_002CBF00[], D_002CB590[], D_00E824C0[], D_00E82730[];
s32 func_001849B0(void);
void func_002A9918(void *, void *);
/* static: func_001F1120 keeps a value in a register func_001F1030 does not touch, which mwcc only does for a
   static callee defined earlier in the same file. */
static void func_001F1030(u32 a0) {
    while (*(volatile s32 *)0x10008000 & 0x100) {
    }
    *(volatile u32 *)0x10008030 = a0 & 0x0FFFFFFF;
    *(volatile s32 *)0x10008020 = 0;
    *(volatile s32 *)0x10008000 = 0x145;
}

void func_001F1120(void) {
    Q *p = D_011C1610;
    if (func_001849B0() != 0) {
        p[0].w[1] = (u32)D_002CBF00;
    } else {
        p[0].w[1] = (u32)D_002CB590;
    }
    p[0].w[0] = 0x50000000;
    p[0].w[2] = 0;
    p[0].w[3] = 0;
    p[1].w[0] = 0x30000010;
    p[1].w[1] = (u32)D_00E824C0 & 0x7FFFFFFF;
    p[1].w[2] = 0;
    p[1].w[3] = 0;
    p[1].w[2] = 0x1000101;
    p[1].w[3] = 0x6C100010;
    p[2].w[0] = 0x3000000A;
    p[2].w[1] = (u32)D_00E82730 & 0x7FFFFFFF;
    p[2].w[2] = 0;
    p[2].w[3] = 0;
    p[2].w[2] = 0x1000101;
    p[2].w[3] = 0x6C0A0038;
    p[3].q = 0;
    p[3].w[0] = 0x70000000;
    func_002A9918(D_011C1610, p + 4);
    func_001F1030((u32)D_011C1610);
}
