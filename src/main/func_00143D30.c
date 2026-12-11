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
typedef struct { s8 pad[0x20]; s8 *sc; s8 pad24[0xF4 - 0x24]; s8 last; s8 pad5; s16 tm; } En;
s32 func_00206950(En *);
s32 func_00146B90(s32);
s32 func_00175770(void);
void func_0014AB90(s32, f32, void *);
void func_0014ABC0(s32, f32, void *);
void func_00143D30(En *dp) {
    s32 t;
    s32 r;

    t = dp->tm - (s16)func_00206950(dp);
    dp->tm = t;
    if ((s16)t <= 0) {
        dp->tm = func_00146B90(0x3C);
        do {
            r = (func_00175770() >> 20) & 3;
        } while (r == dp->last);
        dp->last = r;
        if (r != 0) {
            func_0014AB90(r + 0x49AE, 0.4f, dp->sc + 0x20);
        } else {
            func_0014ABC0(0x49AE, 0.4f, dp->sc + 0x20);
        }
    }
}
