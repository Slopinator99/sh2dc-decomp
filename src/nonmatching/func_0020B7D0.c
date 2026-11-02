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
M2C_UNK func_00120AE0();
M2C_UNK func_0020A1A0();
M2C_UNK func_0020A1C0();
M2C_UNK func_0020A400();
M2C_UNK func_0020B080();
extern M2C_UNK D_011C1A3C;
extern s32 D_011C1A44;
extern s32 D_011C1C64;
extern s32 D_011C1C84;
extern s32 D_011C1D88;

void func_0020B7D0(s32 arg0) {
    func_00120AE0();
    func_0020B080(2);
    D_011C1C84 -= D_011C1D88;
    func_0020A400(arg0);
    if (D_011C1A44 & 1) {
        func_0020A1C0(&D_011C1A3C, 8);
        func_0020A1A0(&D_011C1A3C, 1);
        D_011C1C64 = 0;
    }
}
