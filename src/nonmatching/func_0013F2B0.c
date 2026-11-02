/* CFLAGS: -O1,p */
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
M2C_UNK func_00140980();
M2C_UNK func_0019C080();

void func_0013F2B0(s8 *arg0) {
    s32 temp_a0;
    s32 temp_a0_2;
    s8 *temp_v1;

    temp_v1 = M2C_FIELD(arg0, s8 **, 0x14);
    if (M2C_FIELD(temp_v1, s16 *, 2) == 1) {
        M2C_FIELD(temp_v1, s16 *, 2) = 0;
        temp_a0 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x14), s32 *, 0x54);
        if (temp_a0 != 0) {
            func_00140980(temp_a0, temp_v1 + 2);
            M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x14), s32 *, 0x54) = 0;
        }
        temp_a0_2 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x14), s32 *, 0x58);
        if (temp_a0_2 != 0) {
            func_00140980(temp_a0_2);
            M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x14), s32 *, 0x58) = 0;
        }
        func_0019C080(arg0);
    }
}
