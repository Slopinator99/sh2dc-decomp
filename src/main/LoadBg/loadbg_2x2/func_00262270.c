/* loadBg2x2_CheckLoadWork (src/LoadBg/loadbg_2x2.c, beta debug symbols, align) */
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
M2C_UNK func_00261F50();
s32 func_00262090();
M2C_UNK func_00262120();
M2C_UNK func_002621B0();
M2C_UNK func_00265AF0();
extern M2C_UNK *D_0120D9C0;
extern M2C_UNK D_01235700;
extern M2C_UNK D_01235C80;
extern M2C_UNK D_01235780;

void func_00262270(void) {
    s32 var_s0;
    s32 r;

    for (var_s0 = 2; var_s0 > 0; var_s0--) {
        r = func_00262090();
        if (r != 0) {
            if (D_0120D9C0 == NULL) {
                D_0120D9C0 = &D_01235700;
                func_00265AF0(&D_01235700, 0x18000, 0x50, &D_01235C80, &D_01235780, r);
                func_00261F50();
            }
            break;
        }
        D_0120D9C0 = NULL;
    }
    func_002621B0();
    func_00262120();
}
