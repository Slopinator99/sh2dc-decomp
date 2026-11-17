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
extern s32 D_01F271A0;
extern s32 D_01F26F94;
extern s32 D_01F27180;
extern s32 D_01F27188;
extern s32 D_01F27190;
extern s32 D_01F27198;
extern f32 D_01F271A8;
extern s32 D_01F26F90;
extern s32 D_01F26FC0;
extern s32 D_01F26FD0;
extern f32 D_01F26FE0;
void func_11FEC0();
s32 func_221570(s32, s32);
void func_120E60(void);
s32 func_11ED60(s32, s32);
void func_120F20(void);
void func_1D9AD0();
s32 func_1BACC0(s32 *);
void func_120EC0(void);
void func_120FB0(s32, s32 *, f32);
void func_120F60(void);
void func_19CED0(s32);

s32 func_01F25DD0(void) {
    s32 temp_v1;
    s32 o;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_01F26F94 = D_01F271A0;
        func_11FEC0(PL, 1);
        D_01F27188 = func_221570(PL, D_01F27180);
        func_120E60();
        D_01F271A8 = ((f32 *)PL)[13];
        o = func_11ED60(0x105, 0);
        func_11FEC0(o, 1);
        D_01F27198 = func_221570(o, D_01F27190);
        func_120F20();
        func_1D9AD0(5);
        ST(0x16);
    case 0x16:
        if (func_1BACC0(&D_01F26F90) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_1D9AD0(0xF);
        func_11FEC0(PL, 0);
        func_120EC0();
        func_221570(PL, D_01F27188);
        func_120FB0(PL, &D_01F26FC0, D_01F271A8);
        o = func_11ED60(0x105, 0);
        func_11FEC0(o, 0);
        func_221570(o, D_01F27198);
        func_120F60();
        func_120FB0(o, &D_01F26FD0, D_01F26FE0);
        func_19CED0(1);
        return 1;
    }
    return 0;
}
