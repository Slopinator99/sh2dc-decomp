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

extern volatile s32 D_1137718;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); D_1137718 = 0
int func_198B10(int sd_no, float volume, float *pos, int status);
void func_11FF20();
s32 func_1B57F0();
typedef struct { __int128 v; } Q16;
extern volatile s32 D_11377D0;
extern Q16 D_01F286A0;
extern Q16 D_01F286B0;
extern Q16 D_01F286C0;
void func_2794A0();
s32 func_279410(void);
void func_1208A0();
s32 func_1B5980(s32, s32, s32, s32, Q16 *, s32);
void func_1F0D00(s32, f32);
s32 func_1F0F30(void);
void func_120940();
void func_279530();
void func_120FB0(f32, s32, Q16 *);

s32 func_01F26990(void) {
    s32 temp_v1;
    Q16 q1;
    Q16 q2;
    Q16 q3;
    Q16 *src;
    Q16 *pq;
    Q16 *pq2;
    Q16 *pq3;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        func_11FF20(PL, 1);
        func_2794A0(0x4E21);
        ST(0x10);
    case 0x10:
        if (func_279410() == 0) {
            break;
        }
        func_1208A0(PL);
        ST(0xA);
    case 0xA:
        src = &D_01F286A0;
        pq = &q1;
        *pq = *src;
        if (func_1B5980(V2001(0x29, 0x26), 6, 0x2B39, 0, pq, 0) == 0) {
            break;
        }
        func_1F0D00(1, 0.0f);
    case 4:
        if (func_1F0F30() != 0) {
            ST(6);
        }
        break;
    case 6:
        src = &D_01F286B0;
        pq2 = &q2;
        *pq2 = *src;
        func_198B10(0x2B36, 1.0f, (float *)pq2, 0);
        func_1F0D00(4, 0.0f);
        func_120940(PL);
        func_279530(0x65);
        D_11377D0 |= 0x8000;
        ST(3);
        src = &D_01F286C0;
        pq3 = &q3;
        *pq3 = *src;
        func_120FB0(1.57079637f, PL, pq3);
    case 3:
        if (func_1F0F30() != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_11FF20(PL, 0);
        return 1;
    }
    return 0;
}
