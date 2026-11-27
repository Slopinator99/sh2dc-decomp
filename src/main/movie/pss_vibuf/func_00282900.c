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
M2C_UNK func_001E9DF0();
M2C_UNK func_002821F0();
M2C_UNK func_00282270();
M2C_UNK func_002A9060();

s32 func_00282900(s8 *arg0) {
    func_002A9060(M2C_FIELD(arg0, s32 *, 0x40));
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    func_00282270(5);
    M2C_FIELD(arg0, s32 *, 0x1C) = *(volatile s32 *)0x1000B410;
    M2C_FIELD(arg0, s32 *, 0x20) = *(volatile s32 *)0x1000B430;
    M2C_FIELD(arg0, s32 *, 0x24) = *(volatile s32 *)0x1000B420;
    M2C_FIELD(arg0, s32 *, 0x28) = *(volatile s32 *)0x1000B400;
    do {
        volatile s32 *p = (volatile s32 *)0x10002010;
        if (!(*p & 0xF0)) break;
    } while (1);
    func_002821F0(0);
    M2C_FIELD(arg0, s32 *, 0x2C) = *(volatile s32 *)0x1000B010;
    M2C_FIELD(arg0, s32 *, 0x30) = *(volatile s32 *)0x1000B020;
    M2C_FIELD(arg0, s32 *, 0x34) = *(volatile s32 *)0x1000B000;
    M2C_FIELD(arg0, s32 *, 0x38) = *(volatile s32 *)0x10002020;
    M2C_FIELD(arg0, s32 *, 0x3C) = *(volatile s32 *)0x10002010;
    func_001E9DF0(M2C_FIELD(arg0, s32 *, 0x40));
    return 1;
}
