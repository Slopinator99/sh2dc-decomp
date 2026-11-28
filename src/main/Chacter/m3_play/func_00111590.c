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
M2C_UNK func_001075C0();
M2C_UNK func_001075E0();
M2C_UNK func_0010B920();
s32 func_0010B990();
M2C_UNK func_00120840();
extern s8 *D_003FF780;
extern M2C_UNK D_003FF808;
extern M2C_UNK D_003FF80C;
extern u8 D_0120D714;
extern u8 D_0120D724;

void func_00111590(void) {
    M2C_UNK saved_reg_s1;
    s32 var_s1;
    s8 *temp_s0;

    var_s1 = saved_reg_s1;
    temp_s0 = D_003FF780;
    if (D_0120D724 != 0) {
        switch (D_0120D714) {
        case 0:
            var_s1 = func_0010B990(0x4E24);
            break;
        case 1:
            var_s1 = func_0010B990(0x4E25);
            break;
        case 2:
            var_s1 = func_0010B990(0x4E26);
            break;
        }
        func_0010B920(var_s1, 2, 0xA);
        func_0010B920(var_s1, 1, 0xA);
        func_001075C0(&D_003FF80C, 4);
        func_001075C0(&D_003FF808, 4);
        func_001075E0(&D_003FF80C, 0x40);
        func_001075E0(&D_003FF808, 0x40);
    }
    if (M2C_FIELD(temp_s0, s8 *, 0x2B1) < 9) {
        func_001075E0(&D_003FF80C, 4);
        func_001075E0(&D_003FF808, 4);
        return;
    }
    func_00120840(D_003FF780, 2, 0x40);
    func_00120840(D_003FF780, 1, 0x40);
}
