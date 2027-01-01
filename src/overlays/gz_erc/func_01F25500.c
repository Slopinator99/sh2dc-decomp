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
extern volatile s32 D_1137718;
extern volatile s32 D_1137720;
extern volatile s32 D_10F6B90;
extern volatile u32 D_11377B4;
extern volatile u32 D_11377F0;
extern volatile f32 D_1144FB0;
extern s32 * volatile D_3FF780;
extern s32 D_01F27D00;
extern volatile s32 D_01F27D08;
#define ST(n) D_1137720 = (n); D_1137718 = 0
extern s32 D_01F27820, D_01F27824;
extern s8 D_01F27850[], D_01F27860[], D_3D0730[];
extern s8 D_01F27870[], D_01F278B0[];
extern f32 D_01F278C0, D_01F278C8, D_01F278D0;
SubCharacter *func_11ED60();
void func_11FEC0();
void func_120EC0();
void func_1815C0();
void func_1816A0();
void func_19CED0();
s32 func_1BACC0();
void func_1D16A0();
void func_1D9AD0();
void func_1D9D50();
s32 func_221320();
void func_2219D0();

s32 func_01F25500(void) {

    SubCharacter *a;
    SubCharacter *b;
    s32 done;
    f32 t;
    s32 i;
    s32 n;
    f32 x;

    switch (D_1137720) {
    case 0:
        D_01F27824 = D_01F27D08;
        func_1D9AD0(0);
        func_11FEC0(D_3FF780, 1);
        D_1144FB0 = 0.0f;
        D_10F6B90 = 0;
        D_11377F0 |= 0x80000;
        ST(0x16);
    case 0x16:
        done = func_1BACC0(&D_01F27820);
        a = func_11ED60(0x109, 0);
        b = func_11ED60(0x206, 0);
        if (!(D_1144FB0 < V2001S(1910.0f, 1910.0f, 1908.0f))) {
            func_1815C0(0x40);
            t = (D_1144FB0 - 1909.0f) - 1.0f;
            for (i = 0; D_01F27870[i] >= 0; i++) {
                n = D_01F27870[i];
                ITOF_N(n, x);
                if (t < x) continue;
                n = D_01F27870[i] + 1;
                ITOF(n, x);
                if (t < x) break;
            }
            if (D_01F27870[i] >= 0) {
                b->pos.y += 50000.0f;
            } else {
                b->pos.y += -10.0f;
                b->pos.z += -2.5f;
                a->pos.y += 50000.0f;
            }
            for (i = 0; D_01F278B0[i] >= 0; i++) {
                n = D_01F278B0[i] + 0xA1;
                ITOF(n, x);
                if (t < x) continue;
                n = D_01F278B0[i] + 0xA2;
                ITOF(n, x);
                if (t < x) break;
            }
            if (D_01F278B0[i] >= 0) {
                b->pos.x += D_01F278C0;
                b->pos.y += D_01F278C8;
                b->pos.z += D_01F278D0;
                b->rot.x = 3.1415927f;
            } else {
                b->rot.x = 0.0f;
            }
        }
        if (done) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_1816A0();
        func_1D16A0(0, 0x103, 0);
        func_2219D0(0x109);
        func_11FEC0(D_3FF780, 0);
        func_120EC0();
        func_1D9AD0(0xF);
        func_19CED0(1);
        D_01F27D00 = func_221320(0x206, D_3D0730, D_01F27D00, 0);
        func_1D9D50(0x206, 0x11, 0, D_01F27850, D_01F27860, 0);
        return 1;
    }
    return 0;
}
