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
M2C_UNK func_0013D380();
s32 func_001D0710();
M2C_UNK func_001D9F60();
M2C_UNK func_001EA410();
M2C_UNK func_001EB250();
M2C_UNK func_001F1080();
M2C_UNK func_001F1120();
M2C_UNK func_001F1B10();
s32 func_001F1C40();
M2C_UNK func_0029AF08();
extern M2C_UNK D_003C6500;
extern M2C_UNK D_003C6518;
extern M2C_UNK D_003C6520;
extern s32 D_00E754A0;
extern s32 D_00E82D78;
extern M2C_UNK D_00E82D80;
extern M2C_UNK D_00E82D84;

s32 func_001F1CE0(void) {
    u8 sp30[0x18] __attribute__((aligned(16)));
    u8 sp48[0x4] __attribute__((aligned(4)));
    u8 sp4C[0x4] __attribute__((aligned(4)));
    s32 temp_v0;
    s32 temp_v1;
    s32 var_s1;

    temp_v0 = func_001F1C40();
    if (temp_v0 & 1) {
        func_001EA410(&D_003C6500);
        func_001D9F60(D_00E754A0, sp48, sp4C);
    }
    if (temp_v0 & 2) {
        if (D_00E82D78 != 0) {
            func_001D9F60(D_00E82D78, sp48, sp4C);
        } else if ((func_001D0710(D_00E82D78) == 2) || (func_001D0710() == 3)) {
            func_0029AF08(sp30, &D_003C6518, &D_003C6520);
            func_001EB250(sp30, 8, 0x42);
        }
    }
    func_0013D380(*(volatile s32 *)0x10000000, 4);
    if (temp_v0 != 0) {
        func_001F1120(0);
        func_001F1080();
        var_s1 = 0;
        while (var_s1 < 5) {
            temp_v1 = var_s1 * 0xC90;
            if (*((M2C_UNK *)((s8 *)&D_00E82D84 + temp_v1)) != 0) {
                func_001F1B10((M2C_UNK *)((s8 *)&D_00E82D80 + temp_v1));
            }
            var_s1 += 1;
        }
    }
    func_0013D380(*(volatile s32 *)0x10000000, 5);
    return temp_v0;
}
