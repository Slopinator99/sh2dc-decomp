/* CFLAGS: -O2,p */
/* NON_MATCHING: auto_fix score 16 -> 14 (q128) */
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
extern s32 D_0064D808;
extern s32 D_0064D80C;
extern s32 D_0064D810;

void func_00176530(s32 arg0) {
    void *temp_a0;

    temp_a0 = (void *)(D_0064D808 + ((arg0 & 0xFFFF) * 0x10));
    M2C_FIELD(temp_a0, __int128 *, 0) = 0;
    M2C_FIELD(temp_a0, s16 *, 2) = 0x5000;
    M2C_FIELD(temp_a0, s32 *, 4) = ((s64)(D_0064D80C) & 0xFFFFFFFULL);
    D_0064D810 = D_0064D80C;
}
