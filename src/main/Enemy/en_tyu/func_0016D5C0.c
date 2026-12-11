/* CFLAGS: -O1,p --orig-mfc1 */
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
extern s32 D_0058B2DC;
s16 func_00206950(void);
s16 func_00146B90(s32);
f32 func_001757A0(void);
void func_0014AB90(s32, f32, s8 *);
void func_0014ABC0(s32, f32, s8 *);
typedef struct { s8 pad[0x10]; s32 flags; s8 pad14[0xC]; s8 *w; s8 pad24[0xEC - 0x24]; s16 tm; s8 last; } En;
void func_0016D5C0(En *dp) {
    s8 k;
    s16 d = func_00206950();

    if ((dp->tm -= d) > 0) {
        return;
    }
    dp->tm = func_00146B90(20);
    if (dp->flags & 0x1000) {
        do {
            k = 2.0f * func_001757A0();
        } while (k == dp->last);
        func_0014AB90(k + 0x2FA8, 0.1f, dp->w + 0x20);
        func_0014ABC0(k + 0x2FA8, 0.2f, dp->w + 0x20);
    } else {
        do {
            k = 8.0f * func_001757A0();
        } while (k == dp->last);
        if (!(D_0058B2DC & 2)) {
            func_0014AB90(k + 0x2FA8, 0.1f, dp->w + 0x20);
        }
    }
    dp->last = k;
}
