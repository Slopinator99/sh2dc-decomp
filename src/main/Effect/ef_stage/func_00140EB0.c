/* CFLAGS: -O2,p */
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
typedef struct { s8 pad[0x30]; u8 c[4]; s8 pad2[0x1C]; s16 h; s8 pad3[0xE]; } T;
s32 func_001408F0();
M2C_UNK func_00140980();
M2C_UNK func_00140FF0(s32, s32, f32, f32, f32);

s32 func_00140EB0(s32 arg0, f32 fparg0, f32 fparg1, f32 fparg2, u8 *arg1, s32 *arg2) {
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a2;
    s32 var_a1;

    temp_a0 = *arg2;
    if (temp_a0 != 0) {
        func_00140980(temp_a0);
        *arg2 = 0;
    }
    *arg2 = func_001408F0(0x1200);
    temp_a1 = *arg2;
    if (temp_a1 == 0) {
        return 0;
    }
    func_00140FF0(arg0, temp_a1, fparg0, fparg1, fparg2);
    var_a1 = 0;
    while (var_a1 < 0x30) {
        (*(T **)arg2)[var_a1].c[0] = arg1[0];
        (*(T **)arg2)[var_a1].c[1] = arg1[1];
        (*(T **)arg2)[var_a1].c[2] = arg1[2];
        (*(T **)arg2)[var_a1].c[3] = arg1[3];
        (*(T **)arg2)[var_a1].h = 1;
        var_a1 += 1;
    }
    return 0x30;
}
