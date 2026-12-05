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
typedef struct {
    u8 pad0[0x40];
    f32 u;
    f32 v;
    u8 pad48[0x18];
} UV60;

void func_00141E50(s8 *arg0) {
    s32 i;

    for (i = 0; i < 0xC; i++) {
        (*(UV60 **)(arg0 + 0x54))[i * 4 + 0].u = 0.25f;
        (*(UV60 **)(arg0 + 0x54))[i * 4 + 0].v = 0.875f;
        (*(UV60 **)(arg0 + 0x54))[i * 4 + 1].u = 0.375f;
        (*(UV60 **)(arg0 + 0x54))[i * 4 + 1].v = 0.875f;
        (*(UV60 **)(arg0 + 0x54))[i * 4 + 2].u = 0.25f;
        (*(UV60 **)(arg0 + 0x54))[i * 4 + 2].v = 0.75f;
        (*(UV60 **)(arg0 + 0x54))[i * 4 + 3].u = 0.375f;
        (*(UV60 **)(arg0 + 0x54))[i * 4 + 3].v = 0.75f;
    }
}
