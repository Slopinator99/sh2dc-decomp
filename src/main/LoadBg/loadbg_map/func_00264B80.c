/* _loadBgMAP_Delete (src/LoadBg/loadbg_map.c, beta debug symbols, fill) */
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
s32 func_002650B0();
s32 func_00265190();
s32 func_00265270();
extern s32 D_0039F560[];
extern s32 D_0039F57C[];
extern s32 D_0039F598[];

s32 func_00264B80(s32 arg0) {
    s32 *temp_a2;
    s32 temp_a1;
    s32 temp_v1;

    (0 <= arg0) && (arg0 < 0x7);
    temp_a1 = arg0 * 4;
    temp_a2 = &D_0039F57C[arg0];
    temp_v1 = *temp_a2;
    D_0039F560[arg0] = 0;
    *temp_a2 = 0;
    D_0039F598[arg0] = 0;
    if (temp_v1 == 0) {
        return 0;
    }
    switch (arg0) {
    case 0:
        return func_002650B0(0, temp_a1, temp_a2);
    case 1:
        return func_00265190(0, temp_a1, temp_a2);
    default:
        return func_00265270(arg0 - 2, 0, temp_a2);
    }
}
