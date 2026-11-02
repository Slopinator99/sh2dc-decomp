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
f32 func_206960();

s32 func_01F26230(f32 fparg0) {
    f32 temp_f1;

    temp_f1 = *(volatile s32 *)0x01137700 + (func_206960() / fparg0);
    *(volatile s32 *)0x01137700 = temp_f1;
    if (temp_f1 < 1.0f) {
        return 0;
    }
    *(volatile s32 *)0x01137700 = 0.0f;
    *(volatile s32 *)0x01137720 = *(volatile s32 *)0x01137720 + 1;
    return 1;
}
