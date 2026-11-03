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
void *shCharacterGetSubCharacter(M2C_UNK, M2C_UNK);
extern void *D_003FF780;

void func_00113E20(f32 *arg0, f32 *arg1) {
    void *var_a0;

    var_a0 = D_003FF780;
    if (M2C_FIELD(var_a0, s32 *, 4) & 0x2000) {
        var_a0 = shCharacterGetSubCharacter(0x103, -1);
        if (var_a0 == NULL) {
            var_a0 = shCharacterGetSubCharacter(0x102, -1);
        }
        if (var_a0 == NULL) {
            var_a0 = D_003FF780;
        }
    }
    *arg0 = M2C_FIELD(var_a0, f32 *, 0x20);
    *arg1 = M2C_FIELD(var_a0, f32 *, 0x28);
}
