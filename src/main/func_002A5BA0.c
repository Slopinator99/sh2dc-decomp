/* CC: ee-gcc -O2 -G0 */
#pragma opt_common_subs on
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
M2C_UNK func_002A5030();
M2C_UNK func_002AB1C8(void *);
s32 func_002AC3A0(void *);
extern s32 D_003AEE10;
extern M2C_UNK D_003B0848;
extern M2C_UNK D_003CB4D0;

s32 func_002A5BA0(s32 arg0) {
    if (arg0 == 0) {
        if (D_003AEE10 > 0) {
            func_002AB1C8(&D_003CB4D0);
        }
        while (func_002AC3A0(&D_003B0848) != 0) {
            func_002A5030(0x3C);
        }
        return 0;
    }
    return func_002AC3A0(&D_003B0848);
}
