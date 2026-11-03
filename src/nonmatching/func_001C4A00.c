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
extern s32 D_00366220;

s8 *___fsSubCmdCheckCdHdFixFile(s8 *arg0) {
    s64 temp_v1_2;
    s8 temp_v1;

    temp_v1 = *arg0;
    if (temp_v1 & 0x40) {
        if ((temp_v1 & 5) && (((*arg0 << 0x20) >> 0x28) != 0) && (D_00366220 != 0) && (((*arg0 = temp_v1 & 0x7F, temp_v1_2 = (*arg0 << 0x20) >> 0x28, (temp_v1_2 > 0)) && (temp_v1_2 != D_00366220)) || ((temp_v1_2 < 0) && (D_00366220 < temp_v1_2)))) {
            *arg0 &= ~0x40;
            return arg0;
        }
        return NULL;
    }
    return arg0;
}
