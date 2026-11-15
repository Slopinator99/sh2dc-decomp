/* sh2ScfMakeDateStr (src/Multi_thr/scf/sh2_scf.c, beta debug symbols, exact) */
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
int func_00243E00();
M2C_UNK func_0029AF08();
extern u8 D_003997C3;
extern M2C_UNK D_003C8F00;
extern M2C_UNK D_003C8F10;

s32 func_00243E00(s8 *datestr, u32 year, u32 month, u32 day) {
    switch (D_003997C3) {
    case 0:
        func_0029AF08(datestr, &D_003C8F00, year, month, day);
        break;
    case 1:
        func_0029AF08(datestr, &D_003C8F10, month, day, year);
        break;
    case 2:
        func_0029AF08(datestr, &D_003C8F10, day, month, year);
        break;
    }
    return 10;
}
