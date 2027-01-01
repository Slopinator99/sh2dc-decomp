/* CFLAGS: -O1,p --asm-mark */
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
#include "asm_mark.h"
#include "sub_character.h"
#pragma opt_common_subs on
typedef struct { s32 a; s32 pad[7]; } Req;
typedef struct { f32 x, y, z, w; } V __attribute__((aligned(16)));
extern volatile u32 D_1137C60;
extern volatile u32 D_11377B0;
extern volatile u32 D_11377B8;
extern volatile u16 D_1137C40;
extern SubCharacter * volatile D_3FF780;
extern u8 D_01F2B310[][2];
extern u8 D_01F2B320[][2];
extern s8 D_01F2A370[], D_01F2A7D0[], D_01F2A550[], D_01F2A910[], D_01F2A6E0[], D_01F2A9B0[];
extern s8 D_01F2A050[], D_01F2A1E0[], D_01F2ADF0[];
s32 func_1B8E10(void);
void func_17C550();
void func_1B7130();
void func_1B71B0();
void func_1ADB10();
void func_1ADBD0();
void func_135880();
void func_1358D0();
void *func_11ED60();
void func_120610();
void func_120670();
f32 func_1751B0(f32);
f32 func_1994B0();
void func_19A1B0(s32, f32);

void func_01F28E60(void) {
    V pos;
    V rot;
    Req r;
    s32 i;
    void *o;
    s32 n;
    f32 x;
    f32 v;
    SubCharacter *p;
    u32 f;
    s32 k;

    r.a = 0;
    k = func_1B8E10();
    if (k == 0x17) {
        if (!((D_1137C60 >> V2001(18, 15)) & 1)) {
            func_17C550(0);
        }
        f = D_11377B0;
        if (((f >> 7) & 1) || ((f >> 8) & 1) || ((f >> 9) & 1)) {
            func_1B7130(&r, 0x20, 0);
        } else {
            func_1B7130(&r, 0x20, -1);
        }
    } else if (k == 0x18) {
        func_1ADB10(0x2A);
        if ((D_11377B8 >> 5) & 1) {
            for (i = 0; i < 8; i++) {
                func_1B7130(&r, D_01F2B310[i][0], D_01F2B310[i][1]);
            }
            func_135880(D_01F2A370);
            func_1358D0(D_01F2A7D0);
            func_1ADBD0(0x2A, 0x3F);
        } else {
            for (i = 0; i < 5; i++) {
                func_1B7130(&r, D_01F2B320[i][0], D_01F2B320[i][1]);
            }
            func_135880(D_01F2A550);
            func_1358D0(D_01F2A910);
            func_135880(D_01F2A6E0);
            func_1358D0(D_01F2A9B0);
            func_1ADBD0(0x2A, 0x3E);
        }
        if ((D_11377B8 >> 18) & 1) {
            func_135880(D_01F2A050);
        } else {
            func_135880(D_01F2A1E0);
        }
        o = func_11ED60(0x422, 0);
        func_120610(o, 2, &pos, &rot);
        n = D_1137C40 % 0xF00;
        ITOF(n, x);
        rot.z += func_1751B0(6.2831855f * x / 3840.0f);
        func_120670(o, 2, &pos, &rot);
        func_120610(o, 3, &pos, &rot);
        n = D_1137C40;
        ITOF_N(n, x);
        rot.z += func_1751B0(1.5707964f + 6.2831855f * x / 46080.0f);
        func_120670(o, 3, &pos, &rot);
        v = func_1994B0(D_01F2ADF0);
        p = D_3FF780;
        if (!(p->pos.x <= -59750.0f) && !(p->pos.z <= 21300.0f)) {
            v *= 1.0f - (59750.0f + p->pos.x) / 4000.0f;
        }
        func_19A1B0(0x3E80, 0.4f * v);
    }
    func_1B71B0(&r);
}
