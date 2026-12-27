/* CFLAGS: -O1,p */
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

s32 func_287330();
void func_287220();
void func_135880();
void func_01F268D0();
void func_1B7130();
void func_1B71B0();
extern s8 D_01F27CA0[], D_01F278E0[], D_01F27C00[];
typedef struct { s32 a; s32 pad[7]; } Req;
extern volatile u32 D_11377EC;
extern s8 * volatile D_3FF780;
#define PLY_Y (*(f32 *)(D_3FF780 + 0x24))

void func_01F26560(void) {
    Req r;
    u32 f;
    f32 y, c, a;

    if ((func_287330() & 0xFF) == 0) {
        if (!((D_11377EC >> 25) & 1)) {
            if (PLY_Y < -16000.0f) {
                func_287220(0x3F4, 0, 0, 0);
                func_287220(V2001(0xea90, 0xEA89), 0, 0, 0);
                asm { nop }
            }
        }
        f = D_11377EC;
        if (((f >> 25) & 1) && !((f >> 26) & 1)) {
            func_287220(0x3F4, 0, 0, 0);
            func_287220(V2001(0xEAB4, 0xEAAD), 0, 0, 0);
        }
    }
    r.a = 0;
    if ((D_11377EC >> 27) & 1) {
        func_135880(D_01F27CA0);
    }
    if ((D_11377EC >> 23) & 1) {
        func_135880(D_01F278E0);
    }
    if ((D_11377EC >> 24) & 1) {
        func_135880(D_01F27C00);
    }
    func_01F268D0();
    a = PLY_Y; y = -4000.0f;
    if (!(a <= y)) {
        func_1B7130(&r, 0x49, 3);
    }
    a = PLY_Y; y = -8000.0f;
    if (!(a <= y)) {
        func_1B7130(&r, 0x49, 2);
    }
    y = PLY_Y;
    if (!(y <= -14000.0f) && y < -0.0f) {
        func_1B7130(&r, 0x49, 1);
    }
    y = PLY_Y;
    if (!(y <= -16000.0f) && y < -4000.0f) {
        func_1B7130(&r, 0x49, 0);
    }
    if (PLY_Y < -8000.0f) {
        func_1B7130(&r, 0x49, 4);
    }
    y = PLY_Y;
    if (!(y <= -16000.0f) && y < -13000.0f) {
        func_1B7130(&r, 0x4C, 0);
    } else {
        func_1B7130(&r, 0x4C, -1);
    }
    func_1B71B0(&r);
}
