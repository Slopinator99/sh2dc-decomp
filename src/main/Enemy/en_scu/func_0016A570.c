/* CFLAGS: -O2,p --orig-mfc1 */
#include "saigo_as_2001.h"
#include "version.h"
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
s32 func_00206950(void);
s32 func_00146B90(s32);
f32 func_001757A0(void);
void func_0014AB90(f32, s32, void *);
void func_0014ABC0(f32, s32, void *);
s32 func_00144B00(s8 *);
void func_00149910(f32 *, void *, s32);
void func_00175D00(f32 *, void *, f32 *);
void func_0024CD10(void *, s32);
typedef struct { s8 pad[0x10]; s32 flags; s8 pad14[0xC]; s8 *w; s8 pad24[0xE4 - 0x24]; s32 tm; } En;
void func_0016A570(En *dp) {
    s32 j;
    f32 v[12];
    s8 buf[0x10];
    s8 k;

    if ((dp->tm -= func_00206950()) > 0) {
        return;
    }
    dp->tm = func_00146B90(20);
    if (func_00144B00((s8 *)dp)) {
        func_00149910(v, dp, 11);
        func_00175D00(v, dp->w + 0x60, v);
        func_0024CD10(buf, 0);
        func_0024CD10(buf, 1);
        func_0014AB90(0.3f, 0x4978, dp->w + 0x20);
    } else if (dp->flags & 0x1000) {
        k = 8.0f * func_001757A0();
        if (k >= 6) {
            func_0014ABC0(1.0f, 0, dp->w + 0x20);
        } else {
#ifdef VERSION_2001
            s32 n = (s8)k + 0x2EE9;
            func_0014AB90(1.0f, n, dp->w + 0x20);
#else
            func_0014AB90(1.0f, (s8)k + 0x2EE9, dp->w + 0x20);
#endif
        }
    } else {
        j = 6.0f * func_001757A0();
        func_0014AB90(1.0f, j + 0x2EE9, dp->w + 0x20);
    }
}
