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
M2C_UNK func_001D1510();
M2C_UNK *func_0021DDE0();
M2C_UNK *func_00243090();
extern M2C_UNK D_003C8070;
extern M2C_UNK D_003C8080;
extern M2C_UNK D_003C8088;

void func_0021DB90(s32 arg0) {
    M2C_UNK *var_v0;

    var_v0 = NULL;
    switch (arg0) {
    case 0:
        var_v0 = func_0021DDE0();
        break;
    case 1:
        var_v0 = func_00243090();
        break;
    }
    if (var_v0 == NULL) {
        var_v0 = &D_003C8070;
    }
    func_001D1510(&D_003C8088, var_v0, &D_003C8080);
}
