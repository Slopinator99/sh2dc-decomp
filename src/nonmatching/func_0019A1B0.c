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
void func_0019A1B0(int sd, float vol);
void func_0019A640();
extern M2C_UNK D_010F1A70;
extern M2C_UNK D_010F1A90;

void func_0019A1B0(s32 sd, f32 vol) {
    f32 var_f12;
    s32 var_a2;

    var_f12 = vol;
    var_a2 = 0;
loop_3:
    if (var_a2 >= 4) {

    } else if (sd != *(&D_010F1A70 + (var_a2 << 6))) {
        var_a2 += 1;
        goto loop_3;
    }
    if (var_a2 != 4) {
        if (var_f12 < 0.0f) {
            func_0019A640(sd);
            return;
        }
        if (!(var_f12 <= 1.0f)) {
            var_f12 = 1.0f;
        }
        *(&D_010F1A90 + (var_a2 << 6)) = var_f12;
    }
}
