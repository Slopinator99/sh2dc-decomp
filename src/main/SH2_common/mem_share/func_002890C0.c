/* MemShareWaitRealloc (src/SH2_common/mem_share.c, beta debug symbols, exact) */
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
int func_00208790();
int func_00288BA0();
void func_00288F10();
void func_00288FE0();
void func_00289060();
void func_002890C0();
extern int D_003A8584;
extern s32 D_003A8580;

void func_002890C0(s32 mode) {
    if (D_003A8584 == -1) {
        func_00288F10(0);
        D_003A8584 = 0;
    }
    if (D_003A8584 == 1) {
        func_00288FE0();
    }
    if ((D_003A8580 == -1) || (func_00208790(mode, D_003A8580) >= 0)) {
        if (D_003A8584 == 2) {
            func_00289060();
        }
        if (D_003A8584 == 3) {
            func_00288BA0();
            D_003A8580 = -1;
        }
        D_003A8584 = 0;
    }
}
