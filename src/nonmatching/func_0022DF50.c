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
M2C_UNK func_002984B8();
extern s8 *D_011F3300;
extern M2C_UNK D_011F3330;
extern M2C_UNK D_0139C280;

void func_0022DF50(void) {
    M2C_FIELD(D_011F3300, s32 *, 0x2BA60) = 2;
    M2C_FIELD(D_011F3300, s32 *, 0x2BA64) = 0;
    M2C_FIELD(D_011F3300, s8 **, 0x2BA68) = D_011F3300 + 0x408;
    M2C_FIELD(D_011F3300, s32 *, 0x2BA6C) = 0x3FD;
    M2C_FIELD(D_011F3300, s32 *, 0x2BA70) = 0;
    M2C_FIELD(D_011F3300, s32 *, 0x2BA74) = 0x48691412;
    M2C_FIELD(D_011F3300, s64 *, 0x2BA80) = 0x46493908;
    func_002984B8(&D_0139C280, &D_011F3330, 0x1A30);
}
