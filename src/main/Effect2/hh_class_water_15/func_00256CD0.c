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
M2C_UNK func_002BDE38();
extern s8 *D_0039C250;
extern s8 *D_0039C2E0;
extern s8 *D_0039C370;
extern s8 *D_0039C400;
extern s8 *D_0039C460;
extern s8 *D_0039C464;
extern s8 *D_0039C490;
extern s8 *D_0039C494;
extern s8 *D_0039C4C0;
extern s8 *D_0039C4C4;

typedef struct { f32 x, y, z, w; } V __attribute__((aligned(16)));
extern V D_011F6730;

s32 func_00256CD0(s8 *arg0) {
    V a;
    s8 *p3;
    s8 *p2;
    s8 *p1;
    s8 *p0;

    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s8 *, 0x11) = 0;
    a = D_011F6730;
    func_002BDE38(arg0 + 0x20, &a);
    M2C_FIELD(arg0, s32 *, 0x18BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x18C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x18C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x18C8) = 0;
    M2C_FIELD(arg0, s8 **, 0x18AC) = p0 = arg0 + 0x6C0;
    M2C_FIELD(arg0, s8 **, 0x18B0) = p1 = arg0 + 0xAD4;
    M2C_FIELD(arg0, s8 **, 0x18B4) = p2 = arg0 + 0x1248;
    M2C_FIELD(arg0, s8 **, 0x18B8) = p3 = arg0 + 0x168C;
    D_0039C250 = p0;
    D_0039C2E0 = p1;
    D_0039C370 = p2;
    D_0039C400 = p3;
    D_0039C460 = p0;
    D_0039C490 = p1;
    D_0039C464 = p1;
    D_0039C494 = p2;
    D_0039C4C0 = p1;
    D_0039C4C4 = p3;
    return 1;
}
