/* CFLAGS: -O1,p */
/* ObjectFunction (src/Chacter/m3_bgobj.c, beta debug symbols, exact); the second parameter is reused for the state */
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
M2C_UNK func_00103F90(void *, f32);
M2C_UNK func_00104DC0();
M2C_UNK func_0011ED50();
M2C_UNK func_0011FF80();
s32 func_00279170();

void func_00104DF0(s8 *arg0, s32 temp_a1) {
    f32 temp_f0;
    f32 temp_f0_2;

    temp_a1 = M2C_FIELD(arg0, s32 *, 0x14);
    switch (temp_a1) {
    case 0:
        func_0011ED50();
        if (func_00279170() == 0) {
            func_0011FF80(arg0, 1);
            func_00103F90(arg0, 1.0f);
            temp_f0 = M2C_FIELD(arg0, f32 *, 0x24);
            M2C_FIELD(arg0, f32 *, 0xA8) = temp_f0;
            M2C_FIELD(arg0, f32 *, 0xA4) = temp_f0;
        } else {
            func_00104DC0(arg0);
        }
        M2C_FIELD(arg0, s32 *, 0x14) = M2C_FIELD(arg0, s32 *, 0x14) + 1;
        return;
    case 1:
        temp_f0_2 = M2C_FIELD(arg0, f32 *, 0x24) - 100.0f;
        M2C_FIELD(arg0, f32 *, 0xA8) = temp_f0_2;
        M2C_FIELD(arg0, f32 *, 0xA4) = temp_f0_2;
        return;
    }
}
