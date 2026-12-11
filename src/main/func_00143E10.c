/* CFLAGS: -O2,p --orig-mfc1 */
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
#pragma fast_fptosi on
typedef struct { s8 pad[0x20]; s8 *sc; s8 pad24[0xF6 - 0x24]; s16 tm; } En;
s32 func_00206950(En *);
s32 func_00146B90(s32);
f32 func_001758C0(f32, f32);
void func_0014AB90(s32, f32, void *);
void func_00143E10(En *dp) {
    s32 t;
    s32 k;

    t = dp->tm - (s16)func_00206950(dp);
    dp->tm = t;
    if ((s16)t <= 0) {
        k = func_001758C0(-func_00146B90(0x5A), 1.0f);
        t = func_00146B90(0xF0);
        dp->tm = t + k;
        func_0014AB90(0x4277, 0.3f, dp->sc + 0x20);
    }
}
