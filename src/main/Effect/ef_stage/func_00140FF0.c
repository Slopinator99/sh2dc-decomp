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
void func_00140FF0(s32 unused, s8 *v, f32 w, f32 h, f32 z) {
    f32 *p;
    s32 i;
    f32 x;

    for (i = 0; i < 12; i++) {
        x = -w / 2.0f;
        p = (f32 *)(v + i * 0x180);
        p[0] = x;
        p[1] = 0.0f;
        p[2] = 0.0f;
        p[3] = 1.0f;
        p[0x18] = w / 2.0f;
        p[0x19] = 0.0f;
        p[0x1A] = 0.0f;
        p[0x1B] = 1.0f;
        p[0x30] = -w / 2.0f;
        p[0x31] = h / 2.0f;
        p[0x32] = z;
        p[0x33] = 1.0f;
        p[0x48] = w / 2.0f;
        p[0x49] = h / 2.0f;
        p[0x4A] = z;
        p[0x4B] = 1.0f;
    }
}
