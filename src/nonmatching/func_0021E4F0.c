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
M2C_UNK func_00192710();
M2C_UNK func_001C8E50();
M2C_UNK func_001C91F0();
M2C_UNK func_001C96D0();
M2C_UNK func_0021E2A0();
M2C_UNK func_0021E2F0();
M2C_UNK func_0021E3C0();

void func_0021E4F0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK spA8;
    M2C_UNK sp80;
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = M2C_ERROR(/* Read from unset register $t1 */);
    temp_s0 = M2C_ERROR(/* Read from unset register $t2 */);
    if ((temp_s1 != 0) || (temp_s0 != 0)) {
        func_00192710(arg0, arg1, &sp80);
        if (arg2 != 0) {
            func_001C8E50(&sp80);
        }
        if (arg3 != 0) {
            func_001C91F0(&sp80);
        }
    }
    if (M2C_ERROR(/* Read from unset register $t0 */) != 0) {
        func_0021E2A0(arg0, arg1);
    }
    if (temp_s1 != 0) {
        func_0021E2F0(&sp80);
    }
    if (temp_s0 != 0) {
        func_001C96D0(&spA8, &sp80);
        func_0021E3C0(&spA8);
    }
}
