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
M2C_UNK func_00128DD0();
s32 func_00131970();
s32 func_00131980();
M2C_UNK func_001319A0();
M2C_UNK func_00132970();
M2C_UNK func_00132DB0();
M2C_UNK func_00133110();
s32 func_00133540();
s32 func_00241180();
s32 func_002411A0();

s32 func_00133690(void *arg0) {
    s32 temp_s0;
    s32 var_s1;

    temp_s0 = func_00133540(M2C_FIELD(arg0, s32 *, 4));
    if ((func_00241180() != 0) || (func_002411A0() != 0)) {
        var_s1 = 0;
loop_4:
        if (var_s1 < func_00131970()) {
            func_001319A0(func_00131980(var_s1));
            var_s1 += 1;
            goto loop_4;
        }
        func_00128DD0();
    }
    switch (temp_s0) {
    case 0:
        func_00132970(temp_s0);
        break;
    case 1:
        func_00133110(temp_s0);
        break;
    case 2:
        func_00132970(temp_s0);
        break;
    case 3:
        func_00132DB0(temp_s0);
        break;
    }
    return temp_s0;
}
