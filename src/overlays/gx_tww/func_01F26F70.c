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
extern volatile s32 D_1137800;
extern volatile s32 D_11377B0;
extern s32 D_01F2EA28;
extern s32 D_01F2E324;
extern s32 D_01F2EA10;
extern s32 D_01F2E320;
extern Q16 D_01F2E350;
extern Q16 D_01F2E360;
extern Q16 D_01F2E370;
s32 func_221570(s32, s32);
void func_11FEC0();
void func_120E60(void);
s32 func_1BACC0(s32 *);
void func_1D16A0(s32, s32, s32);
void func_120EC0(void);
void func_120FB0(f32, s32, Q16 *);
void func_19CED0(s32);
void func_1D8F40(s32, s32, Q16 *, Q16 *, s32);

s32 func_01F26F70(void) {
    s32 temp_v1;
    Q16 q1;
    Q16 q2;
    Q16 q3;
    Q16 *src;
    Q16 *pq;
    Q16 *src2;
    Q16 *pq2;
    Q16 *src3;
    Q16 *pq3;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_1137800 |= 0x40000;
        D_01F2E324 = D_01F2EA28;
        D_01F2EA10 = func_221570(PL, D_01F2EA10);
        func_11FEC0(PL, 1);
        func_120E60();
        ST(0x16);
    case 0x16:
        if (func_1BACC0(&D_01F2E320) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_1D16A0(0, 0x106, 0);
        func_221570(PL, D_01F2EA10);
        func_11FEC0(PL, 0);
        func_120EC0();
        src = &D_01F2E350;
        pq = &q1;
        *pq = *src;
        func_120FB0(2.35619259f, PL, pq);
        func_19CED0(1);
        src3 = &D_01F2E370;
        pq3 = &q3;
        *pq3 = *src3;
        src2 = &D_01F2E360;
        pq2 = &q2;
        *pq2 = *src2;
        func_1D8F40(0x105, 0, pq2, pq3, 0);
        D_11377B0 |= 0x8000;
        return 1;
    }
    return 0;
}
