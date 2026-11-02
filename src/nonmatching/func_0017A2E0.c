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
void func_0017A2E0(s8 **arg0, s32 arg1, s32 arg2, s32 arg3) {
    s8 *temp_t0;
    s8 *temp_t0_2;

    temp_t0 = *arg0;
    M2C_FIELD(temp_t0, s32 *, 0) = 0x20000000;
    M2C_FIELD(temp_t0, s32 *, 4) = arg1;
    M2C_FIELD(temp_t0, s32 *, 8) = (arg3 & 0xFFFF) | 0x07000000;
    M2C_FIELD(temp_t0, s32 *, 0xC) = 0;
    M2C_FIELD(temp_t0, s32 *, 0x10) = 0x10000002;
    M2C_FIELD(temp_t0, s32 *, 0x14) = 0;
    M2C_FIELD(temp_t0, s32 *, 0x18) = 0x11000000;
    M2C_FIELD(temp_t0, s32 *, 0x1C) = 0x50000002;
    M2C_FIELD(temp_t0, s32 *, 0x2C) = 0;
    M2C_FIELD(temp_t0, s32 *, 0x28) = 0xE;
    M2C_FIELD(temp_t0, s32 *, 0x24) = 0x10000000;
    M2C_FIELD(temp_t0, s32 *, 0x20) = 0x8001;
    M2C_FIELD(temp_t0, s64 *, 0x38) = 0xF;
    *arg0 = temp_t0 + 0x40;
    temp_t0_2 = (signed char *)(arg1 + (arg2 * 0x10));
    M2C_FIELD(temp_t0_2, s32 *, 0) = 0x70000000;
    M2C_FIELD(temp_t0_2, s32 *, 4) = 0;
    M2C_FIELD(temp_t0_2, s64 *, 8) = 0;
}
