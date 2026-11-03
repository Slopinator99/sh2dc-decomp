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
extern M2C_UNK D_003C3650;

f32 vcAdvantageDistOfOldCurRoad(s8 **arg0) {
    u32 temp_a0;
    s8 *temp_a1;

    temp_a1 = *arg0;
    if (M2C_FIELD(temp_a1, u16 *, 0x44) & 0x100) {
        return 0.0f;
    }
    temp_a0 = M2C_FIELD(temp_a1, u32 *, 0x4C);
    switch (temp_a0) {
    default:
    case 0:
    case 3:
    case 4:
    case 5:
        return *(&D_003C3650 + (M2C_FIELD(temp_a1, s32 *, 0x48) * 4));
    case 1:
    case 2:
        return 50.0f;
    }
}
