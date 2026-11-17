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
extern s32 D_01F27508;
extern s32 D_01F27294;
extern s32 D_01F27290;
extern Q16 D_01F272D0;
extern s32 D_01F272C0;
void func_1D9AD0();
void func_11FEC0();
void func_120E60(void);
s32 func_1BACC0(s32 *);
void func_2219D0();
void func_120EC0(void);
void func_120FB0(f32, s32, Q16 *);
void func_19CED0(s32);
s32 func_1D9D50(s32, s32, s32, s32 *, V4 *, s32);
void func_261180(s32, s32);

s32 func_01F256C0(void) {
    s32 temp_v1;
    V4 v;
    Q16 q;
    Q16 *src;
    Q16 *pq;
    V4 *pv;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_01F27294 = D_01F27508;
        func_1D9AD0(0);
        func_11FEC0(PL, 1);
        func_120E60();
        ST(0x16);
    case 0x16:
        if (func_1BACC0(&D_01F27290) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_2219D0(0x103);
        func_11FEC0(PL, 0);
        func_1D9AD0(0xF);
        func_120EC0();
        ((s32 *)PL)[1] &= ~0x20000;
        src = &D_01F272D0;
        pq = &q;
        *pq = *src;
        func_120FB0(0.0f, PL, pq);
        func_19CED0(1);
        pv = &v;
        pv->q.v = 0;
        v.f[1] += 3.14159274f;
        func_261180(func_1D9D50(0x10B, 0, 0, &D_01F272C0, pv, 0), 0x36);
        return 1;
    }
    return 0;
}
