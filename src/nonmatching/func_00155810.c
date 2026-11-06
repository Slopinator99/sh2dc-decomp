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
extern M2C_UNK D_002D35F0;

void func_00155810(s8 *arg0) {
    s8 sp[24];
    M2C_UNK sp10;

    M2C_FIELD(&sp10, long long *, 0) = M2C_FIELD(&D_002D35F0, long long *, 0);
    M2C_FIELD(&sp10, s64 *, 0x10) = M2C_FIELD(&D_002D35F0, s64 *, 0x10);
    M2C_FIELD(((M2C_FIELD(arg0, s8 *, 1) * 4) + sp), M2C_UNK (**)(M2C_UNK *), 0x10)(&sp10);
}
