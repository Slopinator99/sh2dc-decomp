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
M2C_UNK func_001EA410();
M2C_UNK func_00244740();
M2C_UNK func_00265AF0();
M2C_UNK func_00265B80();
M2C_UNK func_00285890();
M2C_UNK func_00285BF0();
s32 func_00289240();
extern M2C_UNK D_003A7F90;
extern M2C_UNK D_003A7FA8;
extern M2C_UNK D_003A81A8;
extern M2C_UNK D_003A81C0;
extern M2C_UNK *D_003A8240;
extern M2C_UNK *D_003A8244;
extern s32 D_003A8248;
extern M2C_UNK D_003A824C;
extern M2C_UNK D_003A8260;
extern M2C_UNK *D_003A82A0;
extern M2C_UNK D_003C9C88;

void func_00285CC0(void) {
    s32 temp_s0;
    s32 temp_s1;

    func_001EA410(0x3C9C88);
    func_00289240();
    temp_s0 = func_00289240();
    temp_s1 = temp_s0 + 0x80000;
    func_00285BF0();
    asm { nop }
    asm { nop }
    func_00285890();
    func_00265AF0(0x3A7F90, 0x8000, 16, 0x3A7FA8, 0x3A80A8, &D_003A7F90);
    func_00265B80(&D_003A81A8, 0x8000, 8, &D_003A81C0);
    D_003A8240 = &D_003A824C;
    asm { nop }
    D_003A8244 = &D_003A8260;
    D_003A8248 = 0;
    D_003A82A0 = &D_003A7F90;
    func_00244740();
}
