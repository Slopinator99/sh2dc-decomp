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
typedef struct { s32 n; s32 pad[11]; } SL;
typedef struct { u8 pad[0x20]; f32 x, y, z; } Pl;
extern volatile s32 D_3FF780;
#define PLP ((Pl *)D_3FF780)
extern volatile u32 D_11377F0;
extern volatile u32 D_11377E0;
extern u32 D_1137C60, D_1137C64, D_1137C68;
extern f32 D_10F1B70;
extern V4 D_1F29DB0;
extern f32 D_01F29D80;
extern f32 D_01F29D98;
s32 func_1B8E10(void);
int func_198B10(int sd_no, float volume, V4 *pos, int status);
s32 func_1995F0(s32);
f32 func_206960(void);
void func_19A530(s32, f32, V4 *);
void func_198A60(s32, f32, s32);
s32 func_11ED60(s32, s32);
void func_120610(s32, s32, V4 *, V4 *);
void func_120670(s32, s32, V4 *, V4 *);
void func_1B7130(SL *, s32, s32);
void func_1B71B0(SL *);

void func_01F284C0(void) {
    V4 pos;
    V4 rot;
    SL st;
    s32 n;
    s32 o;

    st.n = 0;
    n = func_1B8E10();
    if (n == 0x9F) {
        u32 f = D_11377F0;
        if (((f >> 29) & 1) && !((f >> 30) & 1)) {
            f32 z = PLP->z;
            if (z < 50.0f + D_10F1B70 && !(z <= D_10F1B70 - 50.0f)) {
                func_198B10(0x9CEF, 1.0f, &D_1F29DB0, 2);
                D_11377F0 |= 0x40000000;
            }
        }
        if (func_1995F0(0x9CEF) != 0) {
            D_1F29DB0.x += 750.0f * func_206960();
            func_19A530(0x9CEF, 1.0f, &D_1F29DB0);
        }
    } else if (n == 0x9D) {
#ifdef VERSION_2001
        if (!(((D_1137C60 >> 6) & 1) ||
            ((D_1137C60 >> 8) & 1) ||
            ((D_1137C60 >> 10) & 1) ||
            ((D_1137C60 >> 12) & 1) ||
            ((D_1137C60 >> 13) & 1) ||
            ((D_1137C60 >> 14) & 1) ||
            ((D_1137C60 >> 30) & 1) ||
            ((D_1137C64 >> 8) & 1) ||
            ((D_1137C64 >> 31) & 1) ||
            (D_1137C68 & 1) ||
            ((D_1137C68 >> 1) & 1) ||
            ((D_1137C68 >> 7) & 1) ||
            ((D_1137C68 >> 9) & 1) ||
            ((D_1137C68 >> 10) & 1) ||
            ((D_1137C60 >> 22) & 1) ||
            ((D_1137C60 >> 1) & 1) ||
            ((D_1137C60 >> 2) & 1) ||
            ((D_1137C60 >> 3) & 1) ||
            ((D_1137C60 >> 4) & 1) ||
            ((D_1137C60 >> 5) & 1) ||
            ((D_1137C60 >> 7) & 1) ||
            ((D_1137C60 >> 9) & 1) ||
            ((D_1137C60 >> 11) & 1) ||
            ((D_1137C60 >> 15) & 1) ||
            ((D_1137C60 >> 16) & 1) ||
            ((D_1137C60 >> 19) & 1) ||
            ((D_1137C60 >> 21) & 1))) {
#else
        if (!(((D_1137C60 >> 6) & 1) ||
            ((D_1137C60 >> 8) & 1) ||
            ((D_1137C60 >> 12) & 1) ||
            ((D_1137C60 >> 14) & 1) ||
            ((D_1137C60 >> 15) & 1) ||
            ((D_1137C60 >> 16) & 1) ||
            ((D_1137C64 >> 1) & 1) ||
            ((D_1137C64 >> 11) & 1) ||
            ((D_1137C68 >> 2) & 1) ||
            ((D_1137C68 >> 3) & 1) ||
            ((D_1137C68 >> 4) & 1) ||
            ((D_1137C68 >> 10) & 1) ||
            ((D_1137C68 >> 12) & 1) ||
            ((D_1137C68 >> 13) & 1) ||
            ((D_1137C60 >> 25) & 1) ||
            ((D_1137C60 >> 1) & 1) ||
            ((D_1137C60 >> 2) & 1) ||
            ((D_1137C60 >> 3) & 1) ||
            ((D_1137C60 >> 4) & 1) ||
            ((D_1137C60 >> 5) & 1) ||
            ((D_1137C60 >> 7) & 1) ||
            ((D_1137C60 >> 9) & 1) ||
            ((D_1137C60 >> 13) & 1) ||
            ((D_1137C60 >> 18) & 1) ||
            ((D_1137C60 >> 19) & 1) ||
            ((D_1137C60 >> 22) & 1) ||
            ((D_1137C60 >> 24) & 1) ||
            ((D_1137C68 >> 14) & 1))) {
#endif
            D_11377E0 |= 0x10000;
            D_11377E0 &= ~0x20000;
        } else {
            D_11377E0 &= ~0x10000;
        }
        if ((D_11377E0 >> 17) & 1) {
            f32 m;
            f32 t;
            if (D_01F29D80 == 0.0f) {
                func_198A60(0x44C4, 1.0f, 0);
                D_01F29D80 = 1.5f;
            }
            t = D_01F29D80 - func_206960();
            m = 0.0f;
            asm { max.s m, m, t }
            D_01F29D80 = m;
        } else if (!(D_01F29D80 <= 0.0f)) {
            D_01F29D80 = 0.0f;
        }
        o = func_11ED60(0x556, 0);
        func_120610(o, 0, &pos, &rot);
        pos.z = pos.z + D_01F29D98;
        func_120670(o, 0, &pos, &rot);
        func_120610(o, 1, &pos, &rot);
        pos.z = pos.z - D_01F29D98;
        func_120670(o, 1, &pos, &rot);
        if ((D_11377E0 >> 18) & 1) {
            func_1B7130(&st, 0x4B, -1);
            func_1B7130(&st, 0x4C, -1);
            func_1B7130(&st, 0x4E, 0);
        } else {
            func_1B7130(&st, 0x4B, 0);
            func_1B7130(&st, 0x4C, 0);
            func_1B7130(&st, 0x4E, -1);
        }
    } else if (n == 0x9E) {
        func_1B7130(&st, 0x55, ((D_11377E0 >> 29) & 1) ? 0 : 1);
        func_1B7130(&st, 0x56, ((D_11377E0 >> 28) & 1) ? 0 : 1);
    }
    func_1B71B0(&st);
}
