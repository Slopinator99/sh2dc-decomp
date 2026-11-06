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
int func_001C6610();
int func_001C6970();
extern unsigned char * D_002D46D0;
extern u8 D_0116A5B8;

s32 func_001C6970(s8 *fullpath, s8 *filename) {
    s8 sp1C;
    u8 *var_a1;

    sp1C = D_0116A5B8;
    var_a1 = D_002D46D0;
    if (var_a1 == NULL) {
        var_a1 = (unsigned char *)(&sp1C);
    }
    return func_001C6610(fullpath, var_a1, filename);
}
