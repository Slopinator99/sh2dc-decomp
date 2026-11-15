/* HH_MemoryManager_MemoryBlock_Allocate_TextureBuffer (src/Effect2/hh_memory_manage.c, beta debug symbols, exact) */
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
M2C_UNK func_0025CDC0();
M2C_UNK func_002886E0();
s32 func_00288810();
s32 func_00289270();

s32 func_00288A20(void) {
    s32 var_s0;
    s32 var_v0;

    var_s0 = 0;
    var_v0 = func_00289270();
    if (var_v0 != 0) {
        var_s0 = 1;
    } else {
        var_v0 = func_00289270();
        if (var_v0 != 0) {
            var_s0 = 1;
        }
    }
    if (var_s0 != 0) {
        func_002886E0(2, func_00288810(func_00288810(var_v0, 0x60000, 1), 0x80000, 1));
        func_0025CDC0();
        func_0025CDC0(3);
    }
    return var_s0;
}
