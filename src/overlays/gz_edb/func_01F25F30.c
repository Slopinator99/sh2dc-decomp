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
s32 func_01F25F30(void) {
    u32 temp_v1;

    if ((*(volatile s32 *)0x01101BA4 >> 6) & 1) {
        return 0xE;
    }
    temp_v1 = *(volatile s32 *)0x011377DC;
    if (((temp_v1 >> 0x17) & 1) && !((temp_v1 >> 0x18) & 1)) {
        return 4;
    }
    if (((temp_v1 >> 0x19) & 1) && !((temp_v1 >> 0x1A) & 1)) {
        return 5;
    }
    return 0xE;
}
