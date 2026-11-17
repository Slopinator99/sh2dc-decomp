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
extern volatile s32 D_11377B0;
extern s32 D_01F27F00;
extern s32 D_01F27C34;
extern Q16 D_01F27C80;
extern Q16 D_01F27C90;
extern s32 D_3D2B90;
extern s32 D_01F27BD0;
extern s32 D_01F27C30;
extern s32 D_01F27C60;
extern s32 D_01F27C70;
extern s32 D_01F27B80;
extern s32 D_01F27B90;
void func_2794A0();
void func_1B7250(s32 *, s32 *, s32);
s32 func_1B7350(s32);
s32 func_27DBA0(void);
void func_1B7410(void);
void func_11FEC0();
void func_1D9AD0();
s32 func_1BACC0(s32 *);
void func_2219D0();
void func_120EC0(void);
void func_120FB0(f32, s32, Q16 *);
void func_1D8F40(s32, s32, s32 *, s32 *, s32);
void func_120F60(void);
void func_1D9D50(s32, s32, s32, s32 *, s32 *, s32);
void func_19CED0(s32);

s32 func_01F25500(void) {
    s32 temp_v1;
    Q16 q1;
    Q16 q2;
    Q16 *src;
    Q16 *pq;
    Q16 *pq2;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_01F27C34 = D_01F27F00;
        func_11FF20(PL, 1);
        func_2794A0(0x65);
        src = &D_01F27C80;
        pq = &q1;
        *pq = *src;
        func_198B10(0x4A38, 1.0f, (float *)pq, 0);
        ST(0x28);
    case 0x28:
        func_1B7250(&D_3D2B90, &D_01F27BD0, 7);
        if (func_1B7350(1) != 0) {
            ST(0x2B);
        }
        break;
    case 0x2B:
        if (func_27DBA0() != 0) {
            ST(0x2C);
        } else {
            ST(0x2F);
        }
        break;
    case 0x2C:
        func_1B7410();
        func_11FEC0(PL, 1);
        func_1D9AD0(0);
        ST(0x16);
    case 0x16:
        if (func_1BACC0(&D_01F27C30) != 0) {
            ST(0xD);
        }
        break;
    case 0x2F:
        func_1B7410();
        ST(0xD);
    case 0xD:
        func_2219D0(0x103);
        func_2219D0(0x102);
        func_2219D0(0x106);
        func_11FEC0(PL, 0);
        func_11FF20(PL, 0);
        func_120EC0();
        src = &D_01F27C90;
        pq2 = &q2;
        *pq2 = *src;
        func_120FB0(-1.71869409f, PL, pq2);
        func_1D8F40(0x105, 0, &D_01F27C60, &D_01F27C70, 0);
        func_120F60();
        func_1D9D50(0x427, 0, 0, &D_01F27B80, &D_01F27B90, 0);
        func_1D9AD0(0xF);
        func_19CED0(1);
        D_11377B0 |= 0x8000;
        return 1;
    }
    return 0;
}
