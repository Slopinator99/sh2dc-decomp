/* CFLAGS: -O2,p */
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
typedef struct { s8 *p; s8 f; } Hit;
extern s32 D_004CA0D0;
extern Hit D_004C5AC0[];
s8 **func_002647C0(void);
Hit *func_0013B000(void) {
    s32 n = 0;
    s8 **p;

    if (D_004CA0D0 != 0) {
        for (p = func_002647C0(); *p != NULL; p++) {
            if (M2C_FIELD(*p, s32 *, 0x1C) == 0) {
                D_004C5AC0[n].p = *p;
                D_004C5AC0[n].f = 0;
                n++;
            }
        }
    }
    D_004C5AC0[n].p = NULL;
    return D_004C5AC0;
}
