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
M2C_UNK func_00145010();
s32 func_001453B0();
s32 func_00145DC0();

s32 func_001614A0(void *arg0) {
    s32 temp_v0;

    if (func_001453B0() != 0) {
        func_00145010(arg0);
        temp_v0 = func_00145DC0();
        switch (temp_v0) {
        case -1:
        case 1:
            M2C_FIELD(arg0, s8 *, 2) = 6;
            M2C_FIELD(arg0, s8 *, 3) = 0;
            return 1;
        case 2:
            M2C_FIELD(arg0, s8 *, 8) = 1;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0x164) = 0;
            M2C_FIELD(arg0, s8 *, 2) = 5;
            M2C_FIELD(arg0, s8 *, 3) = 0;
            return 1;
        default:
            return 0;
        }
    } else {
        M2C_FIELD(arg0, s8 *, 2) = 5;
        M2C_FIELD(arg0, s8 *, 3) = 0;
        return 1;
    }
}
