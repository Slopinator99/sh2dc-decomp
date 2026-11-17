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
extern f32 D_1144FB0;
extern volatile s32 D_11377F0;
extern volatile u32 D_11377B0;
extern s32 D_01F25F08;
extern s32 D_01F25F10;
extern s32 D_01F25F00;
extern s32 D_01F25DE4;
extern s32 D_01F25E14;
extern s32 D_01F25DE0;
extern s32 D_01F25E10;
extern s32 D_3D16B8;
void func_1D9AD0();
void func_11FEC0();
void func_221320(s32, s32 *, s32, s32);
s32 func_1BACC0(s32 *);
void func_2219D0();
void func_19AFA0(s32);
void func_120EC0(void);
void func_120F60(void);
void func_19CED0(s32);

s32 func_01F25740(void) {
    s32 temp_v1;
    s32 r;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_01F25DE4 = D_01F25F08;
        D_01F25E14 = D_01F25F10;
        func_1D9AD0(0);
        func_11FEC0(PL, 1);
        func_221320(0x209, &D_3D16B8, D_01F25F00, 1);
        ST(0x17);
    case 0x17:
        if (func_1BACC0(&D_01F25DE0) != 0) {
            ST(6);
        }
        break;
    case 6:
        func_2219D0(0x106);
        func_19AFA0(0x17);
    case 0x18:
        r = func_1BACC0(&D_01F25E10);
        if (!(D_1144FB0 <= 380.0f)) {
            D_11377F0 |= 0x400;
        }
        if (r != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_2219D0(0x209);
        D_11377F0 |= 0x400;
        func_11FEC0(PL, 0);
        func_120EC0();
        func_120F60();
        func_1D9AD0(0xF);
        func_19CED0(1);
        D_11377B0 &= ~0x8000;
        func_2219D0(0x105);
        return 1;
    }
    return 0;
}
