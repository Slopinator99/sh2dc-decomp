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
s8 *func_0011ED60(s32, s64);

void func_00121090(long long *arg0, long long *arg1, f32 *arg2, s32 arg3) {
    s8 *temp_v0;

    temp_v0 = func_0011ED60(arg3, (M2C_ERROR(/* Read from unset register $t0 */) << 0x30) >> 0x30);
    if (temp_v0 != NULL) {
        *arg0 = M2C_FIELD(temp_v0, long long *, 0x20);
        *arg1 = M2C_FIELD(temp_v0, long long *, 0xC0);
        *arg2 = M2C_FIELD(temp_v0, f32 *, 0xD0);
    }
}
