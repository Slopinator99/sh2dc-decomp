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
void func_001D11C0(u64 arg0) {
    s32 temp_a1;
    s64 var_a3;
    u64 var_a2;

    var_a3 = 1;
    var_a2 = arg0;
loop_35:
    if (var_a2 != 0) {
        temp_a1 = var_a3 & arg0;
        switch (temp_a1) {
        case 0x1100100:
            break;
        case 0x2200200:
            break;
        case 0x4400400:
            break;
        case 0x8800800:
            break;
        case 0x1000:
            break;
        case 0x2000:
            break;
        case 0x4000:
            break;
        case 0x8000:
            break;
        case 0x10000:
            break;
        case 0x20000:
            break;
        case 0x40000:
            break;
        case 0x80000:
            break;
        case 0x1:
            break;
        case 0x2:
            break;
        case 0x4:
            break;
        case 0x8:
            break;
        }
        var_a3 *= 2;
        var_a2 = var_a2 >> 1;
        goto loop_35;
    }
}
