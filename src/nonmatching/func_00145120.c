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
f32 func_00206960();

void func_00145120(void *arg0, f32 fparg0) {
    f32 temp_f1;
    f32 temp_f1_2;
    f32 var_f0;
    void *temp_s0;

    temp_s0 = (void *)(M2C_FIELD(arg0, s32 *, 0x20) + 0x110);
    var_f0 = M2C_FIELD(arg0, f32 *, 0x50) + (fparg0 * func_00206960());
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x54);
    if (!(var_f0 <= temp_f1)) {
        var_f0 = temp_f1;
    }
    temp_f1_2 = M2C_FIELD(temp_s0, f32 *, 0x54);
    if (!(var_f0 <= temp_f1_2)) {
        var_f0 = temp_f1_2;
    }
    M2C_FIELD(arg0, f32 *, 0x50) = var_f0;
}
