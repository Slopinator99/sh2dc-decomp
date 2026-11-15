/* CFLAGS: -O1,p */
/* loadBgAll_ExecLoadRequestOutdoor2x2 (src/LoadBg/loadbg_all.c, beta debug symbols, align) */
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
M2C_UNK func_00262340();
s32 func_00263260();
M2C_UNK func_00263480();
s32 func_002635E0();
s32 func_00263680();
M2C_UNK func_002636D0();

s32 func_00263820(s32 arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    s32 sp80;
    s32 temp_s0;
    s32 var_s1;
    s32 temp_v0;
    s32 sp84;
    s32 sp88;
    M2C_UNK sp8C;

    func_00262340();
    temp_v0 = func_00263260();
    temp_s0 = func_002635E0(temp_v0, arg0, &sp84, &sp80);
    func_00262340();
    func_00263480();
    var_s1 = func_00263680(&sp88);
    func_002636D0(&sp8C);
    if (arg4 != NULL) {
        *arg4 = sp80;
    }
    if (arg3 != NULL) {
        *arg3 = sp84;
    }
    if (arg2 != NULL) {
        *arg2 = temp_s0;
    }
    if (arg1 != NULL) {
        *arg1 = sp88;
    }
    if (temp_v0 != 0) {
        var_s1 += sp80;
    }
    return var_s1;
}
