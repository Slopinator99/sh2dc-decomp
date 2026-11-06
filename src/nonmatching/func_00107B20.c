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
float func_00107B20(void);
float func_00175220(void);
extern char D_003FFAAC[];
extern u8 D_003FFC0A;

f32 func_00107B20(void) {
    if (D_003FFC0A == 1) {

    } else {
        if (M2C_FIELD(D_003FFAAC, u8 *, 0x10) != 0) {

        }
        if (M2C_FIELD(D_003FFAAC, u8 *, 0x11) != 0) {

        }
        if (M2C_FIELD(D_003FFAAC, u8 *, 0x12) != 0) {

        }
        if (M2C_FIELD(D_003FFAAC, u8 *, 0x13) != 0) {

        }
    }
    return M2C_BITWISE(f32, M2C_BITWISE(s32, func_00175220()));
}
