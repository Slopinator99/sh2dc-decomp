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
f32 func_00206960(void);
void func_0013DBE0(s32, s32, s32, s32, s32, f32 *, s32, s32);
void func_0013E1E0(s32 a, s32 b, s32 c, s32 d, f32 *rot, s32 e, s32 f) {
    rot[0] += 12.566371f * func_00206960();
    rot[1] += 8.3775806f * func_00206960();
    if (!(rot[0] <= 3.1415927f)) {
        rot[0] -= 6.2831855f;
    }
    if (!(rot[1] <= 3.1415927f)) {
        rot[1] -= 6.2831855f;
    }
    func_0013DBE0(a, 4, b, c, d, rot, e, f);
}
