/* ThreadVbs (src/Multi_thr/intc/th_vbs.c, beta debug symbols, exact) */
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
M2C_UNK Vcallback_test();
M2C_UNK shSyncVStart();
M2C_UNK func_001E9DF0();
M2C_UNK func_001EA040();
M2C_UNK shMtIncVStartCount();
s32 dbFlowCheck();
M2C_UNK dbFlowCheckSleepTime();
s32 func_002A8F10();
s32 func_002A9060();
extern s32 D_0036EBF0;
extern s64 D_011812D8;

void ThreadVbs(s32 arg0) {
    if (arg0 != -1) {
        func_001E9DF0(func_002A9060());
    }
    func_001EA040(D_0036EBF0);
    D_011812D8 = 0;
loop_3:
    shSyncVStart(0);
    shMtIncVStartCount();
    dbFlowCheckSleepTime(dbFlowCheck());
    Vcallback_test(func_002A8F10());
    goto loop_3;
}
