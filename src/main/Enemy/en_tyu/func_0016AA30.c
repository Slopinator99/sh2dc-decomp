/* enTYUCtrlSleep (src/Enemy/en_tyu.c, beta debug symbols, fill) */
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
s32 func_00145850();
M2C_UNK enSleepOut();
M2C_UNK enFlagSetLieDown();
M2C_UNK func_00146110();
extern s32 D_0058B334;

void enTYUCtrlSleep(void *arg0) {
    s8 temp_a0;

    if (func_00145850() != 0) {
        enSleepOut(arg0);
        D_0058B334 += 1;
        temp_a0 = M2C_FIELD(arg0, s8 *, 4);
        switch (temp_a0) {
        case 0:
        case 2:
            enFlagSetLieDown(arg0);
            return;
        case 6:
            func_00146110(arg0);
            M2C_FIELD(arg0, s8 *, 2) = 9;
            M2C_FIELD(arg0, s8 *, 3) = 0;
            break;
        }
    }
}
