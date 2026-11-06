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
s32 func_00215830();
s32 func_0025D940();
extern M2C_UNK D_003D25F8;
extern M2C_UNK D_003D2600;
extern s8 *D_011F3300;
extern s32 D_011F3310;
extern u8 D_0123626C;
extern M2C_UNK D_0127AA80;

void func_00237970(void) {
    s32 temp_v0;

    D_011F3310 &= ~0xC0;
    temp_v0 = func_00215830(4);
    M2C_FIELD(D_011F3300, s32 *, 0x2B4E8) = temp_v0;
    if (temp_v0 == -2) {
        D_011F3310 |= 0x40;
    }
    if ((M2C_FIELD(D_011F3300, s8 *, 0x2B506) < 2) && (D_0123626C == 1)) {
        M2C_FIELD(D_011F3300, s32 *, 0x2B4EC) = func_0025D940(&D_003D2600, &D_0127AA80);
        return;
    }
    M2C_FIELD(D_011F3300, s32 *, 0x2B4EC) = func_0025D940(&D_003D25F8, &D_0127AA80);
}
