/* NextFrame (src/Effect/ef_flame.c, beta debug symbols, fill) */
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
f32 EFCTGetPassingTimePerFrame();

void NextFrame(void *arg0, f32 *arg1, s16 *arg2, f32 *arg3) {
    s16 temp_a0;
    void *temp_t0;

    temp_t0 = M2C_FIELD(arg0, void **, 0x58);
    if (*arg3 < *arg1) {
        *arg3 += EFCTGetPassingTimePerFrame();
        return;
    }
    *arg3 = 0.0f;
    temp_a0 = *arg2;
    if (temp_a0 == M2C_FIELD(temp_t0, s16 *, 0xE)) {
        *arg2 = M2C_FIELD(temp_t0, s16 *, 0xC);
        return;
    }
    if (temp_a0 < (M2C_FIELD(temp_t0, u16 *, 0) - 1)) {
        *arg2 = temp_a0 + 1;
        return;
    }
    *arg2 = 0;
}
