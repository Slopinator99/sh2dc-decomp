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
#pragma opt_common_subs on

typedef struct { f32 x, y, z, w; } V4;
typedef struct { s32 n; s32 pad[31]; } SL;
extern f32 D_1144FB0;
extern volatile u32 D_11377D8;
extern volatile u32 D_11377F8;
extern f32 D_01F27D80[];
extern f32 D_1F27F20[];
extern u8 D_01F27DE0[];
extern s32 D_01F27500, D_01F27640, D_01F276E0;
s32 func_1B8E10(void);
s32 func_1BDA30(void);
void func_1B7130(SL *, s32, s32);
void func_1B71B0(SL *);
s32 func_11ED60(s32, s32);
void func_120610(s32, s32, V4 *, V4 *);
void func_120670(s32, s32, V4 *, V4 *);
f32 func_206960(void);
f32 func_1751B0(f32);
f32 func_175440(f32);
void func_135880(void *);
s32 func_287330(void);
void func_287220(s32, s32, s32, s32);

void func_01F262E0(void) {
    V4 pos;
    V4 rot;
    SL st;
    s32 n;
    s32 o;
    s32 i;
    u32 f;

    n = func_1B8E10();
    if (n == 0x8A) {
        st.n = 0;
        if (func_1BDA30() == 0x43 ||
            (func_1BDA30() == 0x44 && !(D_1144FB0 < 951.0f) && D_1144FB0 <= 1651.0f)) {
            func_1B7130(&st, 0x63, 0);
            func_1B7130(&st, 0x63, 1);
            func_1B7130(&st, 0x64, 0);
            func_1B7130(&st, 0x64, 1);
            func_1B7130(&st, 0x64, 2);
            func_1B7130(&st, 0x64, 3);
            func_1B7130(&st, 0x64, 4);
            func_1B7130(&st, 0x64, 5);
        } else {
            func_1B7130(&st, 0x63, -1);
            func_1B7130(&st, 0x64, -1);
        }
        func_1B71B0(&st);
        o = func_11ED60(0x51F, 0);
        for (i = 0; i < 24; i++) {
            f32 d;
            func_120610(o, i, &pos, &rot);
            D_1F27F20[i] += D_01F27D80[i] * (3.0f * func_206960());
            D_1F27F20[i] = func_1751B0(D_1F27F20[i]);
            d = 212.5f + 212.5f * func_175440(D_1F27F20[i]);
            if (D_01F27DE0[i] == 0) {
                pos.x += d;
            } else if (D_01F27DE0[i] == 1) {
                pos.x -= d;
            } else if (D_01F27DE0[i] == 2) {
                pos.z += d;
            } else {
                pos.z -= d;
            }
            func_120670(o, i, &pos, &rot);
        }
        if (!((D_11377D8 >> 15) & 1)) {
            func_135880(&D_01F27500);
            func_135880(&D_01F27640);
        } else {
            func_135880(&D_01F276E0);
        }
        if ((func_287330() & 0xFF) == 0) {
            f = D_11377D8;
            if (((f >> 13) & 1) && !((f >> 15) & 1)) {
                func_287220(0x3F4, 0, 0, 0);
                func_287220(V2001(0xEABC, 0xEAB4), 0, 0, 0);
            }
        }
    } else if (n == 0x79) {
        if (!((D_11377F8 >> 30) & 1) && (func_287330() & 0xFF) == 0) {
            func_287220(0x3F4, 0, 0, 0);
            func_287220(V2001(0xEABA, 0xEAB2), 0, 0, 0);
        }
    }
}
