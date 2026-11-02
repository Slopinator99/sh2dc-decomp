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
s32 func_00145410();
s32 func_00145DC0();
M2C_UNK func_00165270();

s32 func_00164550(void *arg0) {
    f32 temp_f0;

    func_00165270();
    if (M2C_FIELD(arg0, s8 *, 4) != 2) {
        temp_f0 = M2C_FIELD(arg0, f32 *, 0x50) - M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), f32 *, 0x138);
        M2C_FIELD(arg0, f32 *, 0x50) = temp_f0;
        if (temp_f0 < 0.0f) {
            M2C_FIELD(arg0, f32 *, 0x50) = 0.0f;
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), f32 *, 0x138) = 0.0f;
        goto block_11;
    }
    if ((func_001453B0(arg0) != 0) && (func_00145DC0() == 2)) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0x16C) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0x164) = 0;
    }
    if (M2C_FIELD(arg0, s8 *, 8) == 0xE) {
        M2C_FIELD(arg0, f32 *, 0x50) = 0.0f;
    }
    func_00145010(arg0);
    if (func_00145410(arg0) != 0) {
        return 1;
    }
block_11:
    return 0;
}
