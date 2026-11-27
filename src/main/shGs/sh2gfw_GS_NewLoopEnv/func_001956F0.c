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
typedef int u128 __attribute__((mode(TI)));
void sh2gfw_set_LoopDrawEnv(s8 *arg0) {
    u128 temp_v1;
    u128 temp_a0;
    s32 var_a1;
    s8 *var_a2;
    s8 *var_a3;

    var_a3 = (s8 *)((u8 *)(M2C_FIELD(arg0, s32 *, 0xC) * 0x2A0) + (u32)arg0 + 0x140);
    var_a2 = arg0 + 0x1D90;
    var_a1 = 0x15;
    do {
        temp_a0 = M2C_FIELD(var_a3, u128 *, 0);
        temp_v1 = M2C_FIELD(var_a3, u128 *, 0x10);
        var_a3 += 0x20;
        var_a1 -= 1;
        M2C_FIELD(var_a2, u128 *, 0) = temp_a0;
        M2C_FIELD(var_a2, u128 *, 0x10) = temp_v1;
        var_a2 += 0x20;
    } while (var_a1 > 0);
}
