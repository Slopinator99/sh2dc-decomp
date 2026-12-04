/* CFLAGS: -O1,p --orig-mfc1 */
#pragma fast_fptosi on
/* enPAPSetMoveCount (src/Enemy/en_pap.c, beta debug symbols) */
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
s32 func_00144AD0();
M2C_UNK func_0014A9A0();
f32 func_001758C0(f32, f32);

void func_00161C00(s32 arg0) {
    f32 temp_f20;
    f32 h;

    temp_f20 = 10.0f - (0.4f * func_00144AD0());
    h = 0.5f;
    func_0014A9A0(arg0, M2C_BITWISE(s32, (temp_f20 + func_001758C0(-4.0f, h))) << 0xB);
}
