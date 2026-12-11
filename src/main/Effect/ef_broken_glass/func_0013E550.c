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
void func_001407C0(s32 *, s32);
void func_0013E550(s8 *dp, f32 *v, s32 arg) {
    u16 b = 0x70;
    u16 a = 0;
    s32 buf[4];

    if (!(M2C_FIELD(dp, f32 *, 0x70) <= v[0] - 0.2f) && M2C_FIELD(dp, f32 *, 0x70) < v[0] + 0.2f) {
        a += 0x34;
        b += 8;
    }
    if (!(M2C_FIELD(dp, f32 *, 0x74) <= v[1] - 0.2f) && M2C_FIELD(dp, f32 *, 0x74) < v[1] + 0.2f) {
        a += 0x34;
        b += 8;
    }
    buf[0] = a + 0x62;
    buf[1] = a + 0x60;
    buf[2] = a + 0x58;
    buf[3] = b;
    func_001407C0(buf, arg);
}
