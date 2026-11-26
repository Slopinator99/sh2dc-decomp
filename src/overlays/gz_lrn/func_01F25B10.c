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

typedef struct { s32 w0; u32 w4; u8 pad[0x1C]; f32 f24; } Obj;
typedef struct { f32 x, y; } V2;
extern volatile u16 D_1137C48;
extern u32 D_11377B0[];
extern f32 D_01F291D0, D_01F291D4;
extern V2 D_01F29210[];
extern u8 D_127AA80[];
extern s32 D_3D1600, D_01F291E0, D_01F291B0;
void func_11FF20();
void func_2794A0();
void func_25D940(s32 *, u8 *);
void func_21F810();
s32 func_1B58C0();
s32 func_1C42C0();
void func_21F8F0();
s32 func_1C6B10();
void func_1D9AD0();
void func_11FEC0();
Obj *func_11ED60(s32, s16);
s32 func_1BACC0();
void func_2219D0();
void func_1D16A0();
void func_19CED0();
void func_120EC0();
#define BIT(arr, n) ((arr[(n) >> 5] >> ((n) & 0x1F)) & 1)

s32 func_01F25B10(void) {
    s32 st;
    s32 n;
    s32 i;
    Obj *o;

    st = D_1137720;
    switch (st) {
    case 0:
        func_11FF20(PL, 1);
        func_2794A0(0x65);
        { u8 *b = D_127AA80; func_25D940(&D_3D1600, b); }
        func_21F810(&D_01F291E0, 1);
        ST(0xA);
    case 0xA:
        if (func_1B58C0(0xD) == 0) {
            break;
        }
        if (func_1C42C0() == 0) {
            ST(2);
            break;
        }
        func_21F8F0(&D_01F291E0);
        ST(0xD);
        break;
    case 2:
        if (func_1C6B10(1, -1) < 0) {
            break;
        }
        func_21F810(&D_01F291E0, 0);
        func_1D9AD0(0);
        func_11FEC0(PL, 1);
        for (i = 0; i < 6; i++) {
            if (BIT(D_11377B0, i + 0x15D)) {
                break;
            }
        }
        o = func_11ED60(0x41C, i);
        o->w4 &= ~0x10;
        D_01F291D0 = D_01F29210[i].x;
        D_01F291D4 = D_01F29210[i].y;
        ST(0x16);
    case 0x16:
        if (func_1BACC0(&D_01F291B0) == 0) {
            break;
        }
        ST(6);
        break;
    case 6:
        func_2219D0(0x103);
        func_1D16A0(0, 0x41C, 6);
        func_1D9AD0(0xF);
        func_19CED0(1);
        func_11FEC0(PL, 0);
        func_120EC0();
        n = D_1137C48;
        for (i = 0; i < 6; i++) {
            o = func_11ED60(0x41C, i);
            o->f24 = 0.0f;
            D_11377B0[(i + 0x157) >> 5] &= ~(1 << ((i + 0x157) & 0x1F));
            if (BIT(D_11377B0, i + 0x15D)) {
                D_11377B0[(i + 0x163) >> 5] |= 1 << ((i + 0x163) & 0x1F);
                o->w4 |= 0x10;
                o->f24 += 155.5f;
                if (n % 6 == 5) {
                    D_11377B0[(i + 0x157) >> 5] |= 1 << ((i + 0x157) & 0x1F);
                }
            }
            n /= 6;
        }
        ST(0xD);
    case 0xD:
        func_11FF20(PL, 0);
        for (i = 0; i < 6; i++) {
            D_11377B0[(i + 0x15D) >> 5] &= ~(1 << ((i + 0x15D) & 0x1F));
        }
        return 1;
    }
    return 0;
}
