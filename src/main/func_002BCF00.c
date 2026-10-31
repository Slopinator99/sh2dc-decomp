/* CC: ee-gcc -O2 -G0 */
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
M2C_UNK func_001EA410();
s32 func_002AD1C8();
M2C_UNK func_002AD450();
s32 func_002AD808();
extern s8 D_003B22E0;
extern M2C_UNK D_003CC228;
extern M2C_UNK D_003CC238;
extern M2C_UNK D_003CC250;

s8 *func_002BCF00(void) {
    s32 temp_v0;

    if (D_003B22E0 == 0) {
        temp_v0 = func_002AD1C8(&D_003CC228, 1);
        if (temp_v0 == -1) {
            func_001EA410(&D_003CC238, &D_003B22E0);
        }
        if (func_002AD808(temp_v0, &D_003B22E0, 0xE) == -1) {
            func_001EA410(&D_003CC250);
        }
        func_002AD450(temp_v0);
    }
    return &D_003B22E0;
}
