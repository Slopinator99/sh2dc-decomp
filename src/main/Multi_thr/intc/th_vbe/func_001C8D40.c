/* ThreadVbeStart (src/Multi_thr/intc/th_vbe.c, beta debug symbols, exact) */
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
s32 func_001E9E10();
s32 func_001E9E20();
M2C_UNK func_002A8E40();
extern s32 D_00366408;
extern s32 D_00366410;
extern M2C_UNK func_001C8CB0;

s32 func_001C8D40(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_v0;

    if (D_00366408 == -1) {
        D_00366408 = func_001E9E20(0, 0x100, 0);
    }
    if ((D_00366408 != -1) && (D_00366410 == -1)) {
        D_00366410 = func_001E9E10(&func_001C8CB0, arg0, arg1, arg2, arg3);
        if (D_00366410 != -1) {
            func_002A8E40(D_00366410, arg4);
        }
    }
    if (D_00366410 != -1) {
        return D_00366408;
    }
    return -1;
}
