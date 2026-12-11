/* CFLAGS: -O1,p */
/* sh2gfw_CreateSubCharacter (src/GFW/sh2gfw_Init_ModelDrawData.c, beta debug symbols, align) */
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
void func_0011EBE0(s32, u32, u32);
s32 func_0011F840(s32, u32, u32, u32, s32);
s8 *func_001821B0();

s32 func_00182AA0(s32 arg0) {
    s32 *p;
    s32 r;

    p = (s32 *)func_001821B0();
    if (p == NULL) {
        return 0;
    }
    r = func_0011F840(0, p[4], p[5], p[6], arg0);
    func_0011EBE0(r, p[4], p[5]);
    return r;
}
