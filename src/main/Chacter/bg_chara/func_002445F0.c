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
s32 func_00285E50(s32);
extern s32 D_011F6550[];
extern s32 D_011F6558[];

s32 func_002445F0(s32 arg0) {
    s32 i;

    if (!(arg0 >> 8) == 3) {
        return 0;
    }
    for (i = 0; i < 2; i++) {
        if (arg0 == D_011F6550[i]) {
            if (func_00285E50(i) != 0) {
                return D_011F6558[i];
            }
            break;
        }
    }
    return 0;
}
