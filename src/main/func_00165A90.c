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
s32 func_00145850();
M2C_UNK func_00145990();
M2C_UNK func_00145EF0();
M2C_UNK func_00145F30();
f32 func_001757A0();

void func_00165A90(void *arg0) {
    if (func_00145850() != 0) {
        func_00145990(arg0);
        func_00145F30(arg0);
        M2C_FIELD(arg0, f32 *, 0xE8) = 3.0f + (10.0f * func_001757A0());
        M2C_FIELD(arg0, s32 *, 0x10) = M2C_FIELD(arg0, s32 *, 0x10) & ~0x200;
        M2C_FIELD(arg0, s8 *, 1) = 3;
        if (M2C_FIELD(arg0, s8 *, 4) & 8) {
            func_00145EF0(arg0);
        }
    }
}
