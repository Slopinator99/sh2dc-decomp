/* CFLAGS: -O3,p */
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
s8 *func_001EA1E0();
M2C_UNK func_001EA2F0();
M2C_UNK func_002A9040();
M2C_UNK func_002A9060();
extern s32 D_0036E6D0;
extern s32 D_01181020;
extern s32 D_01181030;

void func_001EA380(void) {
    M2C_UNK *var_a0;
    s8 *temp_s0;

    func_002A9060(D_0036E6D0);
    D_01181020 = 1;
    temp_s0 = func_001EA1E0();
    func_002A9040(D_0036E6D0);
    if ((temp_s0 != NULL) && (*temp_s0 != 0)) {
        if (D_01181030 != 0) {
            var_a0 = (M2C_UNK *)"== pre printf begin ==\n%s== pre printf end ==\nwprtfsrc.c> enable printf.\n";
        } else {
            var_a0 = (M2C_UNK *)"%swprtfsrc.c> enable printf.\n";
        }
        func_001EA2F0(var_a0, temp_s0);
    }
}
