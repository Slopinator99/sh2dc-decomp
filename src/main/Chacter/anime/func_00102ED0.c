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
typedef struct Nd { struct Nd *next; } Nd;
void func_002BE720(void *, void *, f32);
void func_00102ED0(s8 *dp) {
    f32 s = M2C_FIELD(dp, f32 *, 0x80);
    s8 *p = M2C_FIELD(dp, s8 **, 0);

    while (p != NULL) {
        func_002BE720(p + 0x10, p + 0x10, s);
        func_002BE720(p + 0x20, p + 0x20, s);
        func_002BE720(p + 0x30, p + 0x30, s);
        func_002BE720(p + 0x60, p + 0x60, s);
        func_002BE720(p + 0x70, p + 0x70, s);
        func_002BE720(p + 0x80, p + 0x80, s);
        p = *(s8 **)p;
    }
}
