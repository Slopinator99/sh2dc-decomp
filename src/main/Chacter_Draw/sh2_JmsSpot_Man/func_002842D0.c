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
s32 func_0017BB80();
M2C_UNK func_0017BF60();
void func_0017C970(float);
s32 func_00183E20();
s32 func_001849B0();
M2C_UNK func_00283FA0();
extern u32 D_002D6C90;
extern u32 D_002D6C94;
extern u32 D_002D6C98;
extern u32 D_002D6C9C;
extern s16 D_003A7EA2;
extern s16 D_003A7EB2;
extern M2C_UNK D_00E82D80;
extern M2C_UNK D_00E82D84;
extern u32 D_011377FC;

void func_002842D0(void) {
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_s0;
    s32 var_s0_2;

    if ((func_001849B0() == 0) || (func_0017BB80() == 0) || ((D_011377FC >> 0x11) & 1)) {
        return;
    }
    if (func_00183E20() != 0) {
        var_s0 = 0;
        while (var_s0 < 4) {
            temp_v1 = var_s0 * 0xC90;
            if (*((M2C_UNK *)((s8 *)&D_00E82D84 + temp_v1)) != 0) {
                func_0017BF60((M2C_UNK *)((s8 *)&D_00E82D80 + temp_v1), 2);
            }
            var_s0 += 1;
        }
        func_00283FA0(2);
    } else {
        var_s0_2 = 0;
        while (var_s0_2 < 4) {
            temp_v1_2 = var_s0_2 * 0xC90;
            if (*((M2C_UNK *)((s8 *)&D_00E82D84 + temp_v1_2)) != 0) {
                func_0017BF60((M2C_UNK *)((s8 *)&D_00E82D80 + temp_v1_2), 1);
            }
            var_s0_2 += 1;
        }
        func_00283FA0(1);
    }
    D_002D6C98 = 0x3A83126F;
    D_002D6C94 = 0x3A83126F;
    D_002D6C90 = 0x3A83126F;
    D_002D6C9C = 0;
    D_003A7EA2 = 0;
    D_003A7EB2 = 1;
    func_0017C970(0);
}
