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
M2C_UNK func_001AEA90();

void func_001AE460(s8 *arg0, s8 *arg1, s32 arg2) {
    s8 *temp_s0;

    temp_s0 = M2C_FIELD(arg1, s8 **, 4);
    M2C_FIELD(arg0, s8 **, 0x210) = arg1;
    M2C_FIELD(arg0, s32 *, 0x214) = arg2;
    M2C_FIELD(temp_s0, s32 *, 0) = 0x50000000;
    M2C_FIELD(temp_s0, s32 *, 4) = M2C_FIELD(arg0, s32 *, 0x214);
    M2C_FIELD(temp_s0, s32 *, 8) = 0;
    M2C_FIELD(temp_s0, s32 *, 0xC) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x10) = 0x30000022;
    M2C_FIELD(temp_s0, s32 *, 0x14) = (s32)((u64)arg0 & 0x7FFFFFFF);
    M2C_FIELD(temp_s0, s32 *, 0x18) = 0x01000101;
    M2C_FIELD(temp_s0, s32 *, 0x1C) = 0x6C220010;
    M2C_FIELD(temp_s0, s32 *, 0x20) = 0x10000000;
    M2C_FIELD(temp_s0, s32 *, 0x24) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x28) = 0x0300006E;
    M2C_FIELD(temp_s0, s32 *, 0x2C) = 0x020001C9;
    func_001AEA90(0x30);
    M2C_FIELD(temp_s0, s32 *, 0x30) = 0x70000000;
    M2C_FIELD(temp_s0, s32 *, 0x34) = 0;
    M2C_FIELD(temp_s0, s64 *, 0x38) = 0;
    M2C_FIELD(arg1, s8 **, 4) = temp_s0 + 0x30;
}
