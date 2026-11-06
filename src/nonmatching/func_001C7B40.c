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
M2C_UNK func_001C71E0();
M2C_UNK func_001C7220();
s32 func_001C7A60();
s32 func_001C80E0();
s32 func_001C81F0();
M2C_UNK func_001D1B60();
M2C_UNK func_002A9060();
M2C_UNK func_002A9918();
M2C_UNK func_002A9A58();
extern s32 D_003663B0;
extern M2C_UNK D_003C3EA0;
extern M2C_UNK D_003C3ED0;
extern s32 D_0116A5E0;

s32 func_001C7B40(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_s2;
    s32 var_s0;
    u16 temp_s1;

    temp_s1 = *(volatile s32 *)0x10001800;
    func_001D1B60(2, &D_003C3EA0);
    D_0116A5E0 = 1;
    func_001C71E0();
    D_0116A5E0 = 2;
    temp_s2 = arg2 + (arg1 << 0xB);
    func_002A9918(arg2, temp_s2);
    func_002A9A58(arg2, temp_s2);
    D_0116A5E0 = 3;
loop_1:
    D_0116A5E0 = 4;
    if (func_001C7A60(arg0, arg1, arg2, arg3) != 0) {
        D_0116A5E0 = 5;
        func_002A9060(D_003663B0);
        D_0116A5E0 = 6;
        var_s0 = func_001C81F0();
    } else {
        D_0116A5E0 = 7;
        var_s0 = 0x31;
        if (func_001C80E0(1) != 2) {

        } else {
            goto loop_1;
        }
    }
    D_0116A5E0 = 8;
    func_002A9A58(arg2, temp_s2);
    func_002A9918(arg2, temp_s2);
    D_0116A5E0 = 9;
    func_001C7220();
    D_0116A5E0 = 0xA;
    func_001D1B60(2, &D_003C3ED0, (*(volatile s32 *)0x10001800 - (temp_s1 & 0xFFFF)) & 0xFFFF);
    return var_s0;
}
