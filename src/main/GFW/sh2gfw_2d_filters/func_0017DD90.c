/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
#define M2C_ERROR(d) (0)
#define M2C_SYNC() (0)
#define M2C_BREAK() (0)
#define M2C_TRAP_IF(c) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define NULL ((void *)0)
extern s32 D_002D4AAC;


typedef struct { s32 v[3]; } Tbl3;
extern Tbl3 D_002D49D0;
extern s8 D_002D4AA0[];
s32 func_00195B00(void *);
#define W32(o) M2C_FIELD(p, s32 *, o)
#define W64(o) M2C_FIELD(p, s64 *, o)
void func_0017DD90(s8 **arg0, s32 arg1) {
    Tbl3 tbl;
    s8 *p;

    tbl = D_002D49D0;
    p = *arg0;
    W32(0) = 0x10000009;
    W32(4) = 0;
    W32(8) = 0;
    W32(0xC) = 0x50000009;
    W32(0x1C) = 0;
    W32(0x18) = 0xE;
    W32(0x14) = 0x10000000;
    W32(0x10) = 0x8008;
    W64(0x28) = 0x3F;
    W64(0x20) = 0;
    W64(0x38) = 0x47;
    W64(0x30) = 0x38002;
    W64(0x48) = 0x4E;
    W64(0x40) = 0x13A0001C0LL;
    W64(0x58) = 6;
    W64(0x50) = (u64)(u32)(func_00195B00(D_002D4AA0) << 5) | 0x264020000LL;
    W64(0x60) = 0;
    W64(0x68) = 0x14;
    W64(0x78) = 8;
    W64(0x70) = 5;
    W64(0x88) = 0x42;
    W64(0x80) = 0x44;
    M2C_FIELD(p, __int128 *, 0x90) = M2C_FIELD(D_002D4AA0 + tbl.v[D_002D4AAC] * 0x2A0, __int128 *, 0x390);
    W32(0xA0) = 0x10000008;
    W32(0xA4) = 0;
    W32(0xA8) = 0;
    W32(0xAC) = 0x50000008;
    W64(0xB0) = (0x70AB4000LL << 0x20) | 0x8001;
    W64(0xB8) = 0x0E513513;
    W64(0xC0) = 0;
    W64(0xC8) = 0;
    W32(0xD0) = 0x80;
    W32(0xD4) = 0x80;
    W32(0xD8) = 0x80;
    W32(0xDC) = arg1;
    W64(0xE0) = (0x7000LL << 0x20) | 0x7000;
    W64(0xE8) = 0x10;
    W64(0xF0) = (0x2000LL << 0x20) | 0x2000;
    W64(0xF8) = 0;
    W32(0x100) = 0x80;
    W32(0x104) = 0x80;
    W32(0x108) = 0x80;
    W32(0x10C) = arg1;
    W64(0x110) = (0x9000LL << 0x20) | 0x9000;
    W64(0x118) = 0x10;
    W64(0x120) = 0x60;
    W64(0x128) = 0x14;
    M2C_FIELD(p, __int128 *, 0x130) = 0;
    W32(0x130) = 0x60000000;
    *arg0 = p + 0x140;
}
