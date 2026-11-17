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
extern volatile u32 D_11377B8;
extern s32 D_01F26780;
extern s32 D_01F26788;
extern s32 D_01F26664;
extern s32 D_01F26694;
extern s32 D_01F26660;
extern s32 D_01F26690;
extern f32 D_01F26550;
extern f32 D_01F26554;
extern f32 D_01F26558;
void func_1D9AD0();
void func_11FEC0();
s32 func_1BACC0(s32 *);
void func_1D16A0(s32, s32, s32);
void func_120EC0(void);
f32 *func_11ED60(s32, s32);
void func_106130(f32 *, s32);
void func_19CED0(s32);

s32 func_01F25780(void) {
    s32 temp_v1;
    f32 *o;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_01F26664 = D_01F26780;
        D_01F26694 = D_01F26788;
        func_1D9AD0(0);
        func_11FEC0(PL, 1);
        ST(0x16);
    case 0x16:
        if (func_1BACC0(((D_11377B8 >> 23) & 1) ? &D_01F26660 : &D_01F26690) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_1D16A0(0, 0x103, 0);
        func_11FEC0(PL, 0);
        func_120EC0();
        if (!((D_11377B8 >> 23) & 1)) {
            ((f32 *)PL)[13] = -2.55850053f;
        }
        o = func_11ED60(0x108, 0);
        o[8] = D_01F26550;
        o[9] = D_01F26554;
        o[10] = D_01F26558;
        o[14] = 0.0f;
        o[12] = 0.0f;
        o[13] = 3.14159274f;
        func_106130(o, 0x12C1);
        func_1D9AD0(0xF);
        func_19CED0(1);
        return 1;
    }
    return 0;
}
