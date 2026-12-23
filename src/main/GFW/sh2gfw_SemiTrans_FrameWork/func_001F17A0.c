/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef struct { u8 b[16]; } Q;
extern Q *D_011C16B8, *D_011C16C0; extern s32 D_011C1580; extern u32 D_011C1540[]; void func_001F1030(void *);
s32 func_001F17A0(void) {
    Q *q;
    u32 *p;

    q = D_011C16B8;
    D_011C16B8++;
    D_011C16C0 = q;
    if (D_011C1580 == q->b[2]) {
        return 1;
    }
    p = (u32 *)((u32)D_011C1540 | 0x20000000);
    p[0] = 0x70000000;
    p[1] = 0;
    p[2] = 0x1000202;
    switch (q->b[2]) {
    case 8:
        p[3] = 0x14000006;
        D_011C1580 = 8;
        break;
    case 9:
        p[3] = 0x14000008;
        D_011C1580 = 9;
        break;
    case 0:
    default:
        p[3] = 0x14000002;
        D_011C1580 = 0;
        break;
    }
    while (*(volatile u32 *)0x10008000 & 0x100) {
    }
    while (*(volatile u32 *)0x10003800 & 0x0F000003) {
    }
    func_001F1030(D_011C1540);
    return 1;
}
