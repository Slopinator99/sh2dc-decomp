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
M2C_UNK func_001BE010();
M2C_UNK func_001C4030();
M2C_UNK func_001EA410();
f32 func_00206960();
M2C_UNK func_00287220();
s32 func_00287330();
s32 func_002C1DF0(f32);
extern M2C_UNK D_003C3CC0;
extern f32 D_011444C8;
extern s32 D_011444E0;
extern f32 D_011444E8;
extern s32 D_011444F0;
extern s8 *D_011444F8;
extern s32 D_01144F90;
extern M2C_UNK D_011C1E80;
extern u8 D_01236267;

f32 func_001BDA80(void) {
    if (D_01144F90 == 0) {
        return 0.0f;
    }
    if ((D_011444F0 == 0) && !(func_00287330() & 0xF0)) {
        D_01144F90 = 0;
        return D_011444C8;
    }
    if (D_011444F0 != 0) {
        if (!(func_00287330() & 0xF0)) {
            func_00287220(0x3F4, 0, 0, 0);
            func_00287220(D_011444F0, 0, 0, 0);
        }
        D_011444F0 = 0;
    }
    if (D_011444C8 == 0.0f) {
        D_011444E8 += func_00206960();
        if (((func_00287330() & 0xF0) != 0x40) && ((func_00287330() & 0xF0) != 0x50)) {
            return 0.0f;
        }
        func_001EA410(&D_003C3CC0, func_002C1DF0(D_011444E8));
        func_00287220(0x3F7, 0, 0, 0);
        goto block_14;
    }
block_14:
    D_011444C8 += 30.0f * func_00206960();
    if ((D_01144F90 < 0) || (D_01236267 == 0)) {
        return D_011444C8;
    }
    if (M2C_FIELD(D_011444F8, u16 *, 2) < M2C_BITWISE(s32, D_011444C8)) {
        func_001BE010();
        D_011444F8 += 4;
        D_011444E0 = 0;
    }
    if ((M2C_FIELD(D_011444F8, u16 *, 0) < M2C_BITWISE(s32, D_011444C8)) && (D_011444E0 == 0)) {
        func_001C4030(&D_011C1E80, D_01144F90);
        D_01144F90 += 1;
        D_011444E0 = 1;
    }
    return D_011444C8;
}
