/* CFLAGS: -O2,p */
/* NON_MATCHING: auto_fix score 294 -> 289 (cast) */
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
M2C_UNK func_00191390();
M2C_UNK func_001987E0();
M2C_UNK func_001C6830();
M2C_UNK func_001C6AA0();
M2C_UNK func_001C6B10();
M2C_UNK func_001C6BE0();
M2C_UNK func_001C6C20();
s32 func_001C6C70();
M2C_UNK func_001C6D70();
M2C_UNK func_001C6DB0();
M2C_UNK func_001C6E10();
M2C_UNK func_001C6EA0();
M2C_UNK func_001C7080();
M2C_UNK func_001C7540();
M2C_UNK func_001C7660();
M2C_UNK func_001C76D0();
M2C_UNK func_001C7F80();
M2C_UNK func_001C8280();
M2C_UNK func_001C88F0();
M2C_UNK func_001C8AE0();
M2C_UNK func_001C8B20();
M2C_UNK func_001C8D40();
s32 func_001C9F20();
M2C_UNK func_001CA020();
M2C_UNK func_001CA0D0();
s32 func_001DAA30();
M2C_UNK func_001EA380();
M2C_UNK func_001EAF80();
M2C_UNK func_00208720();
M2C_UNK func_002912E0();
M2C_UNK func_002A8EB0();
s32 func_002A8F10();
extern M2C_UNK D_00366580;
extern M2C_UNK D_003C41B0;
extern M2C_UNK D_003C41D0;
extern M2C_UNK D_003C41F0;
extern M2C_UNK D_003C4210;
extern M2C_UNK D_003C4230;
extern M2C_UNK D_003C4250;
extern M2C_UNK D_003C4270;
extern M2C_UNK D_003C4290;
extern M2C_UNK D_003C42B0;
extern M2C_UNK D_003C42D0;
extern M2C_UNK D_003C42F0;
extern M2C_UNK D_003C4310;
extern M2C_UNK D_003C4330;
extern s32 D_0058B4E8;
extern s32 D_0058B4F8;
extern s32 D_0058B500;
extern s32 D_0058B508;
extern s32 D_0058B510;
extern s32 D_0058B520;
extern M2C_UNK D_0116EE40;
extern M2C_UNK D_0116F640;
extern M2C_UNK D_01173640;
extern M2C_UNK D_01176640;
extern M2C_UNK D_01178640;
extern M2C_UNK D_01179640;
extern M2C_UNK D_0117B640;
extern M2C_UNK D_0117D640;

s32 func_001CA160(void) {
    s32 sp140;
    M2C_UNK sp40;
    M2C_UNK *var_a0;
    M2C_UNK *var_a0_2;
    M2C_UNK *var_a1;
    M2C_UNK *var_a2;
    M2C_UNK *var_s2;
    M2C_UNK var_s0;
    long long temp_v0;
    long long temp_v1;
    s32 temp_s1;
    s32 var_a0_3;
    s32 var_s1;

    func_002A8EB0(func_002A8F10(), 0x20);
    func_00191390();
    func_001C8B20();
    func_001C8AE0();
    var_s0 = 2;
    if (D_0058B4F8 != 0) {
        var_s0 = 1;
    }
    func_001C7540(0, var_s0);
    func_001CA020(var_s0);
    if (D_0058B4E8 == 0) {
        func_001C7660();
        func_001C7080(&D_003C41B0);
        D_0058B4E8 = 1;
        func_001C7540(0, var_s0);
    }
    func_001EA380();
    func_001C6AA0(0x1C, (s8 *)(&D_0117D640), 0x2000, (s8 *)(&D_0116F640));
    func_00208720(0x1E, &D_01179640, 0x2000, &D_0116EE40);
    func_001C6BE0();
    func_001C6C70(0x3C41D0);
    func_001C6C70(0x3C41F0);
    func_001C6C70(0x3C4210);
    func_001CA0D0(func_001C6C70(0x3C4230));
    if (func_001DAA30(1) == 0) {
        func_001C6C70(0x3C4250);
        func_001C6C70(0x3C4270);
    }
    if (func_001DAA30(1) == 0) {
        if (D_0058B520 != 0) {
            var_a0 = &D_003C4290;
        } else {
            var_a0 = &D_003C42B0;
        }
        func_001C6C70(0x3C42B0);
    }
    if (func_001DAA30(1) == 0) {
        func_001C6C70(0x3C42D0);
        if (D_0058B520 != 0) {
            var_a0_2 = &D_003C42F0;
        } else {
            var_a0_2 = &D_003C4310;
        }
        func_001C6C70(0x3C4310);
    }
    func_001C6D70(1);
    func_001C6DB0(D_0058B500 & 3);
    func_001C6E10(D_0058B508 & 3);
    func_001C88F0(D_0058B510);
    func_001C6B10(0, -1);
    if (func_001DAA30(1) == 0) {
        var_a2 = &D_00366580;
        var_a1 = &sp40;
        var_a0_3 = 8;
        do {
            temp_v1 = M2C_FIELD(var_a2, long long *, 0);
            temp_v0 = M2C_FIELD(var_a2, long long *, 0x10);
            var_a2 += 0x20;
            var_a0_3 -= 1;
            M2C_FIELD(var_a1, long long *, 0) = temp_v1;
            M2C_FIELD(var_a1, long long *, 0x10) = temp_v0;
            var_a1 += 0x20;
        } while (var_a0_3 > 0);
        func_001C6830(&sp40, &D_003C4330, var_a2);
        if (D_0058B520 == 0) {
            func_001C7F80(&sp140, &sp40);
            var_s1 = sp140;
            var_s2 = NULL;
        } else {
            var_s1 = 0;
            var_s2 = &sp40;
        }
        func_001C8280(0);
        func_001987E0(var_s1, var_s0, var_s2);
        func_001C76D0();
        func_001C8280(0);
        func_002912E0(0x1173640, 0x1000, 10, 0, -1);
    }
    func_001C6C20(8, &D_0117B640, 0x2000);
    func_001C6EA0(1);
    temp_s1 = func_001C9F20();
    func_001C8D40(&D_01176640, 0x2000, 4, 0);
    func_001EAF80(&D_01178640, 0x1000, 2, 0);
    return temp_s1;
}
