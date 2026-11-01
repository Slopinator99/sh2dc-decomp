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
s32 func_1B8E10();
M2C_UNK func_287220();
s32 func_287330();

void func_01F25E20(void) {
    s32 temp_s0;
    u32 temp_a0;
    u32 temp_a0_2;

    temp_s0 = func_1B8E10();
    if (!(func_287330() & 0xFF)) {
        if (temp_s0 == 0x8F) {
            temp_a0 = *(volatile s32 *)0x011377DC;
            if (((temp_a0 >> 0x17) & 1) && !((temp_a0 >> 0x18) & 1)) {
                func_287220(0x3F4, 0, 0, 0);
                func_287220(0xEA9B, 0, 0, 0);
            }
        }
        if (temp_s0 == 0x90) {
            temp_a0_2 = *(volatile s32 *)0x011377DC;
            if (((temp_a0_2 >> 0x19) & 1) && !((temp_a0_2 >> 0x1A) & 1)) {
                func_287220(0x3F4, 0, 0, 0);
                func_287220(0xEA9D, 0, 0, 0);
            }
        }
    }
}
