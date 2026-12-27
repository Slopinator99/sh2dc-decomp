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

extern volatile s32 D_1137718;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); D_1137718 = 0
int func_198B10(int sd_no, float volume, float *pos, int status);
void func_11FF20();
s32 func_1B57F0();
typedef struct { __int128 v; } Q16;
extern volatile s32 D_1137800;
extern volatile s32 D_1137870;
extern volatile s32 D_1137860;
extern s32 D_01F2EA28;
extern s32 D_01F2E4E4;
extern s32 D_01F2E4E0;
extern Q16 D_01F2E530;
extern Q16 D_01F2E540;
extern s32 D_01F2E510;
extern s32 D_01F2E520;
void func_1D9AD0();
void func_11FEC0();
s32 func_1BACC0(s32 *);
void func_2219D0();
void func_120EC0(void);
void func_120F60(void);
void func_120FB0(f32, s32, Q16 *);
s32 func_11ED60(s32, s32);
void func_19CED0(s32);
void func_1D9D50(s32, s32, s32, s32 *, s32 *, s32);

s32 func_01F28140(void) {
    s32 temp_v1;
    Q16 q1;
    Q16 q2;
    Q16 *src;
    Q16 *pq;
    Q16 *src2;
    Q16 *pq2;
    s32 o;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_1137800 |= 0x100000;
        D_01F2E4E4 = D_01F2EA28;
        func_1D9AD0(2);
        func_11FEC0(PL, 1);
        ST(0x16);
    case 0x16:
        if (func_1BACC0(&D_01F2E4E0) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_2219D0(0x102);
        func_2219D0(0x106);
        func_2219D0(0x104);
        func_1D9AD0(0xF);
        func_11FEC0(PL, 0);
        func_120EC0();
        func_120F60();
        src = &D_01F2E530;
        pq = &q1;
        *pq = *src;
        func_120FB0(-2.3561945f, PL, pq);
        o = func_11ED60(0x105, 0);
        src2 = &D_01F2E540;
        pq2 = &q2;
        *pq2 = *src2;
        func_120FB0(-2.51327419f, o, pq2);
        func_19CED0(1);
        func_1D9D50(0x426, 0, 0, &D_01F2E510, &D_01F2E520, 0);
        V2001(D_1137870 |= 2, D_1137860 |= 4096);
        return 1;
    }
    return 0;
}
