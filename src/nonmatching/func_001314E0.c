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
s8 *func_001821B0();
M2C_UNK func_00185790();
extern M2C_UNK D_00E794C0;

void func_001314E0(void) {
    u32 var_s0;
    s8 *temp_s1;
    s8 *temp_v0;

    temp_v0 = func_001821B0();
    if (temp_v0 != NULL) {
        temp_s1 = M2C_FIELD(temp_v0, s8 **, 0xC);
        var_s0 = 0;
loop_3:
        if (var_s0 < M2C_FIELD(temp_s1, u32 *, 8)) {
            func_00185790(M2C_FIELD(((var_s0 * 4) + temp_v0), s32 *, 0x7C), &D_00E794C0);
            var_s0 += 1;
            goto loop_3;
        }
    }
}
