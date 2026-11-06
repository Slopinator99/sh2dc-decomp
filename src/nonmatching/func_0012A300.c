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
void func_0012A300(s8 *arg0) {
    u32 var_a1;
    u8 *temp_a2;
    u8 var_v1;

    if (!(M2C_FIELD(arg0, s32 *, 0x64) & 1)) {
        var_a1 = 0;
loop_5:
        if (var_a1 < M2C_FIELD(arg0, u32 *, 0xC)) {
            temp_a2 = (unsigned char *)(arg0 + M2C_FIELD(arg0, s32 *, 0x10) + var_a1);
            var_v1 = *temp_a2;
            if (var_v1 < 0xFE) {
                var_v1 = ((var_v1 & 0xFF) >> 1) & 0xFF;
            }
            *temp_a2 = var_v1;
            var_a1 += 1;
            goto loop_5;
        }
        M2C_FIELD(arg0, s32 *, 0x64) = M2C_FIELD(arg0, s32 *, 0x64) | 1;
    }
}
