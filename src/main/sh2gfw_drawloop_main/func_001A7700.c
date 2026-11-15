/* Draw_Character_And_Shadow (src/sh2gfw_drawloop_main.c, beta debug symbols, align) */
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
M2C_UNK func_00130B70();
M2C_UNK func_00130D10();
M2C_UNK func_00130FE0();
M2C_UNK func_0013EA70();
M2C_UNK func_0013EAB0();
M2C_UNK func_0017C640();
M2C_UNK func_0017D3F0();
M2C_UNK func_0017DFD0();
s32 func_001849B0();
M2C_UNK func_001A7020();
s32 func_001A7BA0();
M2C_UNK func_0024BE10();
M2C_UNK func_0024BE80();
M2C_UNK func_0025CC30();
M2C_UNK func_0025CC80();
M2C_UNK func_0025CCA0();
M2C_UNK func_0025CCC0();
extern M2C_UNK D_00E82A20;

void func_001A7700(void) {
    *(volatile s32 *)0x10000000;
    func_001A7020();
    if (func_001A7BA0() != 0) {
        func_00130B70();
        func_00130D10(&D_00E82A20, 1);
        func_0017C640();
        func_0025CC30();
        func_0025CC80();
        func_0024BE10();
        func_0013EA70();
        func_0025CCA0();
        func_0024BE80();
        func_0013EAB0();
        func_0025CCC0();
        func_0017DFD0();
        func_0017D3F0();
        return;
    }
    func_00130B70();
    func_00130FE0();
    if (func_001849B0() != 0) {
        func_0017D3F0();
    }
    func_00130D10(&D_00E82A20, 0);
    func_0017C640();
    func_0025CC30();
    func_0025CC80();
    func_0024BE10();
    func_0013EA70();
    func_0025CCA0();
    func_0024BE80();
    func_0013EAB0();
    func_0025CCC0();
    func_0017DFD0();
}
