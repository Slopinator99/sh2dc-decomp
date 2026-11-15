/* shSyncVSub (src/Multi_thr/intc/syncv.c, beta debug symbols, exact) */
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

extern char D_003C4040[];
void func_001D1B60(s32, char *, ...);
void func_002A9060(s32);

s32 func_001C8B60(s32 measure, s32 sema) {
    u16 t;

    if (sema == -1) {
        func_001D1B60(2, D_003C4040);
        return -1;
    }
    if (measure != 0) {
        t = *(volatile u16 *)0x10001800;
        func_002A9060(sema);
        return (u16)(*(volatile u16 *)0x10001800 - t);
    }
    func_002A9060(sema);
    return 0;
}
