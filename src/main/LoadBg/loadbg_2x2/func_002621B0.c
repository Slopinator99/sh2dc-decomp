/* loadBg2x2_CheckCacheWork (src/LoadBg/loadbg_2x2.c, beta debug symbols, align) */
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
s32 func_002620D0();
M2C_UNK func_00265B80();
extern s32 D_0120D9C0;
extern M2C_UNK *D_0120D9C4;
extern M2C_UNK D_012356E0;
extern M2C_UNK D_01235720;

void func_002621B0(void) {
    s32 var_s0;
    s32 r;

    if (D_0120D9C0 != 0) {
        for (var_s0 = 2; var_s0 > 0; var_s0--) {
            r = func_002620D0();
            if (r != 0) {
                if (D_0120D9C4 == NULL) {
                    D_0120D9C4 = &D_012356E0;
                    func_00265B80(&D_012356E0, 0x18000, 6, &D_01235720, r);
                }
                break;
            }
            D_0120D9C4 = NULL;
        }
    }
}
