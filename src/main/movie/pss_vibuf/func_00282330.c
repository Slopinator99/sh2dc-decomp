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
M2C_UNK func_002823B0();
s32 func_002A9020();

s32 func_00282330(s8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    struct { s32 x; s32 a; s32 b; s32 pad[5]; } sp20;

    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = ((u32)arg2 & 0x0FFFFFFF) | 0x20000000;
    M2C_FIELD(arg0, s32 *, 8) = arg3;
    M2C_FIELD(arg0, s32 *, 0x18) = arg3 << 0xB;
    M2C_FIELD(arg0, s32 *, 0x50) = arg4;
    M2C_FIELD(arg0, s32 *, 0x54) = arg5;
    sp20.b = 1;
    sp20.a = 1;
    M2C_FIELD(arg0, s32 *, 0x40) = func_002A9020(&sp20);
    func_002823B0(arg0);
    M2C_FIELD(arg0, s64 *, 0x48) = 0;
    return 1;
}
