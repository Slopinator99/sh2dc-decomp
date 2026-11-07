/* CFLAGS: -O1,p */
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
s32 func_00146B90();
M2C_UNK func_0014AB90();
f32 func_001757A0();
f32 func_001758C0();

void func_0016E750(s8 *arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0xAC);
    if (temp_v1 > 0) {
        M2C_FIELD(arg0, s32 *, 0xAC) = temp_v1 - 1;
        return;
    }
    if (func_001757A0() < 0.1f) {
        func_0014AB90(0x4274, M2C_FIELD(arg0, s32 *, 0x20) + 0x20, 0x3F800000);
        M2C_FIELD(arg0, s32 *, 0xAC) = func_00146B90(0x78);
    } else {
        func_0014AB90(0x4273, M2C_FIELD(arg0, s32 *, 0x20) + 0x20, 0x3F800000);
        M2C_FIELD(arg0, s32 *, 0xAC) = func_00146B90(0x18);
    }
    M2C_FIELD(arg0, s32 *, 0xAC) = M2C_FIELD(arg0, s32 *, 0xAC) + M2C_BITWISE(s32, func_001758C0(0.2f * -M2C_FIELD(arg0, s32 *, 0xAC), 0x3DCCCCCD));
}
