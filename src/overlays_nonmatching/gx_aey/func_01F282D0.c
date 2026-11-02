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
M2C_UNK func_14B8F0();
M2C_UNK func_1B3BD0();
s32 func_1B5D30();

s32 func_01F282D0(void) {
    s32 temp_v0;
    u32 temp_v1;

    temp_v0 = func_1B5D30(0x12, 0x14);
    if (temp_v0 != 0) {
        *(volatile s8 *)0x01137C86 = 1;
        func_1B3BD0();
        temp_v1 = *(volatile s8 *)0x011377B8;
        if (((temp_v1 >> 2) & 1) && ((temp_v1 >> 3) & 1)) {
            *(volatile s8 *)0x011377B8 = temp_v1 | 0x10;
        }
        func_14B8F0(2, 0);
    }
    return temp_v0;
}
