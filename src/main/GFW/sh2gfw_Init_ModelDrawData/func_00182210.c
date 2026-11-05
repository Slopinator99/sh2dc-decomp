/* sh2gfw_Check_ModelIsOnMemory (src/GFW/sh2gfw_Init_ModelDrawData.c, beta debug symbols, exact) */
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
s8 *sh2gfw_Get_pMD();

s32 sh2gfw_Check_ModelIsOnMemory(s32 arg0) {
    s32 temp_v1_2;
    s8 *temp_v0;
    s8 *temp_v1;

    temp_v0 = sh2gfw_Get_pMD();
    if (temp_v0 == NULL) {
        return 0;
    }
    temp_v1 = M2C_FIELD(temp_v0, s8 **, 8);
    if (temp_v1 == NULL) {
        return 0;
    }
    if (M2C_FIELD(temp_v1, s32 *, 4) != arg0) {
        return 0;
    }
    temp_v1_2 = *(s32 *)(temp_v1 + M2C_FIELD(temp_v1, s32 *, 0x14));
    if ((temp_v1_2 != 0xFFFF0003) && (temp_v1_2 != 0xFFFE0003)) {
        return 0;
    }
    return 1;
}
