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
s32 enCheckNoDamageHuman();
f32 enGetPlayerDistance();
s32 enIKECheckOther2();

s32 enIKECanSeePlayer(s32 arg0) {
    f32 temp_f0;
    s32 var_v0;

    temp_f0 = enGetPlayerDistance();
    if ((temp_f0 < 50.0f) && (enIKECheckOther2(arg0) == 0) && (enCheckNoDamageHuman() == 0)) {
        return 2;
    }
    var_v0 = 1;
    if (temp_f0 <= 1000.0f) {
        var_v0 = 0;
    }
    return var_v0 ^ 1;
}
