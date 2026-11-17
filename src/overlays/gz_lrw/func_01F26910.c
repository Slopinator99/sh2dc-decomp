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

typedef struct { __int128 v; } Q16;
typedef union { Q16 q; f32 f[4]; } V4;
extern volatile s32 D_1137718;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
extern volatile s32 D_1144FB8;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); D_1137718 = 0
void func_25D940();
void func_21F810();
void func_1D9AD0();
void func_11FEC0();
s32 func_1BACC0();
void func_1B7250();
s32 func_1D1100(s32, u64);
s32 func_1B7350();
s32 func_27DBA0();
void func_1B7410();
void func_2219D0();
void func_120EC0();
void func_19CED0();
void func_120FB0(f32, s32, Q16 *);
s32 func_1D9D50();
void func_120F60();
void func_105E30();
extern s32 D_127AA80;
extern s32 D_128AA80;
extern s32 D_3D1768;
extern s32 D_3D1770;
extern s32 D_01F29800;
extern s32 D_01F297A0;
extern s32 D_3D2B88;
extern s32 D_01F29730;
extern s32 D_01F297D0;
extern Q16 D_01F29840;
extern s32 D_01F29650;

s32 func_01F26910(void) {
    V4 v;
    Q16 q;
    V4 *pv;
    Q16 *src;
    Q16 *pq;
    s32 temp_v1;
    s32 *b;
    s32 r;
    s32 s;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        b = &D_127AA80;
        func_25D940(&D_3D1768, b);
        b = &D_128AA80;
        func_25D940(&D_3D1770, b);
        func_21F810(&D_01F29800, 0);
        func_1D9AD0(0);
        func_11FEC0(PL, 1);
        ST(0x17);
    case 0x17:
        r = func_1BACC0(&D_01F297A0);
        func_1B7250(&D_3D2B88, &D_01F29730, 0xD);
        if (!((D_1144FB8 >> 9) & 1) && func_1D1100(0, 0x40000000000000ULL) != 0) {
            ST(0xD);
            asm { nop }
        }
        if (func_1B7350(r) != 0) {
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
        ST(0x18);
    case 0x18:
        if (func_1BACC0(&D_01F297D0) != 0) {
            ST(0xD);
        }
        break;
    case 0x2F:
        func_1B7410();
        ST(0xD);
    case 0xD:
        func_2219D0(0x103);
        func_1D9AD0(0xF);
        func_11FEC0(PL, 0);
        func_120EC0();
        func_19CED0(1);
        src = &D_01F29840;
        pq = &q;
        *pq = *src;
        func_120FB0(3.1415927f, PL, pq);
        pv = &v;
        pv->q.v = 0;
        v.f[1] = 3.14159274f;
        s = func_1D9D50(0x106, 0, 0, &D_01F29650, pv, 0);
        func_120F60();
        func_105E30(s, 0xD4A);
        return 1;
    }
    return 0;
}
