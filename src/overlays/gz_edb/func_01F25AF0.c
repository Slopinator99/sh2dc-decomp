/* CFLAGS: -O1,p */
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
typedef union { Q16 q; f32 f[4]; } V4;
extern volatile s32 D_11377FC;
extern s32 D_01F26B80;
extern s32 D_01F26A74;
extern s32 D_01F26A70;
extern s32 D_01F26AA0;
extern V4 D_01F26AB0;
extern s32 D_01F26660;
extern s32 D_01F26680;
void func_1D9AD0();
void func_11FEC0();
void func_2219D0();
s32 func_1BACC0(s32 *);
void func_120EC0(void);
s32 func_1D9D50(s32, s32, s32, s32 *, V4 *, s32);
void func_106130(s32, s32);
void func_19CED0(s32);

s32 func_01F25AF0(void) {
    s32 temp_v1;
    V4 v;
    V4 *pv;
    V4 *pv2;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_01F26A74 = D_01F26B80;
        func_1D9AD0(0);
        func_11FEC0(PL, 1);
        func_2219D0(0x205);
        ST(0x16);
    case 0x16:
        if (func_1BACC0(&D_01F26A70) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_2219D0(0x103);
        func_1D9AD0(0xF);
        func_11FEC0(PL, 0);
        func_120EC0();
        ((f32 *)PL)[8] = 140215.547f;
        ((f32 *)PL)[10] = -100404.25f;
        ((f32 *)PL)[13] = 0.999304891f;
        func_1D9D50(0x438, 0, 0, &D_01F26AA0, &D_01F26AB0, 0);
        pv = &v;
        pv->q.v = 0;
        v.f[1] += 3.14159274f;
        func_106130(func_1D9D50(0x108, 0, 0, &D_01F26660, pv, 0), 0x12C3);
        pv2 = &v;
        pv2->q.v = 0;
        func_1D9D50(0x42A, 0, 0, &D_01F26680, pv2, 0);
        func_19CED0(1);
        D_11377FC |= 0x40000;
        return 1;
    }
    return 0;
}
