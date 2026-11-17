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
extern volatile u32 D_11377C4;
extern s32 D_01F29C00;
extern s32 D_01F29C08;
extern s32 D_01F29C10;
extern s32 D_01F29C18;
extern s32 D_01F29674;
extern s32 D_01F296A4;
extern s32 D_01F29670;
extern s32 D_01F296A0;
extern Q16 D_01F296D0;
extern Q16 D_01F29530;
void func_11FEC0();
s32 func_221570(s32, s32);
void func_1D9AD0();
void func_120E60(void);
s32 func_1BACC0(s32 *);
void func_1BE010(void);
void func_120FB0(f32, s32, Q16 *);
void func_120EC0(void);
s32 func_11ED60(s32, s32);
void func_105E30(s32, s32);
void func_19CED0(s32);

s32 func_01F25790(void) {
    s32 temp_v1;
    Q16 q;
    Q16 *src;
    Q16 *pq;
    s32 o;
    u32 f;
    Q16 *p2;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        func_11FEC0(PL, 1);
        D_01F29674 = D_01F29C00;
        D_01F296A4 = D_01F29C08;
        D_01F29C10 = func_221570(PL, D_01F29C18);
        func_1D9AD0(1);
        func_120E60();
        ST(0x16);
    case 0x16:
        if (func_1BACC0(((D_11377C4 >> 27) & 1) ? &D_01F29670 : &D_01F296A0) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_1BE010();
        func_11FEC0(PL, 0);
        src = &D_01F296D0;
        pq = &q;
        *pq = *src;
        func_120FB0(-1.83860004f, PL, pq);
        func_120EC0();
        func_221570(PL, D_01F29C10);
        o = func_11ED60(0x106, 0);
        p2 = &D_01F29530;
        func_120FB0(3.14159274f, o, p2);
        func_105E30(o, 0xD49);
        func_1D9AD0(0xF);
        func_19CED0(1);
        f = D_11377C4;
        if ((f >> 27) & 1) {
            D_11377C4 = f & ~0x8000000;
        } else {
            D_11377C4 = f | 0x8000000;
        }
        return 1;
    }
    return 0;
}
