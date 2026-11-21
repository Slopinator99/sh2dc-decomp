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
M2C_UNK func_002BDB88();
M2C_UNK func_002BDEB0();

void func_00276F40(s8 *arg0, s32 arg1) {
    f32 m[16] __attribute__((aligned(16)));
    f32 temp_f0;
    f32 temp_f0_2;
    func_002BDEB0(m);
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x30) * M2C_FIELD(arg0, f32 *, 0x38);
    m[10] = temp_f0;
    m[0] = temp_f0;
    m[5] = M2C_FIELD(arg0, f32 *, 0x30);
    temp_f0_2 = M2C_FIELD(arg0, f32 *, 0x30);
    m[13] = temp_f0_2 * temp_f0_2;
    m[15] = 0.0f;
    func_002BDB88(arg1, m, arg0 + 0x10);
}
