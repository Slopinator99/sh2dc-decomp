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
extern f32 D_01F285D0;
extern Q16 D_01F285E0;
void func_1F0D00(s32, f32);
s32 func_1F0F30(void);
void func_120FB0(f32, s32, Q16 *);

s32 func_01F256D0(void) {
    s32 temp_v1;
    Q16 q;
    Q16 *src;
    Q16 *pq;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        func_11FF20(PL, 1);
        func_1F0D00(1, 3.0f);
        ST(4);
    case 4:
        if (func_1F0F30() == 0) {
            break;
        }
        func_198B10(0x497F, 1.0f, &D_01F285D0, 0);
        func_11FF20(PL, 0);
        func_1F0D00(4, 3.0f);
        D_11377D0 |= 0x1000;
        src = &D_01F285E0;
#ifndef VERSION_2001
        pq = &q;
        *pq = *src;
        func_120FB0(0.0f, PL, pq);
#endif
        return 1;
    }
    return 0;
}
