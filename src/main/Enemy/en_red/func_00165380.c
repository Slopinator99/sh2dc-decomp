/* CFLAGS: -O1,p --orig-mfc1 */
#pragma fast_fptosi on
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
void func_0014AB90(s32, f32, s32);
f32 func_001757A0();
f32 func_00206960();

void func_00165380(s8 *arg0) {
    f32 temp_f20;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0xAC);
    if (temp_v1 < 0x12C) {
        M2C_FIELD(arg0, s32 *, 0xAC) = temp_v1 + 1;
        return;
    }
    if ((M2C_FIELD(arg0, s8 *, 9) == 2) || (temp_f20 = func_001757A0(), (temp_f20 < (0.2f * func_00206960())))) {
        func_0014AB90(M2C_BITWISE(s32, (2.0f * func_001757A0())) + 0x3EF6, 1.0f, M2C_FIELD(arg0, s32 *, 0x20) + 0x20);
        M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    }
}
