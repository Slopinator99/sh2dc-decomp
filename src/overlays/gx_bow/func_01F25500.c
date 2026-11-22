/* CFLAGS: -O1,p --orig-mfc1 */
/* volatile Msg with CSE on: the field addresses are not kept in registers. */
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

void func_11FF20();
void func_2794A0();
s32 func_1B57F0();
void func_1F0D00(s32, f32);
s32 func_1B6050();
s32 func_1F0F30();
void func_1B6990();
void func_1B61C0();
void func_1B69D0();
void func_1B6950();
s32 func_1D1100(s32, u64);

#pragma opt_common_subs on
extern volatile s32 D_1137718;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
extern volatile u32 D_11377B8;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); D_1137718 = 0

s32 func_1EC130();
void func_25D940();
void func_1B6970();
s32 func_1C6B10();
void func_198A60(s32, f32, s32);
extern volatile u32 D_11377D0;
#pragma fast_fptosi on
typedef union { f32 f; s32 i; } FI;
typedef struct {
    u8 pad0[0x2C];
    u8 c[9];
    u8 pad35[0x40 - 0x35];
    s16 s40;
    s16 s42;
    u8 pad44[4];
} Msg;
extern FI D_1137700;
extern volatile s32 D_10F6B90;
extern s32 D_127AA80, D_3D2E80, D_01F26490, D_01F26460;
void func_21F810();
void func_1D9AD0();
void func_11FEC0();
s32 func_1BACC0();
f32 func_206960();
void func_175B70(Msg *, s32);
void func_1B8070(Msg *);
s32 func_287330();
void func_1BE010();
void func_1D16A0();
void func_120EC0();
void func_19CED0();

s32 func_01F25500(void) {
    s32 temp_v1;
    s32 r;
    volatile Msg m;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        func_25D940(&D_3D2E80, (s32 *)&D_127AA80);
        func_21F810(&D_01F26490, 0);
        func_1D9AD0(0);
        func_11FEC0(PL, 1);
        D_10F6B90 = 0;
        D_1137700.i = 0;
        ST(0x16);
    case 0x16:
        r = func_1BACC0(&D_01F26460);
        if (func_1D1100(0, 0x40000000000000ULL) != 0) {
            ST(0xD);
            break;
        }
        if (r == 0) {
            break;
        }
        D_1137700.f += func_206960() / 3.0f;
        if (!(D_1137700.f <= 1.0f)) {
            D_1137700.i = 0x3F800000;
        }
        func_175B70((Msg *)&m, 0x44);
        m.c[0] = 0xFF;
        m.c[1] = 0xFF;
        m.c[2] = 0xFF;
        m.s42 |= 0x10;
        m.c[3] = (s32)(128.0f * D_1137700.f);
        m.c[4] = 2;
        m.c[5] = 0;
        m.c[6] = 0;
        m.c[7] = 1;
        m.c[8] = 0x80;
        m.s42 |= 0x20;
        m.s40 = 0;
        func_1B8070((Msg *)&m);
        if (!(func_287330() & 0xF0)) {
            func_1F0D00(1, 0.0f);
            ST(0xD);
        }
        break;
    case 0xD:
        func_1F0D00(1, 0.0f);
        func_1BE010();
        func_1D16A0(0, 0x108, 0);
        func_1D16A0(0, 0x104, 0);
        func_1D9AD0(0xF);
        func_11FEC0(PL, 0);
        func_120EC0();
        func_19CED0(1);
        return 1;
    }
    return 0;
}
