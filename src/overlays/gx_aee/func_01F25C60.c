/* CFLAGS: -O1,p */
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

void func_17B130();
void func_18EF10();
__int128 *func_195750();
__int128 *func_195760();
extern s8 D_01F269D0[];
extern s8 D_1F27350[];
extern s8 D_1F26D10[];
extern s8 D_1F26C10[];
extern s8 D_1F26C90[];
extern volatile f32 D_2D6B2C;
extern volatile s32 D_1101BA4;
extern volatile f32 D_1144FB0;
typedef struct { s8 *cur; u8 pad[12]; } Pkt;
#define W(a) (*(volatile s32 *)(a))
#define D(a) (*(volatile u64 *)(a))
#define Q(a) (*(volatile __int128 *)(a))

void func_01F25C60(void) {
    Pkt p1;
    Pkt p2;
    s32 i;
    s32 hi;
    s32 e;
    f32 y;

    p1.cur = D_1F27350;
    p2.cur = D_1F26D10;
    if (!((D_1101BA4 >> 6) & 1)) {
        D_2D6B2C = 100.0f;
        return;
    }
    D_2D6B2C = 100.0f;
    y = D_1144FB0;
    if (y < 360.5f || !(y < 1698.0f)) {
        return;
    }
    hi = 0x10000000;
    W(0x01F26C10) = hi | 4;
    W(0x01F26C14) = 0;
    W(0x01F26C18) = 0x11000000;
    W(0x01F26C1C) = 0x50000004;
    W(0x01F26C2C) = 0;
    W(0x01F26C28) = 0xE;
    W(0x01F26C24) = hi;
    W(0x01F26C20) = 0x8003;
    D(0x01F26C38) = 0x42;
    D(0x01F26C30) = 0x6000000001ULL;
    Q(0x01F26C40) = *func_195750();
    D(0x01F26C58) = 0x4A;
    D(0x01F26C50) = 1;
    W(0x01F26C60) = 0x70000000;
    W(0x01F26C64) = 0;
    D(0x01F26C68) = 0;
    hi = 0x10000000;
    W(0x01F26C90) = hi | 3;
    W(0x01F26C94) = 0;
    W(0x01F26C98) = 0x11000000;
    W(0x01F26C9C) = 0x50000003;
    W(0x01F26CAC) = 0;
    W(0x01F26CA8) = 0xE;
    W(0x01F26CA4) = hi;
    W(0x01F26CA0) = 0x8002;
    Q(0x01F26CB0) = *func_195760();
    D(0x01F26CC8) = 0x4A;
    D(0x01F26CC0) = 0;
    W(0x01F26CD0) = 0x70000000;
    W(0x01F26CD4) = 0;
    D(0x01F26CD8) = 0;
    for (i = 0; i < 2; i++) {
        func_17B130(D_01F269D0 + i * 256, &p1, &p2, 0, 0x4C, 4);
    }
    *(__int128 *)p1.cur = 0;
    e = 0x70000000;
    *(s32 *)p1.cur = e;
    *(__int128 *)p2.cur = 0;
    *(s32 *)p2.cur = e;
    func_18EF10(D_1F26C10);
    func_18EF10(D_1F27350);
    func_18EF10(D_1F26D10);
    func_18EF10(D_1F26C90);
}
