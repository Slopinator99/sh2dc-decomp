/* CFLAGS: -O2,p */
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
M2C_UNK func_00198A60(s32, s32, f32);
M2C_UNK func_001B74E0();
M2C_UNK func_001BE010();
M2C_UNK func_001C4030();
s32 func_001C42C0();
M2C_UNK func_001D16A0();
extern s16 D_002E30D0[];
extern s32 D_01137718;
extern M2C_UNK D_011C1E80;

s32 func_001B5C10(s32 arg0, s32 arg1) {
    switch (D_01137718) {
    case 0:
        func_001C4030(&D_011C1E80, arg1 & 0xFFFF);
        func_00198A60(0x2B21, 0, 1.0f);
        D_01137718 += 1;
        break;
    case 1:
        if (func_001C42C0() == -2) {
            func_001B74E0(arg0);
            func_001D16A0(0, D_002E30D0[arg0], 0);
            func_001BE010();
            D_01137718 += 1;
        }
        break;
    case 2:
        return 1;
    }
    return 0;
}
