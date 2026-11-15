/* MemShareReleaseMovie (src/SH2_common/mem_share.c, beta debug symbols, fill) */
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
M2C_UNK func_001C6B10();
s32 func_00208810();
M2C_UNK func_00288F10();
extern s32 D_003A8580;
extern s32 D_003A8584;
extern M2C_UNK func_00288B70;

void func_00288FE0(void) {
    s32 temp_v0;

    if (D_003A8584 == 1) {
        func_001C6B10(0, -1);
        func_00288F10(3);
        do {
            temp_v0 = ((s32 (*)(void *))func_00208810)(&func_00288B70);
        } while (temp_v0 == -1);
        D_003A8580 = temp_v0;
        D_003A8584 = 2;
    }
}
