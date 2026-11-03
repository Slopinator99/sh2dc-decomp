/* MemoMain (src/Event/memo.c, beta debug symbols, exact) */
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
M2C_UNK func_00218D70();
M2C_UNK func_00218F90();
M2C_UNK func_002193F0();
M2C_UNK func_00219A80();
extern s32 D_01101B8C;

void func_00218C60(void) {
    switch (D_01101B8C) {
    default:
    case 0:
        func_00218D70();
        return;
    case 1:
        func_00218F90();
        return;
    case 2:
        func_002193F0();
        return;
    case 3:
        func_00219A80();
        return;
    }
}
