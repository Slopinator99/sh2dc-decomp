/* shCameraGetNearTarget (src/Chacter/sh_character_status.c, beta debug symbols, exact) */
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
extern s32 D_00406688;
extern s32 D_004066A0[];

s8 *func_00126960(s32 arg0, s32 arg1) {
    s32 temp_a0;
    s8 *temp_v0;

    if (D_00406688 == 0x14) {
        return NULL;
    }
    temp_v0 = (signed char *)(*(&D_004066A0[(arg0) * 3]));
    if ((temp_v0 != NULL) && (((temp_a0 = M2C_FIELD(temp_v0, s16 *, 0x10) >> 8, (arg1 == 0)) && (temp_a0 == 2)) || ((arg1 == 1) && (temp_a0 == 7)))) {
        return temp_v0;
    }
    return NULL;
}
