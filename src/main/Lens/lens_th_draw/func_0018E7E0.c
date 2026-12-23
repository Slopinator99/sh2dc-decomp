/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI)));
typedef struct { u8 p0[0x23]; u8 psm; u8 p24[0x1C]; u16 w, h42, h; } Im; typedef struct { u8 b[16]; } B16; typedef struct { u128 q; } V16; extern V16 D_002DF760;
void func_0018EFD0(s32, s32); void func_0018F3F0(s32, s32); u64 func_002A85B8(void); u64 func_002A84F0(u64);
void func_0018E7E0(Im *im, u128 *dst) {
    s32 qw;
    s32 n;
    s32 dm;
    s32 h;
    s32 remq;
    u64 old;
    s32 i;
    s32 remb;
    s32 ah;
    u8 tmp[16];
    s32 w;

    w = im->w & 0xFFF;
    h = im->h & 0xFFF;
    switch (im->psm & 0x3F) {
    case 0x0:
    case 0x30:
        n = w * h * 4;
        remb = n & 0xF;
        n >>= 4;
        remq = n & 7;
        qw = n & ~7;
        if (remb == 0) {
            dm = 0;
            ah = h;
        } else {
            ah = (h + 3) & ~3;
            dm = ((w * ah) >> 2) - qw - remq - 1;
        }
        break;
    case 0x1:
    case 0x31:
        n = w * h * 3;
        remb = n & 0xF;
        n >>= 4;
        remq = n & 7;
        qw = n & ~7;
        if (remb == 0) {
            dm = 0;
            ah = h;
        } else {
            ah = (h + 15) & ~15;
            dm = ((w * ah * 3) >> 4) - qw - remq - 1;
        }
        break;
    case 0x2:
    case 0xA:
    case 0x32:
    case 0x3A:
        n = w * h * 2;
        remb = n & 0xF;
        ah = n >> 4;
        remq = ah & 7;
        qw = ah & ~7;
        if (remb == 0) {
            dm = 0;
            ah = h;
        } else {
            ah = (h + 7) & ~7;
            dm = ((w * ah) >> 3) - qw - remq - 1;
        }
        break;
    case 0x13:
    case 0x1B:
        n = w * h;
        remb = n & 0xF;
        ah = n >> 4;
        remq = ah & 7;
        qw = ah & ~7;
        if (remb == 0) {
            dm = 0;
            ah = h;
        } else {
            ah = (h + 7) & ~7;
            dm = ((w * ah) >> 4) - qw - remq - 1;
        }
        break;
    case 0x14:
    case 0x24:
    case 0x2C:
        n = (w * h) >> 1;
        remb = n & 0xF;
        ah = n >> 4;
        remq = ah & 7;
        qw = ah & ~7;
        if (remb == 0) {
            dm = 0;
            ah = h;
        } else {
            ah = (h + 7) & ~7;
            dm = ((w * ah) >> 5) - qw - remq - 1;
        }
        break;
    }
    if (remb) {
        *(u64 *)((u32)&im->w | 0x20000000) = (u64)(u16)w | ((s64)ah << 32);
    }
    func_0018EFD0(0, -1);
    func_0018F3F0(0, -1);
    old = func_002A84F0(func_002A85B8() | 0x200);
    *(volatile u64 *)0x12001000 = 2;
    *(volatile u32 *)0x10009020 = 7;
    if (((u32)im & 0x70000000) == 0x70000000) {
        *(volatile u32 *)0x10009010 = ((u32)im & 0x0FFFFFFF) | 0x80000000;
    } else {
        *(volatile u32 *)0x10009010 = (u32)im & 0x0FFFFFFF;
    }
    *(volatile u32 *)0x10009000 = 0x101;
    while (*(volatile u32 *)0x10009000 & 0x100) {
    }
    while (!(*(volatile u64 *)0x12001000 & 2)) {
    }
    *(volatile u32 *)0x10003C00 = 0x800000;
    *(volatile u64 *)0x12001040 = 1;
    *(volatile u32 *)0x10009020 = qw;
    if (((u32)dst & 0x70000000) == 0x70000000) {
        *(volatile u32 *)0x10009010 = ((u32)dst & 0x0FFFFFFF) | 0x80000000;
    } else {
        *(volatile u32 *)0x10009010 = (u32)dst & 0x0FFFFFFF;
    }
    *(volatile u32 *)0x10009000 = 0x100;
    while (*(volatile u32 *)0x10009000 & 0x100) {
    }
    for (i = 0; i < remq; i++) {
        dst[qw + i] = *(volatile u128 *)0x10005000;
    }
    if (remb) {
        *(u128 *)tmp = *(volatile u128 *)0x10005000;
        for (i = 0; i < remb; i++) {
            ((u8 *)&dst[qw + remq])[i] = tmp[i];
        }
        for (i = 0; i < dm; i++) {
            *(u128 *)tmp = *(volatile u128 *)0x10005000;
        }
    }
    *(volatile u32 *)0x10003C00 = 0;
    *(volatile u64 *)0x12001040 = 0;
    func_002A84F0(old);
    *(volatile u64 *)0x12001000 = 2;
    *(volatile u128 *)0x10005000 = *(u128 *)&D_002DF760;
    *(volatile u32 *)0x10009000 = 0x45;
}
