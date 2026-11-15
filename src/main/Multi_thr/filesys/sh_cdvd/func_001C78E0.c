/* shSifRebootIopR (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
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

extern char D_003C3E20[];
extern char D_003C3E40[];
void func_001D1B60(s32, char *, ...);
s32 func_001C7880(s32);
s32 func_001C76E0(void);
void func_001C8C30(s32);

s32 func_001C78E0(s32 arg0) {
    s32 retry;
    s32 i;

    retry = 20;
    while (func_001C7880(arg0) == 0) {
        if (retry-- < 0) {
            func_001D1B60(1, D_003C3E20);
            retry = 20;
        }
        for (i = 60; i > 0; i--) {
            func_001C8C30(0);
        }
    }
    retry = 5;
    while (func_001C76E0() == 0) {
        if (retry-- < 0) {
            func_001D1B60(1, D_003C3E40);
            retry = 5;
        }
        for (i = 60; i > 0; i--) {
            func_001C8C30(0);
        }
    }
    return 1;
}
