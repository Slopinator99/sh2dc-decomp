/* CFLAGS: -O1,p */
#include "version.h"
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

#define PL (D_3FF780)
#define PP ((f32 *)D_3FF780)
#define ST(n) D_1137720 = (n); D_1137718 = 0
typedef struct { __int128 v; } Q16;
void func_25D940();
void func_21F810();
s32 func_2215F0();
void func_11FF20();
void func_2794A0();
s32 func_1B58C0();
s32 func_1C42C0();
void func_21F8F0();
void func_11FEC0();
void func_1D9AD0();
void func_221320();
s32 func_1BACC0();
s32 func_1D1100(s32, u64);
void func_1BD0F0();
s32 func_1B5C10();
void func_1B74E0();
void func_2219D0();
void func_120EC0();
void func_120F60();
f32 *func_11ED60();
void func_19CED0();
s32 func_1D9D50();
void func_104FE0();
void func_221CE0();
extern s32 D_127AA80;
extern s32 D_3D1850;
extern s32 D_3D1820;
extern s32 D_01F26490;
extern s32 D_01F26460;
extern s32 D_01F26400;

extern volatile s32 D_3FF780;
extern volatile s32 D_1137720;
extern volatile s32 D_1137718;
extern s32 D_01F26580;
extern volatile u32 D_11378A4;
extern volatile u32 D_11378A0;
#define FLAGS V2001(D_11378A4, D_11378A0)
extern volatile f32 D_1144FB0;
extern volatile f32 D_1144FA8;
extern volatile u32 D_11377C8;
s32 func_01F25500(void) {
    Q16 v;
    Q16 *pv;
    s32 temp_v1;
    s32 *b;
    s32 *d;
    s32 r;
    u32 f;
    f32 *o;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        b = &D_127AA80;
        func_25D940(&D_3D1850, b);
        func_21F810(&D_01F26490, 1);
        D_01F26580 = func_2215F0(&D_3D1820, 0x100);
        func_11FF20(PL, 1);
        func_2794A0(0x65);
        ST(0x1E);
    case 0x1E:
        if (func_1B58C0(0) == 0) {
            break;
        }
        if (func_1C42C0() == 0) {
            ST(0x17);
        } else {
            func_21F8F0(&D_01F26490);
            FLAGS |= V2001(0x10, 0x8000);
            ST(0xD);
        }
        break;
    case 0x17:
        func_21F810(&D_01F26490, 0);
        func_11FEC0(PL, 1);
        func_1D9AD0(0);
        func_221320(0x40B, &D_3D1820, D_01F26580, 1);
        f = FLAGS;
        if ((f >> V2001(4, 15)) & 1) {
            FLAGS = f | V2001(0x20, 0x10000);
        }
        ST(0x18);
#ifdef VERSION_2001
        asm { nop }
#endif
    case 0x18:
        func_1BACC0(&D_01F26460);
        if (func_1D1100(0, 0x40000000000000ULL) != 0) {
            ST(0x1F);
            break;
        }
        if (!(D_1144FB0 <= D_1144FA8 - 45.0f)) {
            ST(0x20);
        }
        break;
    case 0x1F:
        func_1BD0F0(&D_01F26460);
        if (func_1B5C10(V2001(0x39, 0x36), 5) != 0) {
            ST(6);
        }
        break;
    case 0x20:
        r = func_1B5C10(V2001(0x39, 0x36), 5);
        func_1BACC0(&D_01F26460);
        if (r != 0) {
            ST(6);
        }
        break;
    case 6:
        func_1B74E0(V2001(0x39, 0x36));
        func_2219D0(0x103);
        func_2219D0(0x106);
        func_2219D0(0x40F);
        func_11FEC0(PL, 0);
        func_120EC0();
        func_120F60();
        PP[8] = -20400.0f;
        PP[10] = -182719.797f;
        PP[13] = -2.40994859f;
        o = func_11ED60(0x105, 0);
        o[8] = -20413.9004f;
        o[10] = -183487.5f;
        o[13] = -1.25663602f;
        func_19CED0(1);
        pv = &v;
        pv->v = 0;
        d = &D_01F26400;
        func_104FE0(func_1D9D50(0x40B, 0, 0, d, pv, 0), V2001(0x282F, 0x280C));
        func_1D9AD0(0xF);
        D_11377C8 |= 0x8000000;
    case 0xD:
        func_221CE0(0);
        func_11FF20(PL, 0);
        return 1;
    }
    return 0;
}
