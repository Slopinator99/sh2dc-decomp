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
int func_00281ED0();

s32 func_00281ED0(s8 *b, u8 **ptr) {
    s32 temp_v0;

    temp_v0 = ((struct { s8 p[0x50008]; s32 v; } *)(b))->v - ((struct { s8 p[0x50004]; s32 v; } *)(b))->v;
    if (temp_v0 != 0) {
        *ptr = (unsigned char *)(b + ((struct { s8 p[0x50000]; s32 v; } *)(b))->v);
    }
    return temp_v0;
}
