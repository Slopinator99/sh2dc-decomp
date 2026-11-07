#pragma fast_fptosi on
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
void func_00175B70();
void func_001B8070();
void func_001B8BE0();
int func_00239710();
extern char* D_011444C0;
extern M2C_UNK D_0037E6E0;
extern M2C_UNK D_0037E6E1;
extern M2C_UNK D_0037E6E2;
extern M2C_UNK D_0037E6E3;
extern M2C_UNK D_0037E710;
extern M2C_UNK D_0037E714;
extern M2C_UNK D_01137C3C;
extern f32 D_011F52F0;

s32 func_00239710(void) {
    s16 sp62;
    s16 sp60;
    s8 sp54;
    s8 sp53;
    s8 sp52;
    s8 sp51;
    s8 sp50;
    s8 sp4F;
    s32 sp48;
    s32 sp44;
    s32 sp40;
    s32 sp3C;
    s16 sp32;
    s16 sp30;
    s16 sp2E;
    s16 sp2C;
    s32 sp28;
    s32 sp24;
    s8 *sp20;
    s16 temp_v0_2;
    s16 var_a1;
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a2;
    s32 var_s0;
    s32 var_v1;

    func_001B8BE0(D_011444C0, 2, -1, -1);
    func_00175B70();
    sp20 = (signed char *)(D_011444C0);
    var_s0 = -1;
    sp24 = -1;
    sp28 = -1;
    sp62 |= 1;
    if (&D_0037E6E0 != NULL) {
loop_6:
        if (var_s0 < 4) {
            if (var_s0 == -1) {
                var_a2 = 0;
                var_v1 = 0;
                var_a1 = 3;
            } else {
                var_a2 = *(&D_01137C3C + var_s0) + 1;
                var_v1 = var_s0;
                var_a1 = 4;
            }
            temp_a0 = var_a2 << 5;
            temp_v1 = var_v1 * 8;
            sp2C = *(temp_v1 + (&D_0037E710 + temp_a0));
            sp2E = *(temp_v1 + (&D_0037E714 + temp_a0));
            temp_v0 = var_a2 * 4;
            sp30 = *(temp_v1 + (&D_0037E710 + temp_a0)) + ((*(&D_0037E6E2 + temp_v0) - *(&D_0037E6E0 + temp_v0)) * 0x10);
            sp32 = *(temp_v1 + (&D_0037E714 + temp_a0)) + ((*(&D_0037E6E3 + temp_v0) - *(&D_0037E6E1 + temp_v0)) * 0x10);
            sp62 |= 2;
            sp3C = *(&D_0037E6E0 + temp_v0) * 0x10;
            sp40 = *(&D_0037E6E1 + temp_v0) * 0x10;
            sp44 = (*(&D_0037E6E2 + temp_v0) - 1) * 0x10;
            sp48 = (*(&D_0037E6E3 + temp_v0) - 1) * 0x10;
            temp_v0_2 = sp62 | 4;
            sp62 = temp_v0_2;
            sp60 = var_a1;
            sp4F = M2C_BITWISE(s8, (128.0f * D_011F52F0));
            sp50 = 0;
            sp51 = 1;
            sp52 = 0;
            sp53 = 1;
            sp54 = 0x80;
            sp62 = temp_v0_2 | 0x20;
            func_001B8070(&sp20);
            var_s0 += 1;
            goto loop_6;
        }
    }
    return 1;
}
