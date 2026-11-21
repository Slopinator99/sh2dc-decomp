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
s32 func_0025CCE0();
s32 func_0025D1E0();
M2C_UNK func_0025D480();
M2C_UNK func_0025D4E0();
M2C_UNK func_002BCCD0();
M2C_UNK func_002BCED0();

s32 func_0027CA50(void) {
    s32 temp_s0;

    temp_s0 = func_0025D1E0();
    func_0025D480();
    func_002BCED0(temp_s0, 0x47, 0x30003);
    func_002BCED0(temp_s0, 6, func_0025CCE0(3, 0));
    func_002BCED0(temp_s0, 8, 0x1FF001FFFULL);
    func_002BCED0(temp_s0, 0x42, 0x8000000044ULL);
    func_002BCCD0(temp_s0);
    func_0025D4E0();
    return 1;
}
